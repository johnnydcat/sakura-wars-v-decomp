/* Functions from 0x801BE824 to 0x801C1D1C, a part of text_801BE388.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A54EC.h"
#include "cls/S801A67E0.h"
#include "cls/S801BE6E0.h"
#include "cls/S801BECA8.h"
#include "cls/S801C0370.h"
#include "cls/S801C0EEC.h"
#include "cls/S801C19C8.h"
#include "cls/S801C1BB8.h"
#include "cls/Obj803FFCDC.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801A64EC.h"
#include "cpp/Sub34.hpp"
#include "cpp/Obj803DFE00.hpp"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_MotionRes_801BE824: first parameter of Actor_MotionRes, Actor_MotionResSecond (merged: same object) */
#define S_Actor_MotionRes_801BE824_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_Actor_MotionRes_801BE824 { S_Actor_MotionRes_801BE824_MEMBERS } S_Actor_MotionRes_801BE824;
/* S_Body801C4808_801BE824: first parameter of Body801C4808 */
#define S_Body801C4808_801BE824_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
typedef struct S_Body801C4808_801BE824 { S_Body801C4808_801BE824_MEMBERS } S_Body801C4808_801BE824;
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
#define S801C0CC0_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x100]; \
    s32 f1B4; \
    u8 p1B8[0x28]; \
    s32 f1E0; \
    u8 p1E4[0x38]; \
    void *f21C; \
    u8 p220[0x18]; \
    struct T_fn_801C0CC0_p *f238; \
    u8 p23C[0x1BC]; \
    s32 f3F8;
typedef struct S801C0CC0 { S801C0CC0_MEMBERS } S801C0CC0;
/* S801C1A50: first parameter of fn_801C1A50 */
#define S801C1A50_MEMBERS \
    u8 p0[0x21C]; \
    s32 f21C;
typedef struct S801C1A50 { S801C1A50_MEMBERS } S801C1A50;
#include "cls/Obj803EC3F8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8044AF00 T_lbl_8044AF00;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct Obj803EC3F8_f20 Obj803EC3F8_f20;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S801C0EEC_f21C S801C0EEC_f21C;
typedef struct S801C1BB8_f468 S801C1BB8_f468;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct S801C0EEC_f21C_f18 S801C0EEC_f21C_f18;
typedef struct S801C1BB8_f468_f50 S801C1BB8_f468_f50;
typedef struct S801C1BB8_f468_f50_f2C S801C1BB8_f468_f50_f2C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_Actor_MotionRes_entry T_Actor_MotionRes_entry;
typedef struct T_Actor_MotionResSecond_entry T_Actor_MotionResSecond_entry;
typedef struct T_fn_801BE824_obj T_fn_801BE824_obj;
typedef struct T_fn_801BE980_p T_fn_801BE980_p;
typedef struct T_GetUnk9C_ret T_GetUnk9C_ret;
typedef struct T_fn_801BEDF0_p T_fn_801BEDF0_p;
typedef struct T_fn_801C1198_ret T_fn_801C1198_ret;
typedef struct T_fn_801BF250_e T_fn_801BF250_e;
typedef struct T_fn_801C0CC0_p T_fn_801C0CC0_p;
typedef struct T_fn_801BFC14_p T_fn_801BFC14_p;
typedef struct T_fn_801C01AC_arg0 T_fn_801C01AC_arg0;
typedef struct T_fn_801C03C4_arg0 T_fn_801C03C4_arg0;
typedef struct T_fn_801C0458_arg1 T_fn_801C0458_arg1;
typedef struct T_fn_801C04AC_p T_fn_801C04AC_p;
typedef struct T_fn_801C0774_arg0 T_fn_801C0774_arg0;
typedef struct T_fn_801C0774_p T_fn_801C0774_p;
typedef struct T_fn_801C0CC0_table T_fn_801C0CC0_table;
typedef struct T_fn_801C0CC0_table_f18 T_fn_801C0CC0_table_f18;
typedef struct T_fn_801C0CC0_entry T_fn_801C0CC0_entry;
typedef struct T_fn_801C0EEC_entry T_fn_801C0EEC_entry;
typedef struct T_fn_801C1074_arg1 T_fn_801C1074_arg1;
typedef struct T_fn_801C13A8_obj T_fn_801C13A8_obj;
typedef struct T_fn_801C173C_arg0 T_fn_801C173C_arg0;
typedef struct T_fn_801C173C_arg0_f238 T_fn_801C173C_arg0_f238;
typedef struct T_fn_801C19C8_entry T_fn_801C19C8_entry;
typedef struct T_fn_801C1B48_arg0 T_fn_801C1B48_arg0;
typedef struct T_Body801C4808_b T_Body801C4808_b;
typedef struct T_fn_801C1BFC_other T_fn_801C1BFC_other;
typedef struct T_801BE824_43 T_801BE824_43;
typedef struct T_801BE824_44 T_801BE824_44;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x10]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8044AF00_MEMBERS \
    u8 p0[0x630]; \
    s32 f630;
struct T_lbl_8044AF00 { T_lbl_8044AF00_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0xC]; \
    u8 fC;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define Obj803EC3F8_f20_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct Obj803EC3F8_f20 { Obj803EC3F8_f20_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0xC]; \
    s32 f60; \
    struct T_lbl_8056FFBC_f64 *f64; \
    void *f68; \
    u8 p6C[0x348]; \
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
#define S801C0EEC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S801C0EEC_f21C_f18 *f18; \
    void *f1C;
struct S801C0EEC_f21C { S801C0EEC_f21C_MEMBERS };
#define S801C1BB8_f468_MEMBERS \
    u8 p0[0x50]; \
    struct S801C1BB8_f468_f50 *f50;
struct S801C1BB8_f468 { S801C1BB8_f468_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x4]; \
    s32 f20; \
    u8 p24[0xC]; \
    s32 f30; \
    u8 p34[0x8]; \
    s32 f3C;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define S801C0EEC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S801C0EEC_f21C_f18 { S801C0EEC_f21C_f18_MEMBERS };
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
    s32 f20; \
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
    s32 f1DC;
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
#define T_fn_801BE980_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801BE980_p { T_fn_801BE980_p_MEMBERS };
#define T_GetUnk9C_ret_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_GetUnk9C_ret { T_GetUnk9C_ret_MEMBERS };
#define T_fn_801BEDF0_p_MEMBERS \
    u8 p0[0x80]; \
    f32 f80; \
    f32 f84;
struct T_fn_801BEDF0_p { T_fn_801BEDF0_p_MEMBERS };
#define T_fn_801C1198_ret_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_fn_801C1198_ret { T_fn_801C1198_ret_MEMBERS };
#define T_fn_801BF250_e_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4DC]; \
    u32 f4E4; \
    void *f4E8; \
    u8 p4EC[0x2A24]; \
    s32 f2F10; \
    s32 f2F14; \
    u8 p2F18[0x8]; \
    s32 f2F20; \
    u8 p2F24[0x34]; \
    s32 f2F58;
struct T_fn_801BF250_e { T_fn_801BF250_e_MEMBERS };
#define T_fn_801C0CC0_p_MEMBERS \
    u8 p0[0x40]; \
    u32 f40; \
    u8 p44[0x8]; \
    u32 f4C; \
    u8 p50[0x2A0]; \
    f32 f2F0; \
    f32 f2F4; \
    f32 f2F8; \
    f32 f2FC; \
    f32 f300; \
    f32 f304; \
    f32 f308; \
    f32 f30C; \
    f32 f310; \
    f32 f314; \
    f32 f318; \
    f32 f31C; \
    u8 p320[0x46C]; \
    f32 f78C; \
    u8 p790[0x4]; \
    f32 f794;
struct T_fn_801C0CC0_p { T_fn_801C0CC0_p_MEMBERS };
#define T_fn_801BFC14_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801BFC14_p { T_fn_801BFC14_p_MEMBERS };
#define T_fn_801C01AC_arg0_MEMBERS \
    u8 p0[0xB4]; \
    s32 fB4; \
    u8 pB8[0x298]; \
    s32 f350; \
    u8 p354[0x100]; \
    s32 f454;
struct T_fn_801C01AC_arg0 { T_fn_801C01AC_arg0_MEMBERS };
#define T_fn_801C03C4_arg0_MEMBERS \
    u8 p0[0x454]; \
    s32 f454;
struct T_fn_801C03C4_arg0 { T_fn_801C03C4_arg0_MEMBERS };
#define T_fn_801C0458_arg1_MEMBERS \
    u8 p0[0x454]; \
    s32 f454;
struct T_fn_801C0458_arg1 { T_fn_801C0458_arg1_MEMBERS };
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
    struct T_fn_801C0CC0_table_f18 *f18; \
    u8 *f1C;
struct T_fn_801C0CC0_table { T_fn_801C0CC0_table_MEMBERS };
#define T_fn_801C0CC0_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_801C0CC0_table_f18 { T_fn_801C0CC0_table_f18_MEMBERS };
#define T_fn_801C0CC0_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801C0CC0_entry { T_fn_801C0CC0_entry_MEMBERS };
#define T_fn_801C0EEC_entry_MEMBERS \
    s32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801C0EEC_entry { T_fn_801C0EEC_entry_MEMBERS };
