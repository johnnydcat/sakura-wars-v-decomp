/* Functions from 0x8013F7CC to 0x801407F4, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ActorRatio40024_8013FA10: first parameter of ActorRatio40024 */
#define S_ActorRatio40024_8013FA10_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_ActorRatio40024_8013FA10 { S_ActorRatio40024_8013FA10_MEMBERS } S_ActorRatio40024_8013FA10;
/* S_SelValue8013AC4C_8013FA10: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013FA10_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8013FA10 { S_SelValue8013AC4C_8013FA10_MEMBERS } S_SelValue8013AC4C_8013FA10;
/* Obj80400E50: vtable lbl_80400E50 (auto/text_8013FA10.c) */
#define Obj80400E50_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj80400E50 { Obj80400E50_MEMBERS } Obj80400E50;
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_8013FA10_f21C S_SelValue8013AC4C_8013FA10_f21C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj80400ED8_f21C Obj80400ED8_f21C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj80406808_f21C Obj80406808_f21C;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S_SelValue8013AC4C_8013FA10_f21C_f18 S_SelValue8013AC4C_8013FA10_f21C_f18;
typedef struct Obj80400ED8_f21C_f18 Obj80400ED8_f21C_f18;
typedef struct T_lbl_8056FFBC_f6C T_lbl_8056FFBC_f6C;
typedef struct Obj80406808_f21C_f18 Obj80406808_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8013F7CC_cur T_fn_8013F7CC_cur;
typedef struct T_fn_8013F7CC_p T_fn_8013F7CC_p;
typedef struct T_fn_8013FA10_entry T_fn_8013FA10_entry;
typedef struct T_fn_8013FC7C_entry T_fn_8013FC7C_entry;
typedef struct T_fn_8013FE0C_obj T_fn_8013FE0C_obj;
typedef struct T_fn_8013FE0C_table T_fn_8013FE0C_table;
typedef struct T_fn_8014026C_entry T_fn_8014026C_entry;
typedef struct T_fn_8014026C_o T_fn_8014026C_o;
typedef struct T_fn_80140420_obj T_fn_80140420_obj;
#define S_SelValue8013AC4C_8013FA10_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013FA10_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013FA10_f21C { S_SelValue8013AC4C_8013FA10_f21C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj80400ED8_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80400ED8_f21C_f18 *f18; \
    void *f1C;
struct Obj80400ED8_f21C { Obj80400ED8_f21C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x6C]; \
    struct T_lbl_8056FFBC_f6C *f6C; \
    u8 p70[0x344]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x234]; \
    s32 f240; \
    s32 f244;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj80406808_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80406808_f21C_f18 *f18; \
    void *f1C;
