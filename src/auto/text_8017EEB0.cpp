/* Functions from 0x8017EEC0 to 0x801836EC, found by decomp-toolkit. */
#include "common.h"
#include "cls/S801A67E0.h"
#include "cls/Obj80406E20.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T801828A0_value: object behind ActorValue8018119C:obj, fn_8017F330:v2, fn_8018119C:value, fn_80182490:value (+1 more) (inferred from its accesses, s51) */
#define T801828A0_value_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    void *f21C; \
    u8 p220[0x1B8]; \
    f32 f3D8; \
    f32 f3DC; \
    u8 p3E0[0x84]; \
    void *f464;
typedef struct T801828A0_value { T801828A0_value_MEMBERS } T801828A0_value;
/* R_fn_8000D760: object returned by fn_8000D760 (s52) */
#define R_fn_8000D760_MEMBERS \
    void *f0; \
    void *f4; \
    void *f8; \
    u8 pC[0x290]; \
    s32 f29C; \
    s32 f2A0; \
    u8 p2A4[0x8]; \
    s32 f2AC; \
    s32 f2B0; \
    u8 p2B4[0xC]; \
    void *f2C0;
typedef struct R_fn_8000D760 { R_fn_8000D760_MEMBERS } R_fn_8000D760;
/* R_fn_8019F1A4: object returned by fn_8019F1A4 (s52) */
#define R_fn_8019F1A4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94;
typedef struct R_fn_8019F1A4 { R_fn_8019F1A4_MEMBERS } R_fn_8019F1A4;
/* Obj80404D28_f2B0: object pointed to by Obj80404D28.f2B0 (pointee struct, s52) */
#define Obj80404D28_f2B0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct Obj80404D28_f2B0 { Obj80404D28_f2B0_MEMBERS } Obj80404D28_f2B0;
/* S_ActorRatio80180CB0_8017EEB0: first parameter of ActorRatio80180CB0 */
#define S_ActorRatio80180CB0_8017EEB0_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_ActorRatio80180CB0_8017EEB0 { S_ActorRatio80180CB0_8017EEB0_MEMBERS } S_ActorRatio80180CB0_8017EEB0;
/* S_GetIntValue_8017EEB0: first parameter of GetIntValue; merged with S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0, S_GetIntValue_8017EEB0 (s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_GetIntValue_8017EEB0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    u8 p18[0xC]; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0xC]; \
    s32 f38; \
    u8 p3C[0x280]; \
    u16 f2BC; \
    u8 p2BE[0x16]; \
    s32 f2D4;
typedef struct S_GetIntValue_8017EEB0 { S_GetIntValue_8017EEB0_MEMBERS } S_GetIntValue_8017EEB0;
/* S8017EF74: first parameter of fn_8017EF74; merged with 25 other structs of this unit with a compatible layout (s52) */
#define S8017EF74_MEMBERS \
    u8 p0[0x2BC]; \
    u16 f2BC;
typedef struct S8017EF74 { S8017EF74_MEMBERS } S8017EF74;
/* Obj80404D28: vtable lbl_80404D28 (auto/text_8017EEB0.c) */
#define Obj80404D28_MEMBERS \
    u8 p0[0x2B0]; \
    Obj80404D28_f2B0 *f2B0; \
    u8 p2B4[0x20]; \
    s32 f2D4;
typedef struct Obj80404D28 { Obj80404D28_MEMBERS } Obj80404D28;
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801A67E0_f1A8 S801A67E0_f1A8;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_8017EF74_obj T_fn_8017EF74_obj;
typedef struct T_fn_8017F0A0_obj T_fn_8017F0A0_obj;
typedef struct T_fn_8017F1C8_obj T_fn_8017F1C8_obj;
typedef struct T_fn_8017F330_obj T_fn_8017F330_obj;
typedef struct T_fn_8017F518_obj T_fn_8017F518_obj;
typedef struct T_fn_8017F518_item T_fn_8017F518_item;
typedef struct T_fn_8017F7EC_obj T_fn_8017F7EC_obj;
typedef struct T_fn_8017F958_obj T_fn_8017F958_obj;
typedef struct T_fn_8017FAC0_obj T_fn_8017FAC0_obj;
typedef struct T_fn_8017FCA8_obj T_fn_8017FCA8_obj;
typedef struct T_fn_8017FE10_obj T_fn_8017FE10_obj;
typedef struct T_fn_8017FFF8_obj T_fn_8017FFF8_obj;
typedef struct T_fn_801800C4_obj T_fn_801800C4_obj;
typedef struct T_fn_801801B4_obj T_fn_801801B4_obj;
typedef struct T_fn_80180338_obj T_fn_80180338_obj;
typedef struct T_fn_801808C4_obj T_fn_801808C4_obj;
typedef struct T_fn_801809A4_obj T_fn_801809A4_obj;
typedef struct T_fn_80180B44_obj T_fn_80180B44_obj;
typedef struct T_fn_80180CB0_obj T_fn_80180CB0_obj;
typedef struct T_fn_80180EC4_obj T_fn_80180EC4_obj;
typedef struct T_fn_80181030_obj T_fn_80181030_obj;
typedef struct T_fn_8018119C_obj T_fn_8018119C_obj;
typedef struct T_fn_80181390_item T_fn_80181390_item;
typedef struct T_fn_80181390_obj T_fn_80181390_obj;
typedef struct T_fn_80181490_obj T_fn_80181490_obj;
typedef struct T_fn_80181534_obj T_fn_80181534_obj;
typedef struct T_fn_80181534_actor T_fn_80181534_actor;
typedef struct T_fn_8018191C_actor T_fn_8018191C_actor;
typedef struct T_fn_8018191C_data T_fn_8018191C_data;
typedef struct T_fn_8018191C_obj T_fn_8018191C_obj;
typedef struct T_fn_80181B48_obj T_fn_80181B48_obj;
typedef struct T_fn_80181C74_obj T_fn_80181C74_obj;
typedef struct T_fn_80181E58_obj T_fn_80181E58_obj;
typedef struct T_fn_80182104_obj T_fn_80182104_obj;
typedef struct T_fn_801821C0_obj T_fn_801821C0_obj;
typedef struct T_fn_80182328_obj T_fn_80182328_obj;
typedef struct T_fn_80182490_table T_fn_80182490_table;
typedef struct T_fn_80182490_table_f18 T_fn_80182490_table_f18;
typedef struct T_fn_80182490_entry T_fn_80182490_entry;
typedef struct T_fn_801828A0_table T_fn_801828A0_table;
typedef struct T_fn_801828A0_table_f18 T_fn_801828A0_table_f18;
typedef struct T_fn_801828A0_entry T_fn_801828A0_entry;
typedef struct T_fn_80182CB0_p T_fn_80182CB0_p;
typedef struct T_fn_80182CB0_obj T_fn_80182CB0_obj;
typedef struct T_fn_80182F4C_obj T_fn_80182F4C_obj;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x14]; \
    struct S801A67E0 *f68; \
    u8 p6C[0x348]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    u8 p34[0x8]; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x34]; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    u8 p8C[0x34]; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    u8 pCC[0x34]; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x34]; \
    s32 f140; \
    s32 f144; \
    s32 f148; \
    u8 p14C[0x34]; \
    s32 f180; \
    s32 f184; \
    s32 f188; \
    u8 p18C[0x34]; \
    s32 f1C0; \
    s32 f1C4; \
    s32 f1C8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    u8 p8C[0x10]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801A67E0_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801A67E0_f1A8 { S801A67E0_f1A8_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x7C]; \
    f32 fA8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_8017EF74_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017EF74_obj { T_fn_8017EF74_obj_MEMBERS };
#define T_fn_8017F0A0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017F0A0_obj { T_fn_8017F0A0_obj_MEMBERS };
#define T_fn_8017F1C8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017F1C8_obj { T_fn_8017F1C8_obj_MEMBERS };
#define T_fn_8017F330_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017F330_obj { T_fn_8017F330_obj_MEMBERS };
#define T_fn_8017F518_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017F518_obj { T_fn_8017F518_obj_MEMBERS };
#define T_fn_8017F518_item_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1CC]; \
    f32 f264;