#define T_fn_801C1074_arg1_MEMBERS \
    u8 p0[0x264]; \
    f32 f264; \
    u8 p268[0x1EC]; \
    u32 f454;
struct T_fn_801C1074_arg1 { T_fn_801C1074_arg1_MEMBERS };
#define T_fn_801C13A8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801C13A8_obj { T_fn_801C13A8_obj_MEMBERS };
#define T_fn_801C173C_arg0_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x24]; \
    s32 f94; \
    u8 p98[0x1A0]; \
    struct T_fn_801C173C_arg0_f238 *f238;
struct T_fn_801C173C_arg0 { T_fn_801C173C_arg0_MEMBERS };
#define T_fn_801C173C_arg0_f238_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
struct T_fn_801C173C_arg0_f238 { T_fn_801C173C_arg0_f238_MEMBERS };
#define T_fn_801C19C8_entry_MEMBERS \
    u8 p0[0x60C]; \
    s32 f60C; \
    f32 f610;
struct T_fn_801C19C8_entry { T_fn_801C19C8_entry_MEMBERS };
#define T_fn_801C1B48_arg0_MEMBERS \
    u8 p0[0x184]; \
    void *f184;
struct T_fn_801C1B48_arg0 { T_fn_801C1B48_arg0_MEMBERS };
#define T_Body801C4808_b_MEMBERS \
    u8 p0[0x98]; \
    s32 f98;
struct T_Body801C4808_b { T_Body801C4808_b_MEMBERS };
#define T_fn_801C1BFC_other_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801C1BFC_other { T_fn_801C1BFC_other_MEMBERS };
#define T_801BE824_43_MEMBERS \
    u8 p0[0x2F10]; \
    s32 f2F10; \
    s32 f2F14; \
    u8 p2F18[0x40]; \
    s32 f2F58;
struct T_801BE824_43 { T_801BE824_43_MEMBERS };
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
void fn_801C2FA8(void *, s32, s32);

static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}

typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);

void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);

void fn_801B3040(void *, s32, s32);

s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);

s32 fn_801CC724(s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

extern void *lbl_8056FFBC;

extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;

s32 fn_801C128C(void *);

M2C_UNK fn_801751E8(void *);

void *fn_8001787C(s32);

f32 fn_80381560(s32);

static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 fn_801B2D10(void *, s32);

static inline void *Actor_MotionRes(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!((S_Actor_MotionRes_801BE824 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_MotionRes_801BE824 *)p)->f21C;
        if (index >= ((T_fn_801C0CC0_table *)table)->f18->f8) entry = NULL;
        else entry = ((T_fn_801C0CC0_table *)table)->f1C + index * 12;
        if (entry) {
            if (((T_Actor_MotionRes_entry *)entry)->f8 == 0) result = NULL;
            else result = ((T_Actor_MotionRes_entry *)entry)->f0;
        } else result = NULL;
    }
    return result;
}
static inline void *Actor_MotionResSecond(void *p, s32 id) {
    void *table, *entry, *result;
    u32 index;
    if (!((S_Actor_MotionRes_801BE824 *)p)->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = ((S_Actor_MotionRes_801BE824 *)p)->f21C;
        if (index >= ((T_fn_801C0CC0_table *)table)->f18->f8) entry = NULL;
        else entry = ((T_fn_801C0CC0_table *)table)->f1C + index * 12;
        if (entry) {
            if (((T_Actor_MotionResSecond_entry *)entry)->f8 <= 1) result = NULL;
            else result = ((T_Actor_MotionResSecond_entry *)entry)->f0 + 0x28;
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);
M2C_UNK fn_8036B39C(void *, f32);

s32 *fn_801C116C(void *);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);
M2C_UNK fn_801BF154(u8 *);
void fn_801A67E0(void *);

M2C_UNK fn_801BFED8(void *, s32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))fn_803A1240)(a, b); }
 static inline f32 AngleToDeg801BEDF0(s32 a) { return 0.00549316406f * fn_80381560(a); }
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

s32 fn_8019F8C0(void *);

M2C_UNK fn_80175CB0(s32, u8 *, s32);

Ret801C8D28 fn_801C8D28(void *);

M2C_UNK fn_8039E28C(s32);

void fn_801C19C8(S801C19C8 *,s32);
void fn_801CBE8C(void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);

typedef void ActorDeltaReturn;

static inline void ActorUpdate22(void *p) { ((Obj80406E20V*)p)->m801BF250(); } 
static inline void ActorUpdate23(void *p) { ((Obj80406E20V*)p)->m801BFB38(); } 

static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } 
struct FrameActor : Obj80406E20V {
    u8 pad38[0x7A - 0x38];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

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

M2C_UNK fn_80175CA0(s32, void *, s32, s32);
M2C_UNK fn_80143794(void *, u8 *, s32, s32, s32);
s32 fn_801866F0(void *, s32);

s32 fn_80381544(f32);

M2C_UNK fn_801C19FC(s32);

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C : NULL;
}

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

void *fn_8019F2E8(void *, s32, s32);

s32 fn_801CC084(s32);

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

s32 fn_801887C4(void);

extern s32 lbl_8056FFD0;

M2C_UNK fn_801A2748(void *);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

void fn_801BD2D4(void *);

s32 fn_800B4718(void *);
M2C_UNK fn_801A64EC(Arg801A64EC, s32);

void fn_801B8538(s32);
void fn_801B7C8C(s32);

void fn_8019F588(s32 arg0, s32 arg1);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

extern const char lbl_803C2BB0[];
M2C_UNK fn_801A0730(s32 arg0);

void fn_801A23DC(s32 arg0,s32 arg1);

void fn_801A24E0(s32 arg0,s32 arg1);

void fn_801A2734(void *arg0, s32 arg1, f32 farg0);

Ret801C3E70 fn_801C3E70(void *);

M2C_UNK fn_8000ED4C(char *, ...);

f32 fn_8039E128(f32);

s32 fn_801699B4(s32);

#pragma push

void fn_801B3A84(void *arg0, s32 arg1);

void fn_801B3B30(void *arg0, void *arg1);

void * fn_801B5E54(void *arg0, void *arg1);

void fn_801B6B1C(void *arg0, s32 arg1, s32 arg2);

void fn_801B6CA4(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_801BAA1C(void *);

s32 fn_80007BA4(s32);

void fn_801BD9C4(void *arg0);

#pragma push

void fn_801BE824(S801A67E0 *arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8019F588(s32, s32);
    void fn_8019FC44(s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801C6614(void *);
    extern s32 lbl_805738F8;
    
    extern u8 lbl_8044AF00[];
    Variant v;
    void *obj;
    s32 result;
    s32 count;
    s16 temp;

    if ((arg0->fAC & 0x20) && !(arg0->fAC & 0x100)) {
        fn_8019FC44(lbl_805738F8, 1, 0.0f);
        return;
    }
    fn_800A6B68(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj) {
            count = ((T_fn_801BE824_obj *)obj)->f8 - 1;
            ((T_fn_801BE824_obj *)obj)->f8 = count;
            if (!count) fn_8037D0E8(obj, 0);
        }
    }
    if (result == 0 || result == 2) {
        if (arg0->f84 != 0) {
            count = arg0->f98;
            if (count >= 0) {
                fn_8019F588(((s32)arg0->f8C), -count);
            }
        }
        fn_801BF154((u8 *) arg0);
        temp = arg0->f78;
        arg0->f7A = temp;
        arg0->f7C = temp;
        fn_801C04AC(arg0, 0, 0);
    }
    if (arg1 == 0 && fn_801C128C(arg0) != 0) {
        ((T_lbl_8044AF00 *)lbl_8044AF00)->f630 = 0;
        fn_801C6614(arg0);
    }
}

s32 fn_801BEBE8(S801A67E0 *);
void fn_801BE980(S801A67E0 *arg0) {
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void *p,*table,*data,*header; void *value; s32 id;
p=arg0->f460;
if(p) { ((T_fn_801BE980_p *)p)->f4&=~1; fn_801BAA1C(arg0->f460); }
p=arg0->f468;
if(p) { ((Obj80406E20V*)p)->m800074F8(); arg0->f468=0; }
fn_801B3A84(arg0,0x27D8);
fn_801B3A84(arg0,0x29CC);
fn_801B1148((s32)arg0,2,0,-1);
table=arg0->f21C; data=((void*)((Obj803EC3F8 *)table)->f20);
if(!data || !(header=((Obj803EC3F8 *)table)->f18) || ((Obj803EC3F8_f18 *)header)->fC<=2) value=0;
else value=((Obj803EC3F8_f20 *)data)->f8;
if(value) fn_801B3B30(arg0,value);
fn_800B4568(arg0->f21C,2);
fn_800B469C(arg0->f21C,2);
p=arg0->f224;
if(p) { delete (Obj803DFE00V*)p; arg0->f224=0; }
p=arg0->f228;
if(p) { delete (Obj803DFE00V*)p; arg0->f228=0; }
p=arg0->f230;
if(p) { delete (DelObj4*)p; arg0->f230=0; }
p=arg0->f234;
if(p) { delete (DelObj4*)p; arg0->f234=0; }
fn_801A67E0(arg0); fn_801BD2D4(arg0);
p=arg0->f4BC;
if(p) { ((Obj80406E20V*)p)->m800074F8(); arg0->f4BC=0; }
fn_801A0730(((T_GetUnk9C_ret *)GetUnk9C())->f4C);
fn_801BFED8(arg0,0); fn_801CBE8C(arg0);
arg0->f398=0;
if(!(arg0->fAC&0x10)) { arg0->f98=fn_801BEBE8(arg0); arg0->fA0=0; }
id=arg0->f90;
if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f20=id;
((Obj80406E20V*)arg0)->m8019A3D0(9);
}

#pragma pop

s32 fn_801BEBE8(S801A67E0 *arg0) {
    s32 fn_80169618(s32, s32);
    s32 fn_801C0C48(void *);
    extern void *lbl_8056FFBC;
    s32 offset;
    s32 base;
    s32 total;
    T_lbl_8056FFBC_f50 *cfg;
    s16 width;
    s16 rem;
    s32 pad;

    offset = arg0->f8A + fn_80169618(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), arg0->f94);
    base = arg0->f84;
    total = fn_801C0C48(arg0) + (base + offset);
    cfg = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    total = cfg->f1D4 - total;
    width = arg0->f7E;
    rem = arg0->f7C % width;
    pad = rem != 0 ? rem : width;
    return (total + arg0->fA0) - (s16) ((s16) (arg0->f7C + (width - pad)) / width) / cfg->f1DC;
}