struct Obj80406808_f21C { Obj80406808_f21C_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S_SelValue8013AC4C_8013FA10_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013FA10_f21C_f18 { S_SelValue8013AC4C_8013FA10_f21C_f18_MEMBERS };
#define Obj80400ED8_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80400ED8_f21C_f18 { Obj80400ED8_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_f6C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f6C { T_lbl_8056FFBC_f6C_MEMBERS };
#define Obj80406808_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406808_f21C_f18 { Obj80406808_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8013F7CC_cur_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    void *f84;
struct T_fn_8013F7CC_cur { T_fn_8013F7CC_cur_MEMBERS };
#define T_fn_8013F7CC_p_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
struct T_fn_8013F7CC_p { T_fn_8013F7CC_p_MEMBERS };
#define T_fn_8013FA10_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013FA10_entry { T_fn_8013FA10_entry_MEMBERS };
#define T_fn_8013FC7C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013FC7C_entry { T_fn_8013FC7C_entry_MEMBERS };
#define T_fn_8013FE0C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8013FE0C_obj { T_fn_8013FE0C_obj_MEMBERS };
#define T_fn_8013FE0C_table_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    void **f84;
struct T_fn_8013FE0C_table { T_fn_8013FE0C_table_MEMBERS };
#define T_fn_8014026C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8014026C_entry { T_fn_8014026C_entry_MEMBERS };
#define T_fn_8014026C_o_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_8014026C_o { T_fn_8014026C_o_MEMBERS };
#define T_fn_80140420_obj_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_80140420_obj { T_fn_80140420_obj_MEMBERS };

extern void *lbl_80400E50[];
extern void *lbl_80400EAC[];
extern void *lbl_80400ED8[];
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_8013FC1C(s32 arg0);
void fn_8013FC78(void);
void fn_8013FC7C(Obj80400ED8 *arg0, s32 arg1);
s32 fn_8013FFB8(void);
void * fn_8013FFC0(s32 arg0);
s32 fn_80140254(s32 arg0, s32 arg1);
void * fn_80140420(Obj80400EAC *arg0, s32 arg1);
void fn_801404FC(Obj80400EAC *arg0);
s32 fn_80140608(s32 arg0, s32 arg1);
s32 fn_80140620(Obj80400E50 *arg0, s32 arg1);
M2C_UNK fn_80140680(void *arg0, s32 arg1);
M2C_UNK fn_801406F8(void *arg0, s32 arg1);
void fn_80140764(s32 arg0);
void fn_8014076C(s32 arg0);
void fn_80140774(s32 arg0);
void fn_8014077C(s32 arg0);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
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
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80400E50[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801406F8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8014077C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80140620, (void *)fn_80140254, (void *)fn_80140608, (void *)fn_801C7CC8 };
void *lbl_80400EAC[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80140420, (void *)0x00000000, (void *)0x00000000, (void *)fn_80140774, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801404FC, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_80400ED8[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80140680, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_8013FC78, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8013FC1C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80140764, (void *)fn_800F0478, (void *)fn_8014076C, (void *)fn_8013FC7C, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8013FFB8, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8013FFC0, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

static inline f32 ActorRatio40024(void *actor, f32 fallback) {
f32 fn_80381560(s32);

s32 max,current;
f32 denom,ratio;
max=((S_ActorRatio40024_8013FA10 *)actor)->f6C;
if(max<=0) return fallback;
current=((S_ActorRatio40024_8013FA10 *)actor)->f6E;
denom=fn_80381560(max);
ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
return ratio;
}

extern s32 lbl_8056FF6C;

void fn_8039E528();

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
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

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

#pragma cplusplus on

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013FA10 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8013FA10_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8013FA10_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

static inline void *GetFF88Field80(void) {
    extern s32 lbl_8056FF88;
    return lbl_8056FF88 != 0 ? M2C_FIELD(*(void **) &lbl_8056FF88, void **, 0x80) : NULL;
}

void fn_8013F95C(void);

/* ---- moved from auto/text_8013E738.c (functions 0x8013F7CC-0x8013FA10: same original file) ---- */

void fn_8013F7CC(void) {
    s32 fn_8019F2E8();
    void fn_8039E528();
    M2C_UNK fn_8039E544(void *, void *);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    void fn_8013F95C(void);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_80572E98;
    extern const f32 lbl_80572E9C;
    struct { s32 a; f32 b; } buf;
    u32 index;
    void *list;
    void *p;
    void *cur;
    u32 slot;
    s32 n;
    s32 diff;
    f32 value;
    f32 temp_f31;
    s32 result;

    if (GetFF88Field80() != NULL) {
        cur = GetFF88Field80();
        index = M2C_FIELD(lbl_8056FF68, u32 *, (((T_lbl_8056FF68 *)lbl_8056FF68)->f8 + 0xB0) * 4) & 0xF;
        if (index >= (u32) ((T_fn_8013F7CC_cur *)cur)->f80) {
            slot = 0;
        } else {
            list = ((T_fn_8013F7CC_cur *)cur)->f84;
            if (list != NULL) {
                slot = M2C_FIELD(list, s32 *, index * 4);
            } else {
                slot = 0;
            }
        }
        if (slot != 0) {
            p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x4E3A, 0);
            if (p != NULL) {
                diff = ((T_lbl_8056FF68 *)lbl_8056FF68)->f244 - ((T_fn_8013F7CC_p *)p)->f9C;
                n = diff + 1;
                fn_8039E528(&buf.a, slot, diff, ((T_fn_8013F7CC_p *)p)->f9C);
                if (n <= 0) {
                    buf.b = lbl_80572E98;
                } else {
                    temp_f31 = fn_80381560(((T_lbl_8056FF68 *)lbl_8056FF68)->f240);
                    value = temp_f31 + (lbl_80572E98 - temp_f31) / fn_80381560(n);
                    buf.b = value;
                    if (value > lbl_80572E9C) {
                        value = lbl_80572E9C;
                    }
                    if (value < lbl_80572E98) {
                        value = lbl_80572E98;
                    }
                    buf.b = value;
                }
                fn_8039E544((void *) slot, &buf.a);
                result = fn_80381544(buf.b);
                if (lbl_8056FF6C == 0) {
                    ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = result;
                }
                fn_8013F95C();
            }
        }
    }
}

void fn_8013F95C(void) {
    M2C_UNK fn_8018645C(void *, s32);
    M2C_UNK fn_80186504(void *, s32);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
    void *p;
    s32 v;

    p = lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : NULL;
    if (p != NULL) {
        v = ((T_lbl_8056FF68 *)lbl_8056FF68)->f240;
        fn_80186504(p, 0);
        fn_80186504(p, 1);
        fn_80186504(p, 2);
        if (v > 0) {
            fn_8018645C(p, 0);
        } else if (v > -3000) {
            fn_8018645C(p, 1);
        } else {
            fn_8018645C(p, 2);
        }
    }
}
/* ---- end of moved functions (pragma state balanced) ---- */

void *fn_8013FA10(Obj80400ED8 *arg0) {
M2C_UNK fn_801A3E10();
M2C_UNK fn_801B3040(void *,s32,s32);

void *table,*entry,*p;
u32 index;
s32 value;
fn_801A3E10(arg0);
arg0->f10=((u8 *)lbl_80400ED8);
arg0->f34=((u8 *)lbl_80400ED8)+0x38;
if(!arg0->f21C) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=arg0->f21C;
if(index>=((Obj80400ED8_f21C *)table)->f18->f8) entry=NULL;
else entry=(u8*)((Obj80400ED8_f21C *)table)->f1C+index*12;
if(entry) {
if(!((T_fn_8013FA10_entry *)entry)->f9) value=0;
else value=((T_fn_8013FA10_entry *)entry)->f4;
} else value=0;
}

p=fn_801B3700(arg0,value,0x186A0,0);
fn_801B3040(p,arg0->f90,-1);
if(!arg0->f21C) value=0;
else {
index=fn_801B2D10(arg0,0x43);
table=arg0->f21C;
if(index>=((Obj80400ED8_f21C *)table)->f18->f8) entry=NULL;
else entry=(u8*)((Obj80400ED8_f21C *)table)->f1C+index*12;
if(entry) {
if(((T_fn_8013FA10_entry *)entry)->f9<=1U) value=0;
else value=((T_fn_8013FA10_entry *)entry)->f4+12;
} else value=0;
}

p=fn_801B3700(arg0,value,0x186A0,0);
fn_801B3040(p,arg0->f90,-1);
if(!arg0->f21C) value=0;
else {
index=fn_801B2D10(arg0,0x44);
table=arg0->f21C;
if(index>=((Obj80400ED8_f21C *)table)->f18->f8) entry=NULL;
else entry=(u8*)((Obj80400ED8_f21C *)table)->f1C+index*12;
if(entry) {
if(!((T_fn_8013FA10_entry *)entry)->f9) value=0;
else value=((T_fn_8013FA10_entry *)entry)->f4;
} else value=0;
}

p=fn_801B3700(arg0,value,0x186A1,0);
fn_801B3040(p,arg0->f90,-1);
((S801B3040 *)p)->f110=3000;
return arg0;
}

void fn_8013FC1C(s32 arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801A1880(0x4A);
    fn_801B3A84(arg0, 100000);
    fn_801B3A84(arg0, 100001);
    fn_801A47CC(arg0);
}

void fn_8013FC78(void) {
    M2C_UNK fn_801A5778();

    fn_801A5778();
}

void fn_8013FC7C(Obj80400ED8 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_8013FE0C(void *);
    void fn_80140024(void *, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A1880(s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern s32 lbl_8056FFBC;

    void *table;
    void *entry;
    S801B3040 *p;
    u32 index;
    s32 value;

    fn_801BC2B8((s32) arg0);
    switch (arg1) {
    case 0:
        fn_8013FE0C(arg0);
        break;
    case 0x15:
        fn_80140024(arg0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f6C->f94);
        break;
    case 0xC:
        fn_801B3A84((s32) arg0, 0x186A1);
        fn_801A1880(0x4A);
        break;
    case 0xD:
        fn_801B3A84((s32) arg0, 0x186A1);
        if (arg0->f21C == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(arg0, 0x44);
            table = arg0->f21C;
            if (index >= ((Obj80400ED8_f21C *)table)->f18->f8) {
                entry = NULL;
            } else {
                entry = (u8 *) ((Obj80400ED8_f21C *)table)->f1C + index * 0xC;
            }
            if (entry != NULL) {
                if (((T_fn_8013FC7C_entry *)entry)->f9 == 0) {
                    value = 0;
                } else {
                    value = ((T_fn_8013FC7C_entry *)entry)->f4;
                }
            } else {
                value = 0;
            }
        }
        p = fn_801B3700(arg0, value, 0x186A1, 0);
        fn_801B3040(p, arg0->f90, -1);
        p->f110 = 0xBB8;
        fn_80140024(arg0, 0x4E3B);
        fn_80140024(arg0, 0x4E3C);
        fn_80140024(arg0, 0x4E3D);
        fn_80140024(arg0, 0x4E3E);
        fn_801A1818(0x4A, 0, 1, -1, 0.0f);
        break;
    }
}

s32 fn_8013FE0C(void *arg0);
s32 fn_8013FE0C(void *arg0) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    void fn_80140024(void *, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    f32 fn_80381560(s32);
    void fn_8013F95C(void);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF88;

    f32 matrix[12];
    Variant var;
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    T_fn_8013FE0C_obj *obj;
    s32 result;
    s32 count;
    T_fn_8013FE0C_table *table;
    T_lbl_8056FF68 *base;
    u32 index;
    void **entries;
    s32 idx;
    f32 angle;
    s32 value;

    fn_801A1818(0x4A, 0, 1, -1, 0.0f);
    fn_80140024(arg0, 0x4E3B);
    fn_80140024(arg0, 0x4E3C);
    fn_80140024(arg0, 0x4E3D);
    fn_80140024(arg0, 0x4E3E);
    fn_800A6B68(&var, 1, 5);
    if (var.type == 0) result = var.value.i;
    else if (var.type == 1) result = (s32) var.value.f;
    else result = 0;
    if (&var.obj != NULL) {
        obj = var.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    if (result == 1) value = ((T_lbl_8056FF68 *)lbl_8056FF68)->f240;
    else value = 0xBB8;
    fn_8039E28C(matrix);
    angle = fn_80381560(value);
    v.y = 0;
    v.x = 0;
    v.z = 0;
    v.w = 0;
    *(f32 *) &v.y = angle;
    fn_8039E338(matrix, matrix, &v);
    table = lbl_8056FF88 ? ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80 : 0;
    base = lbl_8056FF68;
    idx = base->f8 + 0xB0;
    index = ((u32 *) base)[idx] & 15;
    if (index < table->f80) {
        entries = table->f84;
        if (entries && entries[index]) fn_8039E270(entries[index], matrix);
    }
    if (lbl_8056FF6C == 0) {
switch (lbl_8056FF6C) { case 0: ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = value; break; }
}
    fn_8013F95C();
}

s32 fn_8013FFB8(void) {
    return 0;
}

void *fn_8013FFC0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);

    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_80400E50);
        temp_r3->f34 = ((u8 *)lbl_80400E50) + 0x38;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" s32 fn_8001B354(void *,s32);
extern "C" void fn_80140024(Obj80400ED8 *arg0,s32 arg1) {
s32 fn_8019F2E8(s32,s32,s32);
f32 fn_80381560(s32);
f32 fn_800B4758(s32);

s32 base,selected,current,max;
void *actor;
UnkSelectionOwner *owner;
f32 ratio,denom;
switch(arg1) {
case 0x4E3B:base=12;break;
case 0x4E3C:base=14;break;
case 0x4E3D:base=11;break;
case 0x4E3E:base=13;break;
case 0x4E3F:base=40;break;
default:return;
}
actor=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,arg1,0);
owner=(UnkSelectionOwner*)fn_801B4334((s32)arg0,0x186A1);
ratio=0.0f;
if(actor) ratio=ActorRatio40024(actor,ratio);
if(arg1==0x4E3F) {
if(ratio<=0.0f) owner->selection.v03(base,1);
} else {
if(ratio<=fn_800B4758(((s32)arg0->f238)+0x7AC)) selected=base+20;
else if(ratio<=fn_800B4758(((s32)arg0->f238)+0x7B4)) selected=base+10;
else if(ratio<=fn_800B4758(((s32)arg0->f238)+0x7BC)) selected=base;
else return;
if(fn_8001B354(&owner->selection,selected)==0) {
owner->selection.v06(base);
owner->selection.v06(base+10);
owner->selection.v06(base+20);
owner->selection.v03(selected,1);
}
}
}
#pragma cplusplus reset

s32 fn_80140254(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

#pragma cplusplus on
extern "C" void *fn_8014026C(Obj80400EAC *arg0, s32 arg1, s32 arg2) {

    extern s32 lbl_8056FFBC;

    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    s32 fn_8039E1C8(s32);
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *actor;
    s32 val;
    void **p;
    u32 i;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_80400EAC);
    arg0->f14 = ((u8 *)lbl_80400EAC) + 0xC;
    arg0->f34 = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    obj = arg0->f2C;
    if (((Obj80406808 *)obj)->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x45);
        table = ((Obj80406808 *)obj)->f21C;
        if (index >= ((Obj80406808_f21C *)table)->f18->f8) {
            entry = NULL;
        } else {
            entry = (u8 *) ((Obj80406808_f21C *)table)->f1C + index * 12;
        }
        if (entry != NULL) {
            if (((T_fn_8014026C_entry *)entry)->f9 == 0) {
                value = 0;
            } else {
                value = ((T_fn_8014026C_entry *)entry)->f4;
            }
        } else {
            value = 0;
        }
    }
    obj = fn_801B3700(arg0->f2C, value, 0x186A2, 1);
    actor = arg0->f2C;
    fn_801C8D28(actor);
    fn_8039E270((u8 *) obj + 0x114, (u8 *) actor + 0x150);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    if (M2C_FIELD(arg0->f2C, u32 *, 0x9C) == 4U) {
        val = 2;
    } else {
        val = fn_8039E1C8(2);
    }
    ((V4 *) ((u8 *) obj + 0x14))->v03(val + 0x2710, 1);
    fn_8013F7CC();
    i = 0;
    p = (void **) (lbl_8056FFBC + 0x228);
    while (i < ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4) {
        void *o = *p;
        if (o != arg0->f2C) {
            ((T_fn_8014026C_o *)o)->fB0 |= 1;
        }
        p++;
        i++;
    }
    fn_8000ECA8("[SLG][Think] Start Ahab rise.");
    return arg0;
}
#pragma cplusplus reset