struct T_fn_8017F518_item { T_fn_8017F518_item_MEMBERS };
#define T_fn_8017F7EC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017F7EC_obj { T_fn_8017F7EC_obj_MEMBERS };
#define T_fn_8017F958_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017F958_obj { T_fn_8017F958_obj_MEMBERS };
#define T_fn_8017FAC0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017FAC0_obj { T_fn_8017FAC0_obj_MEMBERS };
#define T_fn_8017FCA8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017FCA8_obj { T_fn_8017FCA8_obj_MEMBERS };
#define T_fn_8017FE10_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017FE10_obj { T_fn_8017FE10_obj_MEMBERS };
#define T_fn_8017FFF8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8017FFF8_obj { T_fn_8017FFF8_obj_MEMBERS };
#define T_fn_801800C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801800C4_obj { T_fn_801800C4_obj_MEMBERS };
#define T_fn_801801B4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801801B4_obj { T_fn_801801B4_obj_MEMBERS };
#define T_fn_80180338_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80180338_obj { T_fn_80180338_obj_MEMBERS };
#define T_fn_801808C4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801808C4_obj { T_fn_801808C4_obj_MEMBERS };
#define T_fn_801809A4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801809A4_obj { T_fn_801809A4_obj_MEMBERS };
#define T_fn_80180B44_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80180B44_obj { T_fn_80180B44_obj_MEMBERS };
#define T_fn_80180CB0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80180CB0_obj { T_fn_80180CB0_obj_MEMBERS };
#define T_fn_80180EC4_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80180EC4_obj { T_fn_80180EC4_obj_MEMBERS };
#define T_fn_80181030_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181030_obj { T_fn_80181030_obj_MEMBERS };
#define T_fn_8018119C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8018119C_obj { T_fn_8018119C_obj_MEMBERS };
#define T_fn_80181390_item_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_fn_80181390_item { T_fn_80181390_item_MEMBERS };
#define T_fn_80181390_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181390_obj { T_fn_80181390_obj_MEMBERS };
#define T_fn_80181490_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181490_obj { T_fn_80181490_obj_MEMBERS };
#define T_fn_80181534_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181534_obj { T_fn_80181534_obj_MEMBERS };
#define T_fn_80181534_actor_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct T_fn_80181534_actor { T_fn_80181534_actor_MEMBERS };
#define T_fn_8018191C_actor_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0x3BC]; \
    s32 f454;
struct T_fn_8018191C_actor { T_fn_8018191C_actor_MEMBERS };
#define T_fn_8018191C_data_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct T_fn_8018191C_data { T_fn_8018191C_data_MEMBERS };
#define T_fn_8018191C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8018191C_obj { T_fn_8018191C_obj_MEMBERS };
#define T_fn_80181B48_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181B48_obj { T_fn_80181B48_obj_MEMBERS };
#define T_fn_80181C74_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181C74_obj { T_fn_80181C74_obj_MEMBERS };
#define T_fn_80181E58_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80181E58_obj { T_fn_80181E58_obj_MEMBERS };
#define T_fn_80182104_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80182104_obj { T_fn_80182104_obj_MEMBERS };
#define T_fn_801821C0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801821C0_obj { T_fn_801821C0_obj_MEMBERS };
#define T_fn_80182328_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80182328_obj { T_fn_80182328_obj_MEMBERS };
#define T_fn_80182490_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80182490_table_f18 *f18; \
    void *f1C;
struct T_fn_80182490_table { T_fn_80182490_table_MEMBERS };
#define T_fn_80182490_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80182490_table_f18 { T_fn_80182490_table_f18_MEMBERS };
#define T_fn_80182490_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80182490_entry { T_fn_80182490_entry_MEMBERS };
#define T_fn_801828A0_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_801828A0_table_f18 *f18; \
    void *f1C;
struct T_fn_801828A0_table { T_fn_801828A0_table_MEMBERS };
#define T_fn_801828A0_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_801828A0_table_f18 { T_fn_801828A0_table_f18_MEMBERS };
#define T_fn_801828A0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801828A0_entry { T_fn_801828A0_entry_MEMBERS };
#define T_fn_80182CB0_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80182CB0_p { T_fn_80182CB0_p_MEMBERS };
#define T_fn_80182CB0_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80182CB0_obj { T_fn_80182CB0_obj_MEMBERS };
#define T_fn_80182F4C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80182F4C_obj { T_fn_80182F4C_obj_MEMBERS };
/* Obj80404D58: vtable lbl_80404D58 (auto/text_8017EEB0.c) */
#define Obj80404D58_MEMBERS
typedef struct Obj80404D58 { u8 unused; } Obj80404D58;
extern void *lbl_80404938[0xFC];
extern void *lbl_80404D28[0xC];
static inline f32 ActorRatio80180CB0(S_ActorRatio80180CB0_8017EEB0 *value) {
f32 fn_80381560(s32);

f32 d,r; s16 n;
if(value->f6C<=0) return 0.0f;
n=value->f6E;
d=fn_80381560(value->f6C);
r=fn_80381560(n)/d;
if(r>1.0f) r=1.0f;
if(r<0.0f) r=0.0f;
return r;
}
struct VSub80182CB0 { virtual void v00() = 0; virtual void v01(s32) = 0; virtual void v02() = 0; virtual void v03(s32) = 0; };
struct VActor8018119C {
 u8 pad[0x10];
 virtual void v00();
 virtual void v01();
 virtual void v02();
 virtual void v03();
 virtual void v04();
 virtual void v05();
 virtual void v06();
 virtual void v07();
 virtual void v08();
 virtual void v09();
 virtual void v10();
 virtual void v11();
 virtual void v12();
 virtual void v13();
 virtual void v14();
 virtual void v15();
 virtual void v16();
 virtual void v17();
 virtual void v18();
 virtual void v19();
 virtual void v20();
 virtual void v21();
 virtual void v22();
 virtual void v23();
 virtual void v24();
 virtual void v25();
 virtual void v26();
 virtual void v27();
 virtual void v28();
 virtual void v29();
 virtual void v30();
 virtual void v31();
 virtual void v32();
 virtual void v33();
 virtual void v34();
 virtual void v35();
 virtual void v36();
 virtual void v37();
 virtual void v38();
 virtual void v39();
 virtual void v40();
 virtual void v41();
 virtual void v42();
 virtual void v43();
 virtual void v44();
 virtual void v45();
 virtual void v46();
 virtual s32 v47(s32,s32);
};
static inline s32 ActorValue8018119C(void *obj,s32 a,s32 b) { return ((VActor8018119C *)obj)->v47(a,b); }

typedef struct {
    u8 pad[4];
    void *field;
} Inner_80178FB4;
typedef struct {
    u8 pad0[0x29C];
    Inner_80178FB4 inner;
    u8 pad1[0xC];
    void *field2B0;
} Obj_80178FB4;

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

static inline s32 GetIntValue(void *arg0) {
    if (((S_GetIntValue_8017EEB0 *)arg0)->f24 == 0) {
        return ((S_GetIntValue_8017EEB0 *)arg0)->f14;
    }
    if (((S_GetIntValue_8017EEB0 *)arg0)->f24 == 1) {
        return (s32) M2C_FIELD(arg0, f32 *, 0x14);
    }
    return 0;
}