s32 fn_801BECA8(S801BECA8 *arg0) {
    extern s32 fn_8019F8C0(void *);
    extern void *lbl_8056FFBC;

    if (arg0->f84 <= 0
        || (arg0->fAC & 0x200)
        || (arg0->fAC & 8)) {
        return 0;
    }
    if (fn_8019F8C0((u8 *) arg0 + 0x34) == 0x15) {
        if ((arg0->f94 == 2
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC352, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 3
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC353, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 4
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC354, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 5
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC355, 0, lbl_8056FFBC) == 0)
            || (arg0->f94 == 6
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC356, 0, lbl_8056FFBC) == 0)) {
            return 0;
        }
    }
    return 1;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

s16 fn_801BEDF0(Obj80406808 *arg0, f32 *arg1) {
    s32 *fn_801C116C(void *);
    s32 fn_801C1198(void *);
    f32 fn_8039DF9C(f32, f32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    f32 fn_803A10FC(f32 *, void *);
    f64 fn_80224578(f64);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    
    f32 angle;

    switch (*fn_801C116C(arg0)) {
    case 0:
        angle = fn_8039DF9C(arg1[0] - arg0->fCC, arg1[2] - arg0->fD4);
        break;
    case 1:
    case 2: {
        struct V4 a, b, t1, t2;
        u8 *m;
        u8 *p;
        f32 d;
        f32 x;
        s32 ang;
        m = (u8 *)fn_801C116C(arg0) + 0x90;
        *(V4Words *)&t1 = V4_Sub((struct V4 *)arg1, m);
        a.x = t1.x; a.y = t1.y; a.z = t1.z; a.w = t1.w;
        *(V4Words *)&t2 = V4_Sub((struct V4 *)((s32)arg0 + 0xCC), m);
        b.x = t2.x; b.y = t2.y; b.z = t2.z; b.w = t2.w;
        p = (u8 *)fn_801C116C(arg0);
        if (fn_8039DF18(((T_fn_801BEDF0_p *)p)->f80) > 0.00100000005f) {
            a.x = 0.0f;
            x = arg1[0];
            b.x = 0.0f;
            d = x - ((f32 *)arg0)[0xCC / 4];
        } else if (fn_8039DF18(((T_fn_801BEDF0_p *)p)->f84) > 0.00100000005f) {
            a.y = 0.0f;
            x = arg1[1];
            b.y = 0.0f;
            d = x - ((f32 *)arg0)[0xD0 / 4];
        } else {
            a.z = 0.0f;
            x = arg1[2];
            b.z = 0.0f;
            d = x - ((f32 *)arg0)[0xD4 / 4];
        }
        fn_803A1100((struct Quat *)&a, (struct Quat *)&a);
        fn_803A1100((struct Quat *)&b, (struct Quat *)&b);
        ang = (s32)(10430.3779f * (f32)fn_80224578(fn_803A10FC((f32 *)&a, &b)));
        ang = (WrapAngle801BEDF0(ang) >= 0) ? WrapAngle801BEDF0(ang) : -WrapAngle801BEDF0(ang);
        angle = fn_8039DF9C(6.28318548f * ((T_fn_801C1198_ret *)fn_801C1198(arg0))->f20 * AngleToDeg801BEDF0(ang) / 360.0f, d);
        break;
    }
    }
    return fn_80381544(angle / arg0->f3D0);
}
#pragma pop

s32 fn_801BF10C(S801BF10C *arg0) {
    s16 fn_801BEDF0(Obj80406808 *arg0, f32 *arg1);
    return ((s16 (*)(void))fn_801BEDF0)() < arg0->f7A;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

M2C_UNK fn_801BF154(u8 *arg0) {
s32 fn_801CC084(s32);
s32 fn_80169784(s32,s32);
s16 fn_801697F4(s32,s32);
s16 fn_80169864(s32,s32);
s16 fn_801698D4(s32,s32);
s16 fn_80169944(s32,s32);
void fn_801B8538(s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
s32 stage;
u32 flag;
stage=((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50);
flag=fn_801CC084(((Obj80406E20 *)arg0)->f94)==0;
if(flag && !(((u32)((Obj804053F0 *)arg0)->f54)&0x100) &&
(((Obj80406E20 *)arg0)->f94!=7 || *(s32*)lbl_8056FF68!=10)) {
((Obj80406E20 *)arg0)->f6C=fn_801697F4(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f70=fn_801698D4(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f72=fn_80169864(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f76=fn_80169944(stage,((Obj80406E20 *)arg0)->f94);
((Obj80406E20 *)arg0)->f78=((Obj80406E20 *)arg0)->f7E*fn_80169784(stage,((Obj80406E20 *)arg0)->f94);
}
ActorUpdate22(arg0);
fn_801B8538((s32)arg0);
ActorUpdate23(arg0);
}
#pragma opt_common_subs reset
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801BF250(void *arg0) {
    M2C_UNK fn_801B2D10(void *, s32);
    
    void *obj;
    void *e;
    s32 st;
    s32 t, v;
    s32 f0, f1, f2, f3, f4;
    u32 bits;

    obj = ((Obj803FBC00 *)arg0)->f238;
    st = ((Obj803FBC00 *)arg0)->f3B4;
    bits = ((T_fn_801C0CC0_p *)obj)->f40;

    switch (st) {
    case 0:
        ((Obj803FBC00 *)arg0)->f3B8 = 0;
        f0 = bits & 1;
        f1 = bits & 2;
        ((Obj803FBC00 *)arg0)->f3A0 = ((T_fn_801C0CC0_p *)obj)->f2F0;
        f2 = bits & 4;
        f3 = bits & 8;
        f4 = bits & 0x10;
        ((Obj803FBC00 *)arg0)->f3A4 = ((T_fn_801C0CC0_p *)obj)->f2F4;
        bits = bits & 0x20;
        ((Obj803FBC00 *)arg0)->f3A8 = ((T_fn_801C0CC0_p *)obj)->f2F8;
        ((Obj803FBC00 *)arg0)->f3AC = ((T_fn_801C0CC0_p *)obj)->f2FC;
        ((Obj803FBC00 *)arg0)->f398 = (s32)(Actor_MotionRes(arg0,0x29));
        ((Obj803FBC00 *)arg0)->f39C = (s32)(Actor_MotionRes(arg0,0x28));
        ((Obj803FBC00 *)arg0)->f3B0 = ((T_fn_801C0CC0_p *)((Obj803FBC00 *)arg0)->f238)->f4C & 0xF;
        ((T_fn_801BF250_e *)((Obj803FBC00 *)arg0)->f8C)->f4E8 = (u8 *)((Obj803FBC00 *)arg0)->f238 + 0x98;
        break;
    case 3:
        if (((Obj80406E20V*)arg0)->m801A86D4(1,1,0) != 0) {
            ((Obj803FBC00 *)arg0)->f3B8 = 2;
        } else if (((Obj80406E20V*)arg0)->m801A82DC(1,1,0) != 0) {
            ((Obj803FBC00 *)arg0)->f3B8 = 3;
        } else if (((Obj80406E20V*)arg0)->m801A8AB8(1,1,0) != 0) {
            ((Obj803FBC00 *)arg0)->f3B8 = 2;
        } else {
            ((Obj803FBC00 *)arg0)->f3B8 = 1;
        }
        if (((Obj803FBC00 *)arg0)->f3B8 == 2) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            ((Obj803FBC00 *)arg0)->f3A0 = 0.0f;
            ((Obj803FBC00 *)arg0)->f3A4 = 150.0f;
            ((Obj803FBC00 *)arg0)->f3A8 = -1.0f;
            ((Obj803FBC00 *)arg0)->f3AC = -1.0f;
            ((Obj803FBC00 *)arg0)->f398 = (s32)(*fn_801C116C(arg0) != 2 ? Actor_MotionRes(arg0,0x2F) : Actor_MotionResSecond(arg0,0x2F));
            ((Obj803FBC00 *)arg0)->f39C = (s32)(Actor_MotionRes(arg0,0x2E));
            ((Obj803FBC00 *)arg0)->f3B0 = (((T_fn_801C0CC0_p *)((Obj803FBC00 *)arg0)->f238)->f4C >> 8) & 0xF;
            ((T_fn_801BF250_e *)((Obj803FBC00 *)arg0)->f8C)->f4E8 = NULL;
        } else if (((Obj803FBC00 *)arg0)->f3B8 == 3) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            ((Obj803FBC00 *)arg0)->f3A0 = 0.0f;
            ((Obj803FBC00 *)arg0)->f3A4 = 100000.0f;
            ((Obj803FBC00 *)arg0)->f3A8 = -1.0f;
            ((Obj803FBC00 *)arg0)->f3AC = -1.0f;
            e = Actor_MotionResSecond(arg0,0x2C);
            ((Obj803FBC00 *)arg0)->f398 = (s32)(e);
            ((Obj803FBC00 *)arg0)->f39C = 0;
            ((Obj803FBC00 *)arg0)->f3B0 = 4;
            ((T_fn_801BF250_e *)((Obj803FBC00 *)arg0)->f8C)->f4E8 = NULL;
        } else {
            f0 = bits & 0x40; f1 = bits & 0x80; f2 = bits & 0x100;
            f3 = bits & 0x200; f4 = bits & 0x400; bits = bits & 0x800;
            ((Obj803FBC00 *)arg0)->f3A0 = ((T_fn_801C0CC0_p *)obj)->f300;
            ((Obj803FBC00 *)arg0)->f3A4 = ((T_fn_801C0CC0_p *)obj)->f304;
            ((Obj803FBC00 *)arg0)->f3A8 = ((T_fn_801C0CC0_p *)obj)->f308;
            ((Obj803FBC00 *)arg0)->f3AC = ((T_fn_801C0CC0_p *)obj)->f30C;
            ((Obj803FBC00 *)arg0)->f398 = (s32)(Actor_MotionRes(arg0,0x2C));
            ((Obj803FBC00 *)arg0)->f39C = (s32)(Actor_MotionRes(arg0,0x2B));
            ((Obj803FBC00 *)arg0)->f3B0 = (((T_fn_801C0CC0_p *)((Obj803FBC00 *)arg0)->f238)->f4C >> 4) & 0xF;
            ((T_fn_801BF250_e *)((Obj803FBC00 *)arg0)->f8C)->f4E8 = (u8 *)((Obj803FBC00 *)arg0)->f238 + 0x188;
        }
        break;
    case 2:
        ((Obj803FBC00 *)arg0)->f3B8 = 4;
        f0 = 0; f1 = 1; f2 = 0; f3 = 0; f4 = 0; bits = 0;
        ((Obj803FBC00 *)arg0)->f3A0 = ((T_fn_801C0CC0_p *)obj)->f310;
        ((Obj803FBC00 *)arg0)->f3A4 = ((T_fn_801C0CC0_p *)obj)->f314;
        ((Obj803FBC00 *)arg0)->f3A8 = ((T_fn_801C0CC0_p *)obj)->f318;
        ((Obj803FBC00 *)arg0)->f3AC = ((T_fn_801C0CC0_p *)obj)->f31C;
        ((Obj803FBC00 *)arg0)->f398 = (s32)(Actor_MotionRes(arg0,0x31));
        ((Obj803FBC00 *)arg0)->f39C = (s32)(Actor_MotionRes(arg0,0x30));
        ((Obj803FBC00 *)arg0)->f3B0 = (((T_fn_801C0CC0_p *)((Obj803FBC00 *)arg0)->f238)->f4C >> 0x10) & 0xF;
        ((T_fn_801BF250_e *)((Obj803FBC00 *)arg0)->f8C)->f4E8 = NULL;
        break;
    case 1:
        f0 = 1; f1 = 0; f2 = 1; f3 = 0; f4 = 0; bits = 0;
        ((Obj803FBC00 *)arg0)->f3B8 = 5;
        ((Obj803FBC00 *)arg0)->f398 = 0;
        ((Obj803FBC00 *)arg0)->f39C = 0;
        ((Obj803FBC00 *)arg0)->f3B0 = (((T_fn_801C0CC0_p *)((Obj803FBC00 *)arg0)->f238)->f4C >> 0x14) & 0xF;
        ((T_fn_801BF250_e *)((Obj803FBC00 *)arg0)->f8C)->f4E8 = NULL;
        break;
    }

    if (f0 != 0) ((Obj803FBC00 *)arg0)->fA4 |= 0x20000000;
    else ((Obj803FBC00 *)arg0)->fA4 &= 0xDFFFFFFF;
    if (f1 != 0) ((Obj803FBC00 *)arg0)->fA4 |= 0x40000000;
    else ((Obj803FBC00 *)arg0)->fA4 &= 0xBFFFFFFF;
    if (f2 != 0) ((Obj803FBC00 *)arg0)->fA4 |= 0x80000000;
    else ((Obj803FBC00 *)arg0)->fA4 &= 0x7FFFFFFF;
    if (f3 != 0) ((Obj803FBC00 *)arg0)->fA4 |= 0x10000000;
    else ((Obj803FBC00 *)arg0)->fA4 &= 0xEFFFFFFF;
    if (f4 != 0) ((Obj803FBC00 *)arg0)->fA4 |= 0x08000000;
    else ((Obj803FBC00 *)arg0)->fA4 &= 0xF7FFFFFF;
    if (bits != 0) ((Obj803FBC00 *)arg0)->fA4 |= 0x04000000;
    else ((Obj803FBC00 *)arg0)->fA4 &= 0xFBFFFFFF;

    if (((u32)((Obj803FBC00 *)arg0)->fAC) & 4) {
        v = ((Obj803FBC00 *)arg0)->f3B0;
        if (v & 2) ((Obj803FBC00 *)arg0)->f3B0 = (v & ~2) | 4;
        else if (v & 4) ((Obj803FBC00 *)arg0)->f3B0 = (v & ~4) | 2;
    }
    e=((Obj803FBC00 *)arg0)->f8C;
    if(((T_fn_801BF250_e *)e)->f4==arg0)
        ((T_fn_801BF250_e *)((volatile Obj803FBC00 *)arg0)->f8C)->f4E4=M2C_FIELD((u8*)((Obj803FBC00 *)arg0)->f238+((Obj803FBC00 *)arg0)->f3B8*4,u32*,0x70); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
}
#pragma opt_common_subs reset

void fn_801BFB38(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801CC084(s32);
    s32 fn_801699D8(s32, s32);
    f32 fn_80381560(s32);
    s32 fn_801C113C(void *);
    s32 fn_801A64EC(Arg801A64EC, s32);
    f32 fn_800B4758(s32);
    s32 check;
    f32 speed;

    check = fn_801CC084(((S801A64EC *)arg0)->f94) == 0;
    if (check) {
        speed = fn_80381560(M2C_FIELD(arg0, s16 *, 0x7E) * fn_801699D8(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), ((S801A64EC *)arg0)->f94));
    } else {
        speed = fn_80381560(M2C_FIELD(arg0, s16 *, 0x78));
    }
    check = fn_801C113C(arg0) == 0;
    M2C_FIELD(arg0, f32 *, 0x3D0) = ((T_fn_801C0CC0_p *)M2C_FIELD(arg0, void **, 0x238))->f78C / speed;
    M2C_FIELD(arg0, f32 *, 0x3CC) = fn_800B4758(fn_801A64EC(arg0, check == 0)) + M2C_FIELD(arg0, f32 *, 0x3D0) * (f32) M2C_FIELD(arg0, s16 *, 0x7A);
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801BFC14(s32 arg0) {
    s32 fn_801C113C(void *);
    s32 fn_801887C4(void);
    s32 fn_801C128C(void *);
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_803767F0(void *, void *);
    s32 fn_80377264(void *, void *);
    void fn_801B7C8C(s32);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    
    Obj804053F0 *self;
    void *p;
    void *obj;
    u32 count;
    s32 state;
    BOOL is0;

    self = (Obj804053F0 *)(void *) arg0;
    state = self->f3B4;
    if ((u32) (state - 2) <= 1 || state == 0) {
        ((Obj80406E20V *) self)->m801B7410();
    }
    if (fn_801C128C(self)) {
        p = M2C_FIELD(self, void **, 0x400);
        if (p != NULL) {
            ((T_fn_801BFC14_p *)p)->f4 |= 0x08000000;
        }
    } else {
        if (fn_801887C4() == 0) {
            goto after_v27;
        }
        if (((Obj80406E20V *) self)->m801A789C() == 0) {
            goto after_v27;
        }
        fn_801A5B18(self, 7, 0, 0, 1, 0.0f);
        return;
    after_v27:
        if (((Obj80406E20V *) self)->m801A7C78() == 0) {
            fn_801A5B18(self, 6, 0, 0, 1, 0.0f);
            return;
        }
        switch (self->f3B4) {
        case 0:
        case 2:
        case 3:
            fn_801B7C8C(arg0);
            count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;
            if (count != 0) {
                fn_801A5B18(self, 9, 0, count, 1, 0.0f);
                return;
            }
            break;
        case 1:
            obj = self->f8C;
            if (((T_fn_801BF250_e *)obj)->f2F20 != 0) {
                is0 = fn_801C113C(self) == 0;
                if (is0) {
                    void **list;
                    u32 k;
                    void *f;
                    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
                    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
                        if (((Obj80406E20V *) self)->m801A7E28(f) != 0) {
                            fn_801C8D28(f);
                            if (fn_803767F0((u8 *) self->f8C + 0x2F24, (u8 *) f + 0x278) != 0) {
                                obj = self->f8C;
                                fn_801A5B18(self, 9, ((T_fn_801BF250_e *)obj)->f2F10, ((T_fn_801BF250_e *)obj)->f2F14, 1, 0.0f);
                                return;
                            }
                        }
                    }
                } else {
                    u8 *q;
                    u32 k;
                    void **list;
                    void *f;
                    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
                    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
                    obj = self->f8C;
                    q = (u8 *) obj + 0x2F64;
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
                        if (((Obj80406E20V *) self)->m801A7E28(f) != 0) {
                            fn_801C8D28(f);
                            if (fn_80377264(q, (u8 *) f + 0x278) != 0) {
                                obj = self->f8C;
                                fn_801A5B18(self, 9, ((T_fn_801BF250_e *)obj)->f2F10, ((T_fn_801BF250_e *)obj)->f2F14, 1, 0.0f);
                                return;
                            }
                        }
                    }
                }
            }
            break;
        }
        fn_801A5B18(self, 6, 0, 0, 1, 0.0f);
    }
}
#pragma opt_propagation reset

#pragma push
M2C_UNK fn_801BFED8(void *arg0, s32 arg1) {
    FrameActor *self;
    s16 unit;
    s16 limit;

    self = (FrameActor *) arg0;
    unit = self->unk7E;
    limit = RoundUpToMultiple(self->unk7C, unit);
    if (arg1 >= limit) {
        self->unk7A = 0;
    } else {
        self->unk7A = RoundUpToMultiple(limit - arg1, unit);
    }
    self->unk7C = self->unk7A;
    self->m8019A3D0(0x54);
}
#pragma pop

s32 fn_801BFF68(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 flags;

    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f60 == 0) {
        return 0;
    }
    flags = ((Obj803FB980 *)arg0)->f54;
    if (!(flags & 0x10000)) {
        return 0;
    }
    if ((((Obj803FB980 *)arg0)->fAC & 1) && !(flags & 0x1000)) {
        return 0;
    }
    if (arg1 != 0 && ((Obj80406E20V *) arg0)->m801C03C4() == 0) {
        return 0;
    }
    return 1;
}

void fn_801BFFF8(Obj803FFCDC *arg0) {
 extern void *lbl_8056FF88;
 s32 ready;
 void *other;
 void *mgr;
 if(!(arg0->fB4&1)) {
 ready=fn_80175CA0(((T_lbl_8056FFBC *)lbl_8056FFBC)->f60,(u8*)arg0+0x2E0,0,arg0->f454);
 if(ready) arg0->fB4|=1;
 } else ready=1;
 mgr=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f80:0;
 if(mgr) {
 other=(void*)fn_801866F0(mgr,arg0->f454);
 if(other) {
 if(ready) {
 if(!Actor_IsOne(arg0)||!Actor_IsType3(arg0->f94)||(arg0->fA4&0x300000)) {
 if(!(arg0->fB4&0x20)) {
 if(((Obj80406E20V*)arg0)->m800F02F4()) {
 s32 result=fn_80143794(other,(u8*)arg0+0x2E0,1,0,0);
 arg0->f350=other;
 if(result) arg0->fB4|=0x20;
 }
 } else if(!((Obj80406E20V*)arg0)->m800F02F4()) {
 fn_801751E8((u8*)arg0+0x2E0);
 arg0->f350=0;
 arg0->fB4&=~0x20;
 }
 }
 } else if(arg0->fB4&0x20) {
 fn_801751E8((u8*)arg0+0x2E0);
 arg0->f350=0;
 arg0->fB4&=~0x20;
 }
 }
 }
}

void fn_801C01AC(T_fn_801C01AC_arg0 *arg0) {
    M2C_UNK fn_80175CB0(s32, u8 *, s32);
    M2C_UNK fn_801751E8(void *);
    s32 fn_801866F0(void *, s32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *p;

    if (arg0->fB4 & 1) {
        fn_80175CB0(((T_lbl_8056FFBC *)lbl_8056FFBC)->f60, (u8 *) arg0 + 0x2E0, 0);
        arg0->fB4 = arg0->fB4 & 0xFFFFFFFE;
    }
    if (arg0->fB4 & 0x20) {
        p = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80 : NULL;
        if (p != NULL && fn_801866F0(p, arg0->f454) != 0) {
            fn_801751E8((char *) arg0 + 0x2E0);
            arg0->f350 = 0;
            arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
        }
    }
}

void fn_801C0258(Obj803FB980 *arg0) {
    s32 fn_801C113C(void *);
    void fn_801BD9C4(void *);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 check;

    switch (arg0->f3B4) {
    case 0:
        fn_8037EDD0(((s32)arg0->f8C) + 0x4EC, ((s32)arg0->f238) + 0x98, 0x630);
        break;
    case 3:
        fn_8037EDD0(((s32)arg0->f8C) + 0x4EC, ((s32)arg0->f238) + 0x188, 0x630);
        break;
    case 1:
        check = fn_801C113C(arg0) == 0;
        if (check) {
            fn_801BD9C4(arg0);
        }
        break;
    }
}

f32 fn_80381588(u32);
void fn_801C02F0(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0xB0];
        s32 unkB0;
        u8 pad1[0x1A8 - 0xB4];
        void *unk1A8;
        u8 pad2[0x1D4 - 0x1AC];
        f32 unk1D4;
        f32 unk1D8;
        u32 unk1DC;
    } Timer;
    
    Timer *self;

    self = (Timer *) arg0;
    if (self->unk1DC == M2C_FIELD(self->unk1A8, u32 *, 0x40)) {
        if (arg1 == 0) {
            self->unk1D4 = 1.0f;
        } else {
            self->unk1D4 = 1.0f / fn_80381588(arg1);
        }
        self->unk1D8 = self->unk1D4;
        fn_8036B39C(self->unk1A8, self->unk1D4);
        self->unkB0 |= 0x10000000;
    }
}

void fn_801C0370(S801C0370 *arg0) {
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036AF68(s32, f32);

    arg0->f1C8 = 0.0f;
    fn_8036AF3C(arg0->f1A8, 0.0f);
    arg0->f1D0 = 0.0f;
    fn_8036AF68(arg0->f1A8, 0.0f);
    arg0->fB0 |= 0x80;
}

s32 fn_801C03C4(T_fn_801C03C4_arg0 *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;
    u32 a;
    u32 lo;

    if (((Obj80406E20V *) arg0)->m800F02F4() != 0) {
        return 1;
    }
    var_r3 = 0;
    a = *(u32 *) (lbl_8056FF68 + (((T_lbl_8056FF68 *)lbl_8056FF68)->f8 + 0xB0) * 4);
    lo = a & 0xF;
    a = (a >> 4) & 0xF;
    if (lo == (*(u32 *) (lbl_8056FF68 + (arg0->f454 + 0xB0) * 4) & 0xF) && a == ((*(u32 *) (lbl_8056FF68 + (arg0->f454 + 0xB0) * 4) >> 4) & 0xF)) {
        var_r3 = 1;
    }
    return var_r3;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

#pragma opt_propagation off

s32 fn_801C0458(void *arg0, T_fn_801C0458_arg1 *arg1) {
    extern s32 lbl_8056FF68;
    s32 ia;
    s32 ib;
    s32 ret;
    u32 a;
    u32 b;
    u32 bf;
    u32 *tbl;
    ret = 0;
    ib = arg1->f454 + 0xB0;
    ia = ((s32)((Obj80406808 *)arg0)->f454) + 0xB0;
    tbl = (u32 *) lbl_8056FF68;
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

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2) {
void *p;
void *created;
 s32 zero;
  Ret801C548C fn_801C548C(Arg801C548C);
void *fn_801B3780(void *,s32,s32,s32,s32);
void fn_801B3040(void *,s32,s32);
void fn_801B8538(s32);
void fn_801B7C8C(s32);

if (((S801A67E0 *)arg0)->f3B4==1) {
p=lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f80:NULL;
if(p) ((T_fn_801C04AC_p *)p)->f4C&=~4;
}
((S801A67E0 *)arg0)->f3B4=arg1;
if(arg1==1) {
((T_fn_801BF250_e *)((S801A67E0 *)arg0)->f8C)->f2F14=0;
((T_fn_801BF250_e *)((S801A67E0 *)arg0)->f8C)->f2F58=0;
((T_fn_801BF250_e *)((S801A67E0 *)arg0)->f8C)->f2F10=0;
fn_801C548C(lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL);
}
if(arg1==3) {
if(!Actor_IsType3(((S801A67E0 *)arg0)->f94)) {
zero=Actor_IsZero(arg0);
created=fn_801B3780(arg0,((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,zero ? 12:13,0x27D8,0);
if(created) {
fn_801B3040(created,((S801A67E0 *)arg0)->f90,-1);
((ClipObj*)((u8*)created+0x14))->v03(6,1);
}
}
if(arg2) {
p=lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
fn_801A0C20(((T_fn_801C04AC_p *)p)->f48,9,0,1,-1,0.0f);
}
} else {
fn_801B43D8(arg0,0x258);
if(arg2) {
p=lbl_8056FF88 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
fn_801A0C20(((T_fn_801C04AC_p *)p)->f48,10,0,1,-1,0.0f);
}
}
((Obj80406E20V*)arg0)->m801BF250();
fn_801B8538((s32)arg0);
((Obj80406E20V*)arg0)->m801B7410();
fn_801B7C8C((s32)arg0);
((Obj80406E20V*)arg0)->m8019A3D0(30);
}

#pragma pop
Ret801C548C fn_801C548C(Arg801C548C);
void fn_801C06D0(Obj80406E20V *arg0, s32 arg1) {
    extern void *lbl_8056FF88;

    ((Obj80406E20 *)arg0)->f3B4 = arg1;
    if (arg1 == 1) {
        ((T_801BE824_43 *)((Obj80406E20 *)arg0)->f8C)->f2F14 = 0;
        ((T_801BE824_43 *)((Obj80406E20 *)arg0)->f8C)->f2F58 = 0;
        ((T_801BE824_43 *)((Obj80406E20 *)arg0)->f8C)->f2F10 = 0;
        fn_801C548C(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : NULL);
    }
    arg0->m801BF250();
    fn_801B8538((s32) arg0);
    arg0->m801B7410();
    fn_801B7C8C((s32) arg0);
}

M2C_UNK fn_801CC50C(void *,s32,s32 *);
ActorDeltaReturn fn_801C0774(Obj80406E20V *actor) {
    void *settings;
    void *list[99];
    s32 filter[8];
    s16 limit;
    s16 dy, next, first;
    Obj80406E20V *arg0=actor;
    s16 dx, value, low;
    s32 flag;
    f32 f, scale;
    u32 kind, count, n;
    s16 cap;
    void **it;
    void *p, *linked;
    settings = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    
    f64 fn_802240F0(f32);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    if (((T_fn_801C0774_arg0 *)arg0)->f3D8 < 0.0f) {
        flag=fn_801CC084(((T_fn_801C0774_arg0 *)arg0)->f94) == 0;
        if (flag)
            scale = (((T_fn_801C0774_arg0 *)arg0)->fA4&4) ? ((T_lbl_8056FFBC_f50 *)settings)->f9C : ((T_lbl_8056FFBC_f50 *)settings)->f98;
        else
            scale = (((T_fn_801C0774_arg0 *)arg0)->fA4&4) ? ((T_lbl_8056FFBC_f50 *)settings)->fA4 : ((T_lbl_8056FFBC_f50 *)settings)->fA0;
        ((T_fn_801C0774_arg0 *)arg0)->f3DC -= ((T_fn_801C0774_arg0 *)arg0)->f3D8*scale;
    }
    f=((T_fn_801C0774_arg0 *)arg0)->f3D8;
    f=f<0.0f ? -(f32)fn_802240F0(-f) : (f32)fn_802240F0(f);
    dx=fn_80381544(f);
    first=((T_fn_801C0774_arg0 *)arg0)->f6E+dx;
    limit=((T_fn_801C0774_arg0 *)arg0)->f6C;
    low=first<limit?first:limit;
    value=low>-1?(s16)(first<limit?first:limit):-1;
    ((T_fn_801C0774_arg0 *)arg0)->f6E=value;
    f=((T_fn_801C0774_arg0 *)arg0)->f3DC;
    ((T_fn_801C0774_arg0 *)arg0)->f3D8=0.0f;
    f=f<0.0f ? -(f32)fn_802240F0(-f) : (f32)fn_802240F0(f);
    dy=fn_80381544(f);
    next=((T_fn_801C0774_arg0 *)arg0)->f74+dy;
    limit=((T_fn_801C0774_arg0 *)arg0)->f72;
    low=next<limit?next:limit;
    value=low>-1?(s16)(next<limit?next:limit):-1;
    ((T_fn_801C0774_arg0 *)arg0)->f74=value;
    ((T_fn_801C0774_arg0 *)arg0)->f3DC=0.0f;
    kind=fn_801CC724(((T_fn_801C0774_arg0 *)arg0)->f94);
    if(kind<=4 || (s32)kind==6) {
        filter[3]=kind;
        filter[0]=0; filter[1]=0; filter[2]=-1; filter[4]=-1; filter[5]=0; filter[6]=-1; filter[7]=4;
        count=fn_801CC50C(list,99,filter);
        it=list;
        for(n=0;n<count;n++) {
            p=*it;
            if(p!=arg0) {
                cap=((T_fn_801C0774_p *)p)->f72;
                low=next<cap?next:cap;
                value=low>-1?(s16)(next<cap?next:cap):-1;
                ((T_fn_801C0774_p *)p)->f74=value;
            }
            it++;
        }
    }
    linked=((T_fn_801C0774_arg0 *)arg0)->f464;
    if(linked) {
        fn_801B6B1C(linked,((T_fn_801C0774_arg0 *)arg0)->f6E,dx);
        fn_801B6CA4(((T_fn_801C0774_arg0 *)arg0)->f464,((T_fn_801C0774_arg0 *)arg0)->f74,dy);
    }
}

void fn_801CC49C(void *, s32 *);
extern s32 lbl_8056FF6C;
void fn_801C0A04(S801C0A04 *arg0, s32 arg1) {
    void *list[8];
    u32 count;
    void **p;
    void *actor;
    s32 team;
    u32 i;
    BOOL unset = fn_801CC084(arg0->f94) == 0;
    if (unset) {
        actor = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
        team = ((Obj804053F0 *)actor)->f3B4;
        count = ((u32 (*)(void *, s32 *))fn_801CC49C)(list, 0);
        p = list;
        for (i = 0; i < count; p++, i++) {
            switch (arg1) {
            case 0:
                if (((u32)((Obj804053F0 *)actor)->f90) == M2C_FIELD(*p, u32 *, 0x90) && team == 2)
                    fn_801C04AC(actor, 0, 1);
                break;
            case 2:
                if (((u32)((Obj804053F0 *)actor)->f90) == M2C_FIELD(*p, u32 *, 0x90) && team == 3)
                    fn_801C04AC(actor, 0, 1);
                break;
            }
        }
        if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f18 = arg1;
        fn_801C3E70(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0);
    }
}

s32 fn_801C0B18(const void *arg0) {
    extern s32 lbl_8056FF68;

    if (isUnset(((S801A67E0 *)arg0)->f94)) {
        return ((T_lbl_8056FF68 *)lbl_8056FF68)->f18;
    }
    return 1;
}

s32 fn_801C0B58(S801A67E0 *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50) + 0x224))[index].unk0;
}

s32 fn_801C0BD0(S801A67E0 *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(arg0->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50) + 0x224))[index].unk4;
}
s32 fn_801C0C48(void *arg0);