void *fn_80140420(Obj80400EAC *arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;
    void **p;
    u32 i;
    T_fn_80140420_obj *obj;
    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80400EAC);
        arg0->f14 = ((u8 *)lbl_80400EAC) + 0xC;
        p = (void **)(lbl_8056FFBC + 0x228);
        if (p != NULL) {
            for (i = 0; i < ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4; p++, i++) {
                obj = *p;
                if (obj != arg0->f2C) {
                    obj->fB0 &= ~1;
                }
            }
        }
        fn_801B3A84(((s32)arg0->f2C), 0x186A2);
        fn_8000ECA8("[SLG][Think] End Ahab rise.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801404FC(Obj80400EAC *arg0) {
 f32 t, dt;
 s32 active;
 Obj80406808 *p;
 if (arg0->f34==0) {
 t=M2C_FIELD(arg0,f32*,0x38);
 if (t < 119.0f) {
 if (t >= 10.0f) {
 if (!lbl_8056FF40 || !fn_80188764()) active=0;
 else active=(((T_lbl_8056FF40 *)lbl_8056FF40)->f80&0x200020)!=0;
 if(active) goto start;
 }
 } else {
 start:
 fn_801A5B18(arg0->f2C,6,0,0,1,0.0f);
 p=arg0->f2C;
 fn_801BFED8(p,p->f7E);
 arg0->f4|=0x08000000;
 arg0->f34++;
 }
 }
 if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) dt=0.0f;
 else dt=((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 M2C_FIELD(arg0,f32*,0x38)+=dt;
}

s32 fn_80140608(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80140620(Obj80400E50 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_8014026C(Obj80400EAC *, s32, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_8014026C(temp_r3, (s32) temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_80140680(void *arg0, s32 arg1) {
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

M2C_UNK fn_801406F8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80140764(s32 arg0) {
    M2C_UNK fn_80140680();
    fn_80140680(arg0 - 0x34);
}

void fn_8014076C(s32 arg0) {
    void fn_8013FC7C();
    fn_8013FC7C(arg0 - 0x34);
}

void fn_80140774(s32 arg0) {
    void *fn_80140420();
    fn_80140420(arg0 - 0x14);
}

void fn_8014077C(s32 arg0) {
    M2C_UNK fn_801406F8();
    fn_801406F8(arg0 - 0x34);
}

void fn_80140784(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801407F4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_801407F4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801407F4(void *arg0);