void *fn_8017EEC0(s32 arg0) {
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    extern M2C_UNK fn_800735AC[];
    extern M2C_UNK fn_80007508[];
    extern M2C_UNK lbl_803EB318[7];
    R_fn_8000D760 *temp_r3;

    temp_r3 = (R_fn_8000D760 *)fn_8000D760(0x2D8);
    if (temp_r3 != NULL) {
        if (arg0 != 0) {
            arg0 += 4;
        }
        temp_r3->f0 = lbl_803EB318;
        fn_80215630((char *) temp_r3 + 0x14, fn_800735AC, fn_80007508, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        fn_8019A248((s32) temp_r3 + 0x2C0, arg0);
        temp_r3->f0 = lbl_80404D28;
        temp_r3->f2C0 = (char *) lbl_80404D28 + 0x1C;
    }
    return temp_r3;
}

void fn_8017EF74(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017EF74_obj *)obj)->f8-1; ((T_fn_8017EF74_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=((S801A67E0 *)value)->f90; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017EF74_obj *)obj)->f8-1; ((T_fn_8017EF74_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F0A0(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
M2C_UNK fn_80011EB8(s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017F0A0_obj *)obj)->f8-1; ((T_fn_8017F0A0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=((S801A67E0 *)value)->f94; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017F0A0_obj *)obj)->f8-1; ((T_fn_8017F0A0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F1C8(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F1A4(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; R_fn_8019F1A4 *value;
value=(R_fn_8019F1A4 *)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017F1C8_obj *)obj)->f8-1; ((T_fn_8017F1C8_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f94; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017F1C8_obj *)obj)->f8-1; ((T_fn_8017F1C8_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F330(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_8019F284(void *, s32);
    s32 fn_801C1074(void *, void *);
    extern void *lbl_8056FFBC;
    Variant b;
    Variant a;
    void *obj;
    s32 count;
    s32 value;
    void *v1;
    void *v2;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v1 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, value);
    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        value = 0;
    }
    v2 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, value);
    if (v1 == NULL || v2 == NULL) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        if (b.obj != NULL) {
            if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0);
        }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((u8 *) arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = ((T_fn_8017F330_obj *)obj)->f8 - 1;
                ((T_fn_8017F330_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        a.obj = NULL;
        a.value.i = 0;
        a.type = 0;
        a.value.i = fn_801C1074(v1, v2) != 0;
        a.type = 0;
        obj = a.obj;
        if (obj != NULL) {
            if (--((T_fn_8017F330_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0);
        }
        a.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((u8 *) arg0 + 0x29C, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = ((T_fn_8017F330_obj *)obj)->f8 - 1;
                ((T_fn_8017F330_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8017F518(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
s32 fn_801C113C(void);
f32 fn_80377728(void *, void *);
extern void *lbl_8056FFBC;
Variant c; Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
f32 radius; f32 range; f32 r2; u32 n; void **list; u32 i; void *item; void *sys; BOOL flag;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value) { c.obj = 0; c.value.i = 0; c.type = 0;
if (c.obj) { if (--M2C_FIELD(c.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
c.obj = 0;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&c);
if ((char *)&c + 4 != 0) { obj=c.obj; if (obj) { count=((T_fn_8017F518_obj *)obj)->f8-1; ((T_fn_8017F518_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
radius = value->f264;
flag = !fn_801C113C();
if (flag) { sys = lbl_8056FFBC; range = ((T_lbl_8056FFBC *)sys)->f50->f24; }
else { sys = lbl_8056FFBC; range = ((T_lbl_8056FFBC *)sys)->f50->f28; }
n = ((T_lbl_8056FFBC *)sys)->f3B4;
list = (void **)((u8 *)sys + 0x228);
for (i = 0; i < n; list++, i++) {
item = *list;
if (value != item && ((T_fn_8017F518_item *)item)->f94 == GetIntValue((u8 *)arg0 + 0x14)) {
r2 = ((T_fn_8017F518_item *)item)->f264;
if (fn_80377728((u8 *)value + 0xBC, (u8 *)item + 0xBC) - radius - r2 <= range) {
b.obj = 0; b.value.i = 1; b.type = 0;
if (b.obj) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = 0;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if ((char *)&b + 4 != 0) { obj=b.obj; if (obj) { count=((T_fn_8017F518_obj *)obj)->f8-1; ((T_fn_8017F518_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } } }
a.obj = 0; a.value.i = 0; a.type = 0;
if (a.obj) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = 0;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if ((char *)&a + 4 != 0) { obj=a.obj; if (obj) { count=((T_fn_8017F518_obj *)obj)->f8-1; ((T_fn_8017F518_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
}
#pragma pop
void fn_8017F7EC(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017F7EC_obj *)obj)->f8-1; ((T_fn_8017F7EC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=(s32)value->f9C; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017F7EC_obj *)obj)->f8-1; ((T_fn_8017F7EC_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017F958(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017F958_obj *)obj)->f8-1; ((T_fn_8017F958_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f6E; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017F958_obj *)obj)->f8-1; ((T_fn_8017F958_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FAC0(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;

Variant b; Variant a; void *obj; s32 count; Obj80406E20 *p; f32 r; f32 d; s16 n;
p = (Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if (p == NULL) { b.value.i = 0; b.obj = NULL; b.value.f = 0.0f; b.type = 1;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017FAC0_obj *)obj)->f8-1; ((T_fn_8017FAC0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0;
if (p->f6C <= 0) { r = 0.0f; } else { n = p->f6E; d = fn_80381560(p->f6C); r = fn_80381560(n) / d; if (r > 1.0f) r = 1.0f; if (r < 0.0f) r = 0.0f; }
a.value.f = r; a.type = 1;
obj = a.obj;
if (obj != NULL) { if (--((T_fn_8017FAC0_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017FAC0_obj *)obj)->f8-1; ((T_fn_8017FAC0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FCA8(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *, s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((char *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017FCA8_obj *)obj)->f8-1; ((T_fn_8017FCA8_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f74; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017FCA8_obj *)obj)->f8-1; ((T_fn_8017FCA8_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FE10(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;

Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value; f32 r; f32 d; s16 n;
value=(Obj80406E20 *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.value.i = 0; b.obj = NULL; b.value.f = 0.0f; b.type = 1;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8017FE10_obj *)obj)->f8-1; ((T_fn_8017FE10_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0;
if (value->f72 <= 0) { r = 0.0f; } else { n = value->f74; d = fn_80381560(value->f72); r = fn_80381560(n) / d; if (r > 1.0f) r = 1.0f; if (r < 0.0f) r = 0.0f; }
a.value.f = r; a.type = 1;
obj = a.obj;
if (obj != NULL) { if (--((T_fn_8017FE10_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8017FE10_obj *)obj)->f8-1; ((T_fn_8017FE10_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8017FFF8(S8017EF74 *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Tmp v;
    void *obj;
    s32 count;
    s32 total;
    u32 i;

    total = 0;
    for (i = 0; i < ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4; i++) {
        if (M2C_FIELD(((void **) ((char *) lbl_8056FFBC + 0x228))[i], s32 *, 0x48) == 1) {
            total++;
        }
    }
    v.ptr = NULL;
    v.f0 = total;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = ((T_fn_8017FFF8_obj *)obj)->f8 - 1;
        ((T_fn_8017FFF8_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}
void fn_801800C4(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_801CC084(s32);
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    v.value.i = fn_801CC084(value);
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = ((T_fn_801800C4_obj *)obj)->f8 - 1;
        ((T_fn_801800C4_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_801800C4_obj *)obj)->f8 - 1;
            ((T_fn_801800C4_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801801B4(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
s32 fn_801C113C(void);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count;
if(fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0)) == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_801801B4_obj *)obj)->f8-1; ((T_fn_801801B4_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=fn_801C113C(); a.type=0;
obj = a.obj;
if (obj != NULL) { if (--((T_fn_801801B4_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_801801B4_obj *)obj)->f8-1; ((T_fn_801801B4_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80180338(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
s32 fn_801CC084(s32);
extern void *lbl_8056FF68;
Variant n; Variant a0; Variant b0; Variant a1; Variant b1; Variant a2; Variant b2; Variant d;
void *obj; s32 count; s32 v; s32 value; s32 sum;
v = GetIntValue(arg0);
if (fn_801CC084(v) != 0) { n.obj = NULL; n.value.i = 0; n.type = 0;
if (n.obj != NULL) { if (--M2C_FIELD(n.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
n.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&n);
if (&n.obj != NULL) { obj=n.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
if (arg0->f38 == 0) {
value = arg0->f28;
} else if (arg0->f38 == 1) {
value = (s32) M2C_FIELD(arg0, f32 *, 0x28);
} else {
value = 0;
}
switch (value) {
case 0:
if (v == 0) { sum = ((T_lbl_8056FF68 *)lbl_8056FF68)->f48+((T_lbl_8056FF68 *)lbl_8056FF68)->f88;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->fC8;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f108;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f148;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f188;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f1C8;
a0.obj = NULL; a0.value.i = sum; a0.type = 0;
if (a0.obj != NULL) { if (--M2C_FIELD(a0.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a0.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a0);
if (&a0.obj != NULL) { obj=a0.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } else { b0.obj = NULL; b0.value.i = 0; b0.type = 0; b0.value.i = M2C_FIELD(lbl_8056FF68,s32*,(v * 0x10 + 2) * 4); b0.type = 0;
if (b0.obj != NULL) { if (--M2C_FIELD(b0.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b0.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b0);
if (&b0.obj != NULL) { obj=b0.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
case 1:
if (v == 0) { sum = ((T_lbl_8056FF68 *)lbl_8056FF68)->f44+((T_lbl_8056FF68 *)lbl_8056FF68)->f84;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->fC4;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f104;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f144;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f184;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f1C4;
a1.obj = NULL; a1.value.i = sum; a1.type = 0;
if (a1.obj != NULL) { if (--M2C_FIELD(a1.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a1.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a1);
if (&a1.obj != NULL) { obj=a1.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } else { b1.obj = NULL; b1.value.i = 0; b1.type = 0; b1.value.i = M2C_FIELD(lbl_8056FF68,s32*,(v * 0x10 + 1) * 4); b1.type = 0;
if (b1.obj != NULL) { if (--M2C_FIELD(b1.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b1.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b1);
if (&b1.obj != NULL) { obj=b1.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
case 2:
if (v == 0) { sum = ((T_lbl_8056FF68 *)lbl_8056FF68)->f40+((T_lbl_8056FF68 *)lbl_8056FF68)->f80;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->fC0;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f100;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f140;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f180;
sum += ((T_lbl_8056FF68 *)lbl_8056FF68)->f1C0;
a2.obj = NULL; a2.value.i = sum; a2.type = 0;
if (a2.obj != NULL) { if (--M2C_FIELD(a2.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a2.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a2);
if (&a2.obj != NULL) { obj=a2.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; } else { b2.obj = NULL; b2.value.i = 0; b2.type = 0; b2.value.i = M2C_FIELD(lbl_8056FF68,s32*,(v * 0x10) * 4); b2.type = 0;
if (b2.obj != NULL) { if (--M2C_FIELD(b2.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b2.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b2);
if (&b2.obj != NULL) { obj=b2.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
return; }
default:
d.obj = NULL; d.value.i = 0; d.type = 0;
if (d.obj != NULL) { if (--M2C_FIELD(d.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
d.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&d);
if (&d.obj != NULL) { obj=d.obj; if (obj != NULL) { count=((T_fn_80180338_obj *)obj)->f8-1; ((T_fn_80180338_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } }
break;
}
}

void fn_801808C4(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    Variant v;
    void *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        value = 0;
    }
    if (lbl_8056FF6C == 0) {
        ((T_lbl_8056FF68 *)lbl_8056FF68)->f30 = value;
    }
    v.obj = NULL;
    v.value.i = 1;
    v.type = 0;
    if (v.obj != NULL) {
        if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
            fn_8037D0E8(0, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_801808C4_obj *)obj)->f8 - 1;
            ((T_fn_801808C4_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_801809A4(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F2E8(void *,s32,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F2E8((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0),GetIntValue((u8 *)arg0+0x14));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_801809A4_obj *)obj)->f8-1; ((T_fn_801809A4_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f90; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_801809A4_obj *)obj)->f8-1; ((T_fn_801809A4_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80180B44(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_80180B44_obj *)obj)->f8-1; ((T_fn_80180B44_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f3B4; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_80180B44_obj *)obj)->f8-1; ((T_fn_80180B44_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80180CB0(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
f32 fn_80381560(s32);
extern void *lbl_8056FFBC;

Variant b; Variant a; void *obj; s32 count; S_ActorRatio80180CB0_8017EEB0 *value; f32 r; f32 d; s16 n; s32 flag;
value=(S_ActorRatio80180CB0_8017EEB0 *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == 0) { b.obj = 0; b.value.i = -1; b.type = 0;
if (b.obj != 0) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = 0;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != 0) { obj=b.obj; if (obj != 0) { count=((T_fn_80180CB0_obj *)obj)->f8-1; ((T_fn_80180CB0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = 0; a.value.i = 0; a.type = 0;
if(value->f6C<=0) flag=0;
else {
r=ActorRatio80180CB0(value);
flag=r<=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->fA8;
}
a.value.i = flag!=0; a.type = 0;
obj = a.obj;
if (obj != 0) { if (--((T_fn_80180CB0_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
a.obj = 0;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != 0) { obj=a.obj; if (obj != 0) { count=((T_fn_80180CB0_obj *)obj)->f8-1; ((T_fn_80180CB0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}
#pragma pop

void fn_80180EC4(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_80180EC4_obj *)obj)->f8-1; ((T_fn_80180EC4_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f454; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_80180EC4_obj *)obj)->f8-1; ((T_fn_80180EC4_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80181030(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_80181030_obj *)obj)->f8-1; ((T_fn_80181030_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f4C0; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_80181030_obj *)obj)->f8-1; ((T_fn_80181030_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_8018119C(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; void *value;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = -1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_8018119C_obj *)obj)->f8-1; ((T_fn_8018119C_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=ActorValue8018119C(value,GetIntValue((u8 *)arg0+0x14),GetIntValue((u8 *)arg0+0x28)); a.type=0;
obj=a.obj; if (obj != NULL) { if (--((T_fn_8018119C_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_8018119C_obj *)obj)->f8-1; ((T_fn_8018119C_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80181390(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *); M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern void *lbl_8056FFBC;
Variant v; void *obj; s32 count; s32 total; void *item; u32 i;
total=0;
for(i=0;i<((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;i++){
item=((void**)((char*)lbl_8056FFBC+0x228))[i];
if(((T_fn_80181390_item *)item)->f94==GetIntValue(arg0))total++;
}
v.obj=NULL;v.value.i=total;v.type=0;
if(v.obj!=NULL){if(--M2C_FIELD(v.obj,s32*,8)==0){fn_8037D0E8(NULL,0);}}
v.obj=NULL;
arg0->f2BC=(u16)(arg0->f2BC|0x80);
fn_8009AE54((char*)arg0+0x29C,&v);
if(((char*)&v+4!=NULL)&&(v.obj!=NULL)){
obj=v.obj;count=((T_fn_80181390_obj *)obj)->f8-1;((T_fn_80181390_obj *)obj)->f8=count;
if(count==0)fn_8037D0E8(obj,0);
}
}
void fn_80181490(S8017EF74 *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FF68;
    Tmp v;
    void *obj;
    s32 count;

    v.ptr = NULL;
    v.f0 = 0;
    v.f10 = NULL;
    v.f0 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f3C;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = ((T_fn_80181490_obj *)obj)->f8 - 1;
        ((T_fn_80181490_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80181534(S8017EF74 *arg0){
M2C_UNK fn_8009AE54(void*,void*);M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_8019F284(void*,s32);void *fn_8018667C(void*,s32);
s32 fn_800A8A70(void*,u32);s32 fn_800A8AD0(void*,void*,u32,void*);
void fn_801C8D28(void*);s32 fn_803767F0(void*,void*);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;
u8 box[36];Variant e,d,c,b,a;void *obj;s32 count;
Obj80406E20 *value; void *actor; void *sys; s32 id,manager,mask,flags;u32 i,n;void *base;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value){e.obj=0;e.value.i=0;e.type=0;
if(e.obj){if(--M2C_FIELD(e.obj,s32*,8)==0)fn_8037D0E8(0,0);}
e.obj=0;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&e);
if((char*)&e+4!=0){obj=e.obj;if(obj){count=((T_fn_80181534_obj *)obj)->f8-1;((T_fn_80181534_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
if(!((u32)value->f54&0x10000)){d.obj=0;d.value.i=0;d.type=0;
if(d.obj){if(--M2C_FIELD(d.obj,s32*,8)==0)fn_8037D0E8(0,0);}
d.obj=0;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&d);
if((char*)&d+4!=0){obj=d.obj;if(obj){count=((T_fn_80181534_obj *)obj)->f8-1;((T_fn_80181534_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
id=value->f454;
manager=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f80:0;
actor=fn_8018667C((void*)manager,id);
if(!actor){c.obj=0;c.value.i=0;c.type=0;
if(c.obj){if(--M2C_FIELD(c.obj,s32*,8)==0)fn_8037D0E8(0,0);}
c.obj=0;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&c);
if((char*)&c+4!=0){obj=c.obj;if(obj){count=((T_fn_80181534_obj *)obj)->f8-1;((T_fn_80181534_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
mask=GetIntValue((u8*)arg0+0x14);
id*=0x17C;
mask=0x1000000<<(mask-1);
n=((T_fn_80181534_actor *)actor)->f30;
for(i=0;i<n;i++){
flags=fn_800A8A70((u8*)actor+0x14,i);
if(flags&mask){
sys=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
base=sys?(u8 *)((T_lbl_8056FFBC_f50 *)sys)->f20+id:0;
if(fn_800A8AD0((u8*)actor+0x14,box,i,base?(u8*)base+0xD0:0)){
fn_801C8D28(value);
if(fn_803767F0((u8*)value+0x244,box)){b.obj=0;b.value.i=1;b.type=0;
if(b.obj){if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=0;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if((char*)&b+4!=0){obj=b.obj;if(obj){count=((T_fn_80181534_obj *)obj)->f8-1;((T_fn_80181534_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}
return;}
}}}
a.obj=0;a.value.i=0;a.type=0;
if(a.obj){if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=0;
arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if((char*)&a+4!=0){obj=a.obj;if(obj){count=((T_fn_80181534_obj *)obj)->f8-1;((T_fn_80181534_obj *)obj)->f8=count;if(count==0)fn_8037D0E8(obj,0);}}

}
#pragma pop

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8018191C(S8017EF74 *arg0) {
 M2C_UNK fn_8009AE54(void *, void *);
 M2C_UNK fn_8037D0E8(void *, M2C_UNK);
 s32 fn_800A8A70(void *, u32);
 s32 fn_800A8AD0(void *, void *, u32, void *);
 void *fn_8018667C(void *, s32);
 void fn_801C8D28(void *);
 s32 fn_803767F0(void *, void *);
 extern void *lbl_8056FF88;
 extern void *lbl_8056FFBC;
 u8 box[0x24]; Variant v;
 s32 id; u32 j,n; void *data; u32 total; void **list; s32 count; s32 mask; u32 i; void *actor; void *p,*obj,*owner; s32 ref,flags;
 count=0;
 mask=0x1000000 << (GetIntValue((u8*)arg0+0x14)-1);
 total=((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
 list=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<total;list++,i++){
 actor=*list;
 if(((T_fn_8018191C_actor *)actor)->f94==GetIntValue(arg0) && (((T_fn_8018191C_actor *)actor)->f54&0x10000)){
 id=((T_fn_8018191C_actor *)actor)->f454;
 data=fn_8018667C(lbl_8056FF88 ? ((void*)((T_lbl_8056FF88 *)lbl_8056FF88)->f80):NULL,id);
 if(data){
 id *= 0x17C;
 n=((T_fn_8018191C_data *)data)->f30;
 for(j=0;j<n;j++){
 flags=fn_800A8A70((u8*)data+0x14,i);
 if(flags & mask){
 owner=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50;
 p=owner ? (u8*)((T_lbl_8056FFBC_f50 *)owner)->f20+id:NULL;
 if(fn_800A8AD0((u8*)data+0x14,box,j,p?(u8*)p+0xD0:NULL)){
 fn_801C8D28(actor);
 if(fn_803767F0((u8*)actor+0x244,box)){count++;break;}
 }
 }
 }
 }
 }
 }
 v.obj=NULL;v.value.i=count;v.type=0;
 if(v.obj!=0){if(--M2C_FIELD(v.obj,s32*,8)==0)fn_8037D0E8(0,0);}
 v.obj=NULL;
 arg0->f2BC|=0x80;
 fn_8009AE54((u8*)arg0+0x29C,&v);
 if(&v.obj!=0){obj=v.obj;if(obj){ref=((T_fn_8018191C_obj *)obj)->f8-1;((T_fn_8018191C_obj *)obj)->f8=ref;if(ref==0)fn_8037D0E8(obj,0);}}
}
#pragma global_optimizer reset

void fn_80181B48(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_80169A2C(s32, s32, s32);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;
    s32 a;
    s32 b;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    if (arg0->f24 == 0) {
        a = arg0->f14;
    } else if (arg0->f24 == 1) {
        a = (s32) M2C_FIELD(arg0, f32 *, 0x14);
    } else {
        a = 0;
    }
    if (arg0->f38 == 0) {
        b = arg0->f28;
    } else if (arg0->f38 == 1) {
        b = (s32) M2C_FIELD(arg0, f32 *, 0x28);
    } else {
        b = 0;
    }
    v.value.i = fn_80169A2C(((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50), a, b);
    v.type = 0;
    obj = v.obj;
    if (obj != NULL) {
        count = ((T_fn_80181B48_obj *)obj)->f8 - 1;
        ((T_fn_80181B48_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    v.obj = NULL;
    arg0->f2BC |= 0x80;
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = ((T_fn_80181B48_obj *)obj)->f8 - 1;
            ((T_fn_80181B48_obj *)obj)->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

void fn_80181C74(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant c; Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { c.obj = NULL; c.value.i = 0; c.type = 0;
if (c.obj != NULL) { if (--M2C_FIELD(c.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
c.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&c);
if (&c.obj != NULL) { obj=c.obj; if (obj != NULL) { count=((T_fn_80181C74_obj *)obj)->f8-1; ((T_fn_80181C74_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
else if (value->fAC & 0x180D) { b.obj = NULL; b.value.i = 1; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_80181C74_obj *)obj)->f8-1; ((T_fn_80181C74_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
else { a.obj = NULL; a.value.i = 0; a.type = 0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_80181C74_obj *)obj)->f8-1; ((T_fn_80181C74_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80181E58(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void fn_801BE980(void*); void fn_801C2F74(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
s32 fn_801B3688(void*,s32);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;

Variant c,b,a;void *obj; s32 count; S801A67E0 *value; s32 x,ready;
value=(S801A67E0 *)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
if(!value) {c.obj=NULL; c.value.i=1; c.type=0;
if(c.obj!=NULL) {if(--M2C_FIELD(c.obj,s32*,8)==0)fn_8037D0E8(0,0);}
c.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&c);
if(&c.obj!=NULL) {obj=c.obj;if(obj!=NULL) {count=((T_fn_80181E58_obj *)obj)->f8-1;((T_fn_80181E58_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}}
else switch(arg0->f2D4) {
case 0:
x=0;if(arg0->f10>0)x=GetIntValue(arg0);
if(!x) {fn_801BE980(value);fn_801C2F74(lbl_8056FF88?((void*)((T_lbl_8056FF88 *)lbl_8056FF88)->f88):NULL);b.obj=NULL; b.value.i=1; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL) {count=((T_fn_80181E58_obj *)obj)->f8-1;((T_fn_80181E58_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}return;}
arg0->f2D4++;
case 1:fn_801A5B18(value,5,0,0,1,0.0f);arg0->f2D4++;return;
case 2:
if(((S801A67E0_f1A8 *)value->f1A8)->f48==0)ready=1;
else ready=(u32)value->fB0&0x80000000;
if(ready && fn_801B3688(value,8)) {a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL) {count=((T_fn_80181E58_obj *)obj)->f8-1;((T_fn_80181E58_obj *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}}
break;
}
}

void fn_80182104(S8017EF74 *arg0) {
    typedef struct {
        s32 f0;
        void *ptr;
        s32 f8;
        s32 fC;
        void *f10;
    } Tmp;
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801C3378(s32);
    extern void *lbl_8056FF88;
    Tmp v;
    void *obj;
    s32 count;
    s32 var_r3;

    if (lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)lbl_8056FF88)->f88;
    } else {
        var_r3 = 0;
    }
    fn_801C3378(var_r3);
    v.ptr = NULL;
    v.f0 = 1;
    v.f10 = NULL;
    if (v.ptr != NULL) {
        if (--M2C_FIELD(v.ptr, s32 *, 8) == 0) {
            fn_8037D0E8(NULL, 0);
        }
    }
    v.ptr = NULL;
    arg0->f2BC = (u16) (arg0->f2BC | 0x80);
    fn_8009AE54((char *) arg0 + 0x29C, &v);
    if (((char *) &v + 4 != NULL) && (v.ptr != NULL)) {
        obj = v.ptr;
        count = ((T_fn_80182104_obj *)obj)->f8 - 1;
        ((T_fn_80182104_obj *)obj)->f8 = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_801821C0(S8017EF74 *arg0) {
 M2C_UNK fn_8009AE54(void *, void *);
 M2C_UNK fn_8037D0E8(void *, M2C_UNK);
 void *fn_8019F284(void *, s32);
 extern void *lbl_8056FFBC;
 Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
 value = (Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64, GetIntValue(arg0));
 if (value == NULL) {
 b.obj=NULL; b.value.i=0; b.type=0;
 if(b.obj != NULL) { if (--M2C_FIELD(b.obj,s32*,8)==0) fn_8037D0E8(0,0); }
 b.obj=NULL;
 arg0->f2BC|=0x80;
 fn_8009AE54((u8*)arg0+0x29C,&b);
 if (&b.obj != NULL) { obj=b.obj; if(obj != NULL) { count=((T_fn_801821C0_obj *)obj)->f8-1; ((T_fn_801821C0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); }}
 } else {
 a.obj=NULL; a.value.i=0; a.type=0; a.value.i=value->f6C; a.type=0;
 if(a.obj != NULL) { if (--M2C_FIELD(a.obj,s32*,8)==0) fn_8037D0E8(0,0); }
 a.obj=NULL;
 arg0->f2BC|=0x80;
 fn_8009AE54((u8*)arg0+0x29C,&a);
 if (&a.obj != NULL) { obj=a.obj; if(obj != NULL) { count=((T_fn_801821C0_obj *)obj)->f8-1; ((T_fn_801821C0_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); }}
 }
}

void fn_80182328(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_80182328_obj *)obj)->f8-1; ((T_fn_80182328_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f72; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_80182328_obj *)obj)->f8-1; ((T_fn_80182328_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void fn_80182490(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_8019F284(void*,s32);
void fn_801C11E8(void*);void fn_801B6AC4(void*);void fn_801C0774(void*);
u32 fn_801B2D10(void*,s32);void *fn_801B3700(void*,s32,s32,s32);
void fn_801B3040(void*,s32,s32);void fn_801A0C20(void*,s32,s32,s32,s32,f32);
void fn_801C19C8(void*,s32);s32 fn_801B69D8(void*);void fn_801C123C(void*);
s32 fn_801B3688(void*,s32);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;
Variant b,a;void *obj; s32 count; void *value; void *sub; void *table; void *entry; u32 index; s32 data; f32 amount;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL) {count=((S801B3040 *)obj)->f8-1;((S801B3040 *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}} else switch(arg0->f2D4) {
case 0:
if(GetIntValue((u8*)arg0+0x28)) {fn_801C11E8(value);fn_801B6AC4(((T801828A0_value *)value)->f464);}
if(arg0->f38==0) amount=(f32)arg0->f28;
else if(arg0->f38==1) amount=M2C_FIELD(arg0,f32*,0x28);
else amount=0.0f;
((T801828A0_value *)value)->f3D8+=amount;fn_801C0774(value);
if(GetIntValue((u8*)arg0+0x3c)) {
if(!((T801828A0_value *)value)->f21C) data=0;
else {index=fn_801B2D10(value,0x13);table=((T801828A0_value *)value)->f21C;
if(index>=((T_fn_80182490_table *)table)->f18->f8)entry=NULL;
else entry=(u8*)((T_fn_80182490_table *)table)->f1C+index*12;
if(entry) {if(((T_fn_80182490_entry *)entry)->f9==0)data=0;else data=((T_fn_80182490_entry *)entry)->f4;}else data=0;}
obj=fn_801B3700(value,data,0x13,0);
fn_801B3040(obj,((T801828A0_value *)value)->f90,-1);
obj=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
fn_801A0C20(((S801B3040 *)obj)->f48,0x14,0,1,-1,0.0f);
fn_801C19C8(value,2);}
arg0->f2D4++;
case 1:
if(GetIntValue((u8*)arg0+0x28)) {
sub=((T801828A0_value *)value)->f464;
if(sub && !fn_801B69D8(sub))return;
if(sub)fn_801C123C(value);}
if(GetIntValue((u8*)arg0+0x3c) && !fn_801B3688(value,0x13))return;
arg0->f2D4++;
case 2:
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL) {count=((S801B3040 *)obj)->f8-1;((S801B3040 *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_801828A0(S_GetIntValue_8017EEB0 *arg0) {
M2C_UNK fn_8009AE54(void*,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
void *fn_8019F284(void*,s32);
void fn_801C11E8(void*);void fn_801B6AC4(void*);void fn_801C0774(void*);
u32 fn_801B2D10(void*,s32);void *fn_801B3700(void*,s32,s32,s32);
void fn_801B3040(void*,s32,s32);void fn_801A0C20(void*,s32,s32,s32,s32,f32);
void fn_801C19C8(void*,s32);s32 fn_801B69D8(void*);void fn_801C123C(void*);
s32 fn_801B3688(void*,s32);
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;
Variant b,a;void *obj; s32 count; void *value; void *sub; void *table; void *entry; u32 index; s32 data; f32 amount;
value=fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(!value) {b.obj=NULL; b.value.i=0; b.type=0;
if(b.obj!=NULL) {if(--M2C_FIELD(b.obj,s32*,8)==0)fn_8037D0E8(0,0);}
b.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&b);
if(&b.obj!=NULL) {obj=b.obj;if(obj!=NULL) {count=((S801B3040 *)obj)->f8-1;((S801B3040 *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}} else switch(arg0->f2D4) {
case 0:
if(GetIntValue((u8*)arg0+0x28)) {fn_801C11E8(value);fn_801B6AC4(((T801828A0_value *)value)->f464);}
if(arg0->f38==0) amount=(f32)arg0->f28;
else if(arg0->f38==1) amount=M2C_FIELD(arg0,f32*,0x28);
else amount=0.0f;
((T801828A0_value *)value)->f3DC+=amount;fn_801C0774(value);
if(GetIntValue((u8*)arg0+0x3c)) {
if(!((T801828A0_value *)value)->f21C) data=0;
else {index=fn_801B2D10(value,0x15);table=((T801828A0_value *)value)->f21C;
if(index>=((T_fn_801828A0_table *)table)->f18->f8)entry=NULL;
else entry=(u8*)((T_fn_801828A0_table *)table)->f1C+index*12;
if(entry) {if(((T_fn_801828A0_entry *)entry)->f9==0)data=0;else data=((T_fn_801828A0_entry *)entry)->f4;}else data=0;}
obj=fn_801B3700(value,data,0x15,0);
fn_801B3040(obj,((T801828A0_value *)value)->f90,-1);
obj=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f9C:NULL;
fn_801A0C20(((S801B3040 *)obj)->f48,0x15,0,1,-1,0.0f);
fn_801C19C8(value,4);}
arg0->f2D4++;
case 1:
if(GetIntValue((u8*)arg0+0x28)) {
sub=((T801828A0_value *)value)->f464;
if(sub && !fn_801B69D8(sub))return;
if(sub)fn_801C123C(value);}
if(GetIntValue((u8*)arg0+0x3c) && !fn_801B3688(value,0x15))return;
arg0->f2D4++;
case 2:
a.obj=NULL; a.value.i=1; a.type=0;
if(a.obj!=NULL) {if(--M2C_FIELD(a.obj,s32*,8)==0)fn_8037D0E8(0,0);}
a.obj=NULL; arg0->f2BC|=0x80;
fn_8009AE54((u8*)arg0+0x29c,&a);
if(&a.obj!=NULL) {obj=a.obj;if(obj!=NULL) {count=((S801B3040 *)obj)->f8-1;((S801B3040 *)obj)->f8=count;if(!count)fn_8037D0E8(obj,0);}}
break;
}
}

void fn_80182CB0(S_GetIntValue_8017EEB0 *arg0) {
    M2C_UNK fn_8009AE54(void *, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *fn_8019F1A4(void *, s32);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;

    Variant b, c, d;
    void *obj; void *p; R_fn_8019F1A4 *value;
    s32 count, flag;

    flag = 0;
    if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f4 != 0 || ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 != 0) flag = 1;
    if (flag != 0) {
        b.obj = NULL;
        b.value.i = 0;
        b.type = 0;
        p = b.obj;
        if (p != NULL) {
            if (--((T_fn_80182CB0_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
        }
        b.obj = NULL;
        arg0->f2BC |= 0x80;
        fn_8009AE54((u8 *)arg0 + 0x29C, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = ((T_fn_80182CB0_obj *)obj)->f8 - 1;
                ((T_fn_80182CB0_obj *)obj)->f8 = count;
                if (count == 0) fn_8037D0E8(obj, 0);
            }
        }
    } else {
        value = (R_fn_8019F1A4 *)fn_8019F1A4((u8 *)lbl_8056FFBC + 0x64, GetIntValue(arg0));
        if (value == NULL) {
            c.obj = NULL;
            c.value.i = 0;
            c.type = 0;
            p = c.obj;
            if (p != NULL) {
                if (--((T_fn_80182CB0_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
            }
            c.obj = NULL;
            arg0->f2BC |= 0x80;
            fn_8009AE54((u8 *)arg0 + 0x29C, &c);
            if (&c.obj != NULL) {
                obj = c.obj;
                if (obj != NULL) {
                    count = ((T_fn_80182CB0_obj *)obj)->f8 - 1;
                    ((T_fn_80182CB0_obj *)obj)->f8 = count;
                    if (count == 0) fn_8037D0E8(obj, 0);
                }
            }
        } else {
            switch (arg0->f2D4) {
            case 0:
                fn_801AF86C(lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0,
                            value->f90, value->f90, 0.0f);
                if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
                    ((VSub80182CB0 *)((u8 *)arg0 + 0x2C0))->v01(0xE);
                }
                arg0->f2D4++;
                break;
            case 1:
                if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 == 2) break;
                arg0->f2D4++;
            case 2:
                d.obj = NULL;
                d.value.i = 1;
                d.type = 0;
                p = d.obj;
                if (p != NULL) {
                    if (--((T_fn_80182CB0_p *)p)->f8 == 0) fn_8037D0E8(p, 0);
                }
                d.obj = NULL;
                arg0->f2BC |= 0x80;
                fn_8009AE54((u8 *)arg0 + 0x29C, &d);
                if (&d.obj != NULL) {
                    obj = d.obj;
                    if (obj != NULL) {
                        count = ((T_fn_80182CB0_obj *)obj)->f8 - 1;
                        ((T_fn_80182CB0_obj *)obj)->f8 = count;
                        if (count == 0) fn_8037D0E8(obj, 0);
                    }
                }
                break;
            }
        }
    }
}

void fn_80182F4C(S8017EF74 *arg0) {
M2C_UNK fn_8009AE54(void *, void *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);
void *fn_8019F284(void *,s32);
extern void *lbl_8056FFBC;
Variant b; Variant a; void *obj; s32 count; Obj80406E20 *value;
value=(Obj80406E20 *)fn_8019F284((u8*)lbl_8056FFBC+0x64,GetIntValue(arg0));
if(value == NULL) { b.obj = NULL; b.value.i = 0; b.type = 0;
if (b.obj != NULL) { if (--M2C_FIELD(b.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
b.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&b);
if (&b.obj != NULL) { obj=b.obj; if (obj != NULL) { count=((T_fn_80182F4C_obj *)obj)->f8-1; ((T_fn_80182F4C_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } } else { a.obj = NULL; a.value.i = 0; a.type = 0; a.value.i=value->f4C4; a.type=0;
if (a.obj != NULL) { if (--M2C_FIELD(a.obj, s32 *, 8) == 0) fn_8037D0E8(0, 0); }
a.obj = NULL;
arg0->f2BC |= 0x80;
fn_8009AE54((u8*)arg0+0x29C,&a);
if (&a.obj != NULL) { obj=a.obj; if (obj != NULL) { count=((T_fn_80182F4C_obj *)obj)->f8-1; ((T_fn_80182F4C_obj *)obj)->f8=count; if(count==0) fn_8037D0E8(obj,0); } } }
}

void *fn_801830B4(Obj80404D28 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_80007508();
    Obj80404D28_f2B0 *obj;
    s32 count;
    Inner_80178FB4 *temp;

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x2C0, 0);
        if (arg0 != NULL) {
            if (&((Obj_80178FB4 *) arg0)->field2B0 != NULL) {
                obj = arg0->f2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            temp = (Inner_80178FB4 *) ((char *) arg0 + 0x29C);
            if ((temp != NULL) && (&temp->field)) {
                obj = (Obj80404D28_f2B0 *)temp->field;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        fn_8037D0E8(obj, 0);
                    }
                }
            }
            fn_80215728((char *) arg0 + 0x14, (void *) fn_80007508, 0x14, 0x20);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80183190(Obj80404D28 *arg0) {
    arg0->f2D4 = 0;
}

void *fn_8018319C(void) {

    return &lbl_80404938;
}

void *fn_801831A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* ---- text_80183204.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

extern void fn_8008CA08();
extern void fn_8009C750();
extern void fn_8009CB30();
extern void fn_800F0240();

extern void fn_801836DC(s32);
extern void fn_801836E4(s32);
extern void fn_8019A3D0();
/* fn_80183204 is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)lbl_80404938)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x80404938, as the game has it; mwcc reaches it all from one base, so it is defined here. */
typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
#pragma readonly_strings on
void *lbl_80404938[0xFC] = { (void *)0x41000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetActiveNo", (void *)0x00000000, (void *)0x41010000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetActiveCharId", (void *)0x00000000, (void *)0x41020000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharIdByUnitNo", (void *)0x00000000, (void *)0x41030000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckTouchUnit", (void *)0x00000000, (void *)0x41040000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckTouchChar", (void *)0x00000000, (void *)0x41050000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetTurnNum", (void *)0x00000000, (void *)0x41060000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLife", (void *)0x00000000, (void *)0x41070000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLifeRate", (void *)0x00000000, (void *)0x41080000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoul", (void *)0x00000000, (void *)0x41090000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoulRate", (void *)0x00000000, (void *)0x410A0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetExistEnemyNum", (void *)0x00000000, (void *)0x410B0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharType", (void *)0x00000000, (void *)0x410C0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetBodyType", (void *)0x00000000, (void *)0x410D0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDestroyNum", (void *)0x00000000, (void *)0x410E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitSetHeroineChar", (void *)0x00000000, (void *)0x410F0000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetUnitNoByCharId", (void *)0x00000000, (void *)0x41100000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetAtkSeries", (void *)0x00000000, (void *)0x41110000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitIsLifeLittle", (void *)0x00000000, (void *)0x41120000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetFieldNo", (void *)0x00000000, (void *)0x41130000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDamageAttacker", (void *)0x00000000, (void *)0x41140000, (void *)0x00000003, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitSendExternalParam", (void *)0x00000000, (void *)0x41150000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetExistCharNum", (void *)0x00000000, (void *)0x41160000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLastAtkType", (void *)0x00000000, (void *)0x41170000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitCheckIntersectPrimCol", (void *)0x00000000, (void *)0x41180000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCharNumIntersectPrimCol", (void *)0x00000000, (void *)0x41190000, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetCoopLevel", (void *)0x00000000, (void *)0x411A0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitIsStatusAbnormal", (void *)0x00000000, (void *)0x411B0800, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitActiveEndTurn", (void *)0x00000000, (void *)0x411C0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitChangeNextTurn", (void *)0x00000000, (void *)0x411D0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetLifeMax", (void *)0x00000000, (void *)0x411E0000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetSoulMax", (void *)0x00000000, (void *)0x411F0000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitAddLife", (void *)0x00000000, (void *)0x41200000, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitAddSoul", (void *)0x00000000, (void *)0x41210000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitDamageInstantDeath", (void *)0x00000000, (void *)0x41220000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"slgUnitGetDamageAttackerCharId", (void *)0x00000000, (void *)0x7FFF0000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_80404D28[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801830B4), (void *)fn_80183190, (void *)fn_8008CA08, (void *)fn_8009C750, (void *)fn_8009CB30, (void *)0x00000000, (void *)0x00000000, (void *)fn_801836E4, (void *)fn_8019A3D0, (void *)fn_800F0240 };
void *lbl_80404D58[0xA] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())fn_801831A8), (void *)((void (*)())fn_8018319C), (void *)((void (*)())fn_8017EEC0), (void *)0x00000000, (void *)0x00000000, (void *)fn_801836DC, (void *)fn_8019A3D0, (void *)fn_800F0240 };
static PtmfConst lbl_80404938_ptmf448 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017EF74 };
static PtmfConst lbl_80404938_ptmf454 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F0A0 };
static PtmfConst lbl_80404938_ptmf460 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F1C8 };
static PtmfConst lbl_80404938_ptmf46C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F330 };
static PtmfConst lbl_80404938_ptmf478 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F518 };
static PtmfConst lbl_80404938_ptmf484 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F7EC };
static PtmfConst lbl_80404938_ptmf490 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017F958 };
static PtmfConst lbl_80404938_ptmf49C = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FAC0 };
static PtmfConst lbl_80404938_ptmf4A8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FCA8 };
static PtmfConst lbl_80404938_ptmf4B4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FE10 };
static PtmfConst lbl_80404938_ptmf4C0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8017FFF8 };
static PtmfConst lbl_80404938_ptmf4CC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801800C4 };
static PtmfConst lbl_80404938_ptmf4D8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801801B4 };
static PtmfConst lbl_80404938_ptmf4E4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180338 };
static PtmfConst lbl_80404938_ptmf4F0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801808C4 };
static PtmfConst lbl_80404938_ptmf4FC = { 0x00000000, 0xFFFFFFFF, (u32)fn_801809A4 };
static PtmfConst lbl_80404938_ptmf508 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180B44 };
static PtmfConst lbl_80404938_ptmf514 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180CB0 };
static PtmfConst lbl_80404938_ptmf520 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80180EC4 };
static PtmfConst lbl_80404938_ptmf52C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181030 };
static PtmfConst lbl_80404938_ptmf538 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8018119C };
static PtmfConst lbl_80404938_ptmf544 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181390 };
static PtmfConst lbl_80404938_ptmf550 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181490 };
static PtmfConst lbl_80404938_ptmf55C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181534 };
static PtmfConst lbl_80404938_ptmf568 = { 0x00000000, 0xFFFFFFFF, (u32)fn_8018191C };
static PtmfConst lbl_80404938_ptmf574 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181B48 };
static PtmfConst lbl_80404938_ptmf580 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181C74 };
static PtmfConst lbl_80404938_ptmf58C = { 0x00000000, 0xFFFFFFFF, (u32)fn_80181E58 };
static PtmfConst lbl_80404938_ptmf598 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182104 };
static PtmfConst lbl_80404938_ptmf5A4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801821C0 };
static PtmfConst lbl_80404938_ptmf5B0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182328 };
static PtmfConst lbl_80404938_ptmf5BC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182490 };
static PtmfConst lbl_80404938_ptmf5C8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_801828A0 };
static PtmfConst lbl_80404938_ptmf5D4 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182CB0 };
static PtmfConst lbl_80404938_ptmf5E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80182F4C };

void fn_80183204(void) {
    *(Pmf *)(((u8 *)lbl_80404938) + 0x8) = *(Pmf *)&lbl_80404938_ptmf448;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x24) = *(Pmf *)&lbl_80404938_ptmf454;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x40) = *(Pmf *)&lbl_80404938_ptmf460;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x5C) = *(Pmf *)&lbl_80404938_ptmf46C;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x78) = *(Pmf *)&lbl_80404938_ptmf478;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x94) = *(Pmf *)&lbl_80404938_ptmf484;
    *(Pmf *)(((u8 *)lbl_80404938) + 0xB0) = *(Pmf *)&lbl_80404938_ptmf490;
    *(Pmf *)(((u8 *)lbl_80404938) + 0xCC) = *(Pmf *)&lbl_80404938_ptmf49C;
    *(Pmf *)(((u8 *)lbl_80404938) + 0xE8) = *(Pmf *)&lbl_80404938_ptmf4A8;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x104) = *(Pmf *)&lbl_80404938_ptmf4B4;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x120) = *(Pmf *)&lbl_80404938_ptmf4C0;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x13C) = *(Pmf *)&lbl_80404938_ptmf4CC;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x158) = *(Pmf *)&lbl_80404938_ptmf4D8;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x174) = *(Pmf *)&lbl_80404938_ptmf4E4;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x190) = *(Pmf *)&lbl_80404938_ptmf4F0;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x1AC) = *(Pmf *)&lbl_80404938_ptmf4FC;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x1C8) = *(Pmf *)&lbl_80404938_ptmf508;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x1E4) = *(Pmf *)&lbl_80404938_ptmf514;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x200) = *(Pmf *)&lbl_80404938_ptmf520;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x21C) = *(Pmf *)&lbl_80404938_ptmf52C;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x238) = *(Pmf *)&lbl_80404938_ptmf538;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x254) = *(Pmf *)&lbl_80404938_ptmf544;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x270) = *(Pmf *)&lbl_80404938_ptmf550;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x28C) = *(Pmf *)&lbl_80404938_ptmf55C;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x2A8) = *(Pmf *)&lbl_80404938_ptmf568;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x2C4) = *(Pmf *)&lbl_80404938_ptmf574;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x2E0) = *(Pmf *)&lbl_80404938_ptmf580;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x2FC) = *(Pmf *)&lbl_80404938_ptmf58C;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x318) = *(Pmf *)&lbl_80404938_ptmf598;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x334) = *(Pmf *)&lbl_80404938_ptmf5A4;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x350) = *(Pmf *)&lbl_80404938_ptmf5B0;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x36C) = *(Pmf *)&lbl_80404938_ptmf5BC;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x388) = *(Pmf *)&lbl_80404938_ptmf5C8;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x3A4) = *(Pmf *)&lbl_80404938_ptmf5D4;
    *(Pmf *)(((u8 *)lbl_80404938) + 0x3C0) = *(Pmf *)&lbl_80404938_ptmf5E0;
}
/* ---- moved from auto/text_801836DC.c (functions 0x801836DC-0x801836EC: same original file) ---- */
void fn_801836DC(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_801831A8)(arg0 - 4);
}

void fn_801836E4(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_801830B4)(arg0 - 0x2C0);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3140)(void) = (void (*)(void))fn_80183204;

} /* extern "C" */