s32 fn_801C0C48(void *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(((S801A67E0 *)arg0)->f94) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50) + 0x224))[index].unk8;
}

void fn_801C0CC0(S801C0CC0 *arg0) {

extern void *lbl_8056FFC8;
f32 temp_f1, var_f31, temp_f30;
s32 flags, value;
u32 index;
void *table, *entry, *p;
if (arg0->f1E0==0) {
 if(arg0->f3F8==3) {
  if(!arg0->f21C) value=0;
  else {
   index=fn_801B2D10(arg0,6);
   table=arg0->f21C;
   if(index>=((T_fn_801C0CC0_table *)table)->f18->f8) entry=0;
   else entry=(u8*)((T_fn_801C0CC0_table *)table)->f1C+index*12;
   if(entry) { if(((T_fn_801C0CC0_entry *)entry)->f8==0) value=0; else value=((T_fn_801C0CC0_entry *)entry)->f0; }
   else value=0;
  }
  if(value) { if(arg0->f1B4!=6) fn_801B1148((s32)arg0,6,0,-1); }
  else goto normal;
 } else {
normal:
  if(arg0->f1B4!=2 && arg0->f1B4!=fn_801B2D10(arg0,2)) fn_801B1148((s32)arg0,2,0,-1);
 }
 temp_f1=((T_fn_801C0CC0_p *)arg0->f238)->f794;
 if(1.0f==temp_f1) arg0->fB0|=0x08000000;
 else if(0.0f!=temp_f1) arg0->fB0|=0x20000000;
 if(Actor_IsOne(arg0)) arg0->fB0|=0x08000000;
 p=arg0->f238;
 if(1.0f==((T_fn_801C0CC0_p *)p)->f794||((T_lbl_8056FFBC *)lbl_8056FFBC)->f10!=1) {
 flags=((s32)arg0->fB0); temp_f30=((T_fn_801C0CC0_p *)p)->f794;
 if((flags&0x20000000)&&!(flags&0x40000000)&&temp_f30<1.0f) {
 var_f31=0.0f;
 if(temp_f30>var_f31) {
 var_f31=((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18&0x0ED00000)==0x0ED00000) ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
 if(temp_f30*var_f31>=((f32(*)(f32))fn_8039E128)(1.0f)) arg0->fB0|=0x40000000;
 }
 }
 }
}
}

s32 fn_801C0EEC(S801C0EEC *arg0, s32 arg1) {
s32 fn_801699B4(s32);
s32 fn_801B2D10(void *,s32);
extern void *lbl_8056FFBC;
void *table,*entry;
s32 *item;
u32 index, choice;
s32 mode;
if(!arg0->f21C) return 0;
item=0;
switch(arg1) {
case 0:
if(!arg0->f21C) item=0;
else {
index=fn_801B2D10(arg0,0x2A);
table=arg0->f21C;
if(index>=((S801C0EEC_f21C *)table)->f18->f8) entry=0;
else entry=(u8*)((S801C0EEC_f21C *)table)->f1C+index*12;
if(entry) {
if(!((T_fn_801C0EEC_entry *)entry)->f8) item=0;
else item=((T_fn_801C0EEC_entry *)entry)->f0;
} else item=0;
}
break;
case 3:
choice=0;
if(arg0->f94==1) {
mode=fn_801699B4(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50));
if(mode==1) choice=1;
else if(mode==2) choice=2;
}
if(!arg0->f21C) item=0;
else {
index=fn_801B2D10(arg0,0x2D);
table=arg0->f21C;
if(index>=((S801C0EEC_f21C *)table)->f18->f8) entry=0;
else entry=(u8*)((S801C0EEC_f21C *)table)->f1C+index*12;
if(entry) {
if(choice>=((T_fn_801C0EEC_entry *)entry)->f8) item=0;
else item=(s32*)((u8*)((T_fn_801C0EEC_entry *)entry)->f0+choice*40);
} else item=0;
}
break;
}
if(item) return *item;
return 0;
}

s32 fn_801C1074(S801A67E0 *arg0, T_fn_801C1074_arg1 *arg1) {
    s32 fn_801C113C(void *);
    f32 fn_80377728(void *, void *);
    extern void *lbl_8056FFBC;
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
        limit = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f24;
    } else {
        limit = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f28;
    }
    dist = fn_80377728((u8 *) arg0 + 0xBC, (u8 *) arg1 + 0xBC);
    r0 = arg0->f264;
    r1 = arg1->f264;
    dist = dist - r0 - r1;
    if (dist > limit) {
        return 0;
    }
    return 1;
}

s32 fn_801C113C(void *arg0);

s32 fn_801C113C(void *arg0) {
    s32 *fn_801C116C(void *);
    return *fn_801C116C(arg0) != 0;
}

s32 *fn_801C116C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 index;
    T_lbl_8056FFBC_f50 *temp_r3;

    index = ((Obj803FBC00 *)arg0)->f454;
    temp_r3 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
    if (temp_r3 != NULL) {
        return (s32 *) (temp_r3->f20 + (index * 0x17C));
    }
    return (s32 *) NULL;
}

s32 fn_801C1198(void *arg0);

s32 fn_801C1198(void *arg0) {
    if (((u32)((Obj803FBC00 *)arg0)->f45C) <= 2U) {
        return (s32) ((u8 *) fn_801C116C(arg0) + (((Obj80406E20 *)arg0)->f45C * 0x24) + 4);
    }
    return 0;
}

s32 fn_801C11E8(S801A54EC *arg0) {
    void *fn_8001787C(s32);
    void *fn_801B5E54(void *, void *);
    void *var_r3;

    if (arg0->f464 == NULL) {
        var_r3 = fn_8001787C(0xB4);
        if (var_r3 != NULL) {
            var_r3 = fn_801B5E54(var_r3, arg0);
        }
        arg0->f464 = var_r3;
    }
    return ((s32)arg0->f464);
}

M2C_UNK fn_801C123C(S801A54EC *arg0) {
    Obj80406E20V *child;

    child = ((Obj80406E20V *)arg0->f464);
    if (child != NULL) {
        child->m800074F8();
        arg0->f464 = NULL;
    }
}

s32 fn_801C128C(void *arg0) {
    if (((s32)((S801A67E0 *)arg0)->fAC) & 4) {
        return 1;
    }
    return ((u32) ((S801A67E0 *)arg0)->f54 >> 8U) & 1;
}

void fn_801C12AC(S801C0A04 *arg0) {
    extern s32 lbl_8056FF68;
    void fn_801A23DC(s32, s32);

    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    s32 id = arg0->f94;
    BOOL flag;

    switch (((T_lbl_8056FF68 *)lbl_8056FF68)->f3C) {
    case 3:
        fn_801A23DC(0x32, 1);
        break;
    case 1:
        flag = fn_801CC084(id) == 0;
        if (flag) {
            flag = ((s32 (*)(void *)) fn_801C113C)(arg0) == 0;
            if (flag) {
                fn_801A23DC(0x30, id);
            } else {
                fn_801A23DC(0x31, id);
            }
        } else {
            flag = fn_801CC084(arg0->f94) == 3;
            if (flag) {
                fn_801A23DC(0xA0, fn_801CC724(id));
            }
        }
        break;
    case 2:
        fn_801A23DC(0x32, ((T_lbl_8056FF68 *)lbl_8056FF68)->f30);
        fn_801A24E0(0x15, ((T_lbl_8056FF68 *)lbl_8056FF68)->f30);
        break;
    }
}

s32 fn_801C13A8(S801C0A04 *arg0) {
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
s32 fn_801CC084(s32);s32 fn_801CC724(s32);
Variant a,b,c,d,e;
s32 value,index,check,count;
s32 id=arg0->f94;
T_fn_801C13A8_obj *obj;
s32 mode=((T_lbl_8056FF68 *)lbl_8056FF68)->f3C;
switch (mode) {
default: goto fallback;
case 3:
fn_800A6B68(&a,0,50);
if(a.type==0) id=a.value.i; else if(a.type==1)id=(s32)a.value.f;else id=0;
if((s32)&a.obj!=0){obj=(T_fn_801C13A8_obj *)a.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}
return id&2;
case 1:
check=fn_801CC084(id)==0;
if(check){
check=((s32(*)(void*))fn_801C113C)(arg0)==0;
if(check){fn_800A6B68(&b,0,48);
if(b.type==0) value=b.value.i; else if(b.type==1)value=(s32)b.value.f;else value=0;
if((s32)&b.obj!=0){obj=(T_fn_801C13A8_obj *)b.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);}
fn_800A6B68(&c,0,49);
if(c.type==0) value=c.value.i; else if(c.type==1)value=(s32)c.value.f;else value=0;
if((s32)&c.obj!=0){obj=(T_fn_801C13A8_obj *)c.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);
}
check=fn_801CC084(arg0->f94)==3;
if(check){id=fn_801CC724(id);fn_800A6B68(&d,0,160);
if(d.type==0) value=d.value.i; else if(d.type==1)value=(s32)d.value.f;else value=0;
if((s32)&d.obj!=0){obj=(T_fn_801C13A8_obj *)d.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);}
goto fallback;
case 2:
index=((T_lbl_8056FF68 *)lbl_8056FF68)->f30;
fn_800A6B68(&e,0,50);
if(e.type==0) id=e.value.i; else if(e.type==1)id=(s32)e.value.f;else id=0;
if((s32)&e.obj!=0){obj=(T_fn_801C13A8_obj *)e.obj;if(obj){count=obj->f8-1;obj->f8=count;if(!count)fn_8037D0E8(obj,0);}}
return id&(1<<index);
fallback:return 1;
}
}

void fn_801C16CC(Obj80406E20V *arg0, s32 arg1) {
    ((S801BE6E0 *)arg0)->f458 = ((s32)((S801BE6E0 *)arg0)->f454);
    ((S801BE6E0 *)arg0)->f454 = arg1;
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->m801BFFF8();
    } else {
        arg0->m801C01AC();
    }
}

s32 fn_801C173C(void *object) {
s16 value;
void *arg0=object;

s32 fn_80007BA4(s32);
s16 n; s32 check; s32 result;
n = ((T_fn_801C173C_arg0 *)arg0)->f6C;
if(n < 1) check=0;
else { value=((T_fn_801C173C_arg0 *)arg0)->f6E; f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fA8; }
if(check) {result=((T_fn_801C173C_arg0 *)arg0)->f238->f28; if(result>=0)return result;}
result=((T_fn_801C173C_arg0 *)arg0)->f238->f24; if(result>=0)return result;
if(isUnset(((T_fn_801C173C_arg0 *)arg0)->f94)) {
n = ((T_fn_801C173C_arg0 *)arg0)->f6C;
if(n < 1) check=0;
else { value=((T_fn_801C173C_arg0 *)arg0)->f6E; f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fA8; }
if(check) return 1;
result=((T_fn_801C173C_arg0 *)arg0)->f94;
if(result==1) {
if(((Obj80406E20V*)arg0)->m801A86D4(0,1,1)||((Obj80406E20V*)arg0)->m801A8AB8(0,1,1)) return 2;

return 0;}
result=fn_80007BA4(result); return ((s32)~((result-2)|(2-result))>>31)&2;
}
if(Actor_IsType3(((T_fn_801C173C_arg0 *)arg0)->f94)) {
n = ((T_fn_801C173C_arg0 *)arg0)->f6C;
if(n < 1) check=0;
else { value=((T_fn_801C173C_arg0 *)arg0)->f6E; f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
check=ratio<=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fA8; }
if(check)return 1; return 0;
}
return 0;
}

void fn_801C19C8(S801C19C8 *arg0, s32 arg1) {
    extern s32 lbl_8056FFD0;
    void fn_801A2734(void *arg0, s32 arg1, f32 farg0);
    s32 v;
    u8 *entry;

    v = lbl_8056FFD0;
    entry = (u8 *) arg0->f238 + (arg1 * 8);
    if (v != 0 && ((T_fn_801C19C8_entry *)entry)->f60C >= 0) {
        fn_801A2734((void *) v, ((T_fn_801C19C8_entry *)entry)->f60C, ((T_fn_801C19C8_entry *)entry)->f610);
    }
}

M2C_UNK fn_801C19FC(s32 arg0) {
    extern s32 lbl_8056FFD0;
    s32 v;

    v = lbl_8056FFD0;
    if (v != 0) {
        return fn_801A2748((void *) v);
    }
    return v;
}

s32 fn_801C1A10(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;

    var_r3 = *fn_801C116C(arg0);
    if (((T_lbl_8056FF68 *)lbl_8056FF68)->f0 == 9 && var_r3 == 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801C1A50(S801C1A50 *arg0, s32 arg1) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    void fn_801CCE4C(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803C4630[];
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_801CD344((Arg801CD344)arg0->f21C, 6);
    if (temp_r30 == NULL || *(s8 *) temp_r30 == 0) {
        return 0;
    }
    var_r31 = fn_8001787C(0x58);
    if (var_r31 != NULL) {
        var_r31 = fn_801CC8E8(var_r31, arg0, lbl_803C4630, (s32) temp_r30);
    }
    if (var_r31 != NULL) {
        if (arg1 != 0) {
            fn_801CCE4C(var_r31, fn_800116AC(), 0);
        } else {
            fn_801CCE20(var_r31, fn_800116AC(), 0);
        }
        return (s32) var_r31;
    }
    fn_8000ED4C((char *) lbl_803C4630 + 0xD);
    return 0;
}

s32 fn_801C1B48(T_fn_801C1B48_arg0 *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8039E28C(s32);
    void *temp;
    void *buf;

    temp = arg0->f184;
    if (temp != NULL) {
        fn_8037D0E8(temp, 0);
        arg0->f184 = NULL;
    }
    buf = fn_8037CF7C(0x30, 0);
    arg0->f184 = buf;
    if (buf == NULL) {
        return 0;
    }
    fn_8039E28C((s32) buf);
    return 1;
}

s32 fn_801C1BB8(S801C1BB8 *arg0) {
    S801C1BB8_f468_f50_f2C *temp_r3;
    S801C1BB8_f468 *temp_r3_2;
    S801C1BB8_f468_f50 *temp_r3_3;

    temp_r3_2 = (S801C1BB8_f468 *)arg0->f468;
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
    extern void *lbl_8056FFBC;
    
    u32 fn_801C1CD4(void *, void *);
    f32 fn_80377728(void *, void *);
    typedef struct {
        u8 pad[0xBC];
        u8 pos[12];
        u8 pad2[0x264 - 0xC8];
        f32 radius;
        u8 pad3[0x454 - 0x268];
        u32 group;
    } Obj;
    void **list;
    u32 count;
    u32 i;
    Obj *other;
    Obj *self;
    f32 radius;
    f32 best;
    f32 dist;
    s32 ge;

    self = (Obj *)arg0;
    best = 100000.0f;
    i = 0;
    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (; i < count; list++, i++) {
        other = (Obj *)*list;
        if (other != self && self->group == other->group && fn_801C1CD4(self, other) != 0) {
            radius = other->radius;
            dist = fn_80377728(self->pos, other->pos) - radius;
            ge = dist >= best;
            if (!ge) {
                best = dist;
            }
        }
    }
    return best;
}

u32 fn_801C1CD4(void *arg0, void *arg1);

u32 fn_801C1CD4(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = ((T_fn_801C1BFC_other *)arg1)->f48;
    if ((u32) (temp_r4 - 2) <= 1U) {
        return 0U;
    }
    if ((s32) ((Obj80406E20 *)arg0)->f48 == 0) {
        return (temp_r4 - 1) == 0;
    }
    return (u32) ((1 - temp_r4) | (temp_r4 - 1)) >> 0x1FU;
}

M2C_UNK fn_800A6B68(void *,s32,s32);

M2C_UNK fn_801C6614(void *);

#pragma pop

static inline void Body801C4808(S_Body801C4808_801BE824 *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_801C0C48(void *);
    s32 fn_800B4718(void *);
    s32 fn_801C128C(void *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void fn_801C2FA8(void *, s32, s32);
    void fn_801C319C(void *);
    s32 fn_8019F8C0(void *);
    s32 fn_8019F284(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    void *b;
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
    void *a;
    s32 total;
    void *obj;
    s32 offset;
    s32 t;
    s32 cur;
    s32 st;
    void *cfg;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    base = (s32 *) ((u8 *) arg0->f48 + 0x354);
    min = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f1D4;
    count = ((u32)((T_801BE824_44 *)arg0->f48)->f4E0);
    walk = base;
    i = 0;
    for (; i < count; walk++, i++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk);
        offset = ((S801A67E0 *)obj)->f8A + fn_80169618(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), ((S801A67E0 *)obj)->f94);
        height = ((S801A67E0 *)obj)->f84;
        total = fn_801C0C48(obj) + (height + offset);
        cfg = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
        t = fn_801A64EC(obj, 3);
        cur = (((T_lbl_8056FFBC_f50 *)cfg)->f1D4 - total) - fn_800B4718((void *) t);
        ((S801A67E0 *)obj)->f98 = cur;
        if (cur < min) min = cur;
    }
    while ((v = ((T_lbl_8056FF68 *)lbl_8056FF68)->f10) <= min) {
        min -= v;
        ((Sub34V *) ((u8 *) arg0 + 0x34))->m8019A3D0(6);
    }
    t = min - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base);
        ((S801A67E0 *)obj)->f98 -= x;
        base++;
    }
    if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f10 -= x;
    a = NULL;
    b = NULL;
    st = fn_8019F8C0((u8 *) arg0 + 0x34);
    if (st == 13) {
        if (((T_801BE824_44 *)arg0->f48)->f4E0 != 0) {
            a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1388, 0);
            b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        }
    } else if (st == 3) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x7530, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 16) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x4E39, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 21) {
        if (((T_801BE824_44 *)arg0->f48)->f4E0 != 0) {
            a = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, ((T_801BE824_44 *)arg0->f48)->f354);
        }
    } else if (st == 22) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0xC351, 0);
    } else if (st == 23) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 25) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x2729, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    }
    if (a) M2C_FIELD(a, s32 *, 0x98) = 0;
    if (b) ((T_Body801C4808_b *)b)->f98 = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        fn_801C2FA8(arg0, M2C_FIELD(a, s32 *, 0x90), 0);
    }
}

void fn_801C4808(void *arg0);

s32 fn_803767F0(void *,void *);
s32 fn_80377264(void *,void *);

void fn_801CCE4C(void *arg0,s32 arg1,s32 arg2);

extern const char lbl_803C4630[64] = 
    "def+SLG/UNIT\0"
    "[Error][SLG][Unit] Fail to read wreck model.\0\0\0\0\0\0";

u8 lbl_8044AF00[1592] = {0};

} /* extern "C" */
