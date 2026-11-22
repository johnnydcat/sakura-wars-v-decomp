/* Functions from 0x801125B8 to 0x801143CC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj804070A8.h"
#include "cls/Obj80438A40.h"
#include "cls/S801B3040.h"
#include "cls/Obj803EC3F8.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80113F1C_0 { u8 p0[0x94]; s32 f94; } Vfn_80113F1C_0;
typedef struct Vfn_80113910_owner { u8 p0[0xA4]; u32 fA4; u8 pA8[0x8]; u32 fB0; u8 pB4[0x8]; f32 fBC; f32 fC0; f32 fC4; f32 fC8; u8 pCC[0x10]; f32 fDC; f32 fE0; f32 fE4; f32 fE8; s32 fEC; s32 fF0; s32 fF4; u8 pF8[0x124]; void*f21C; } Vfn_80113910_owner;
typedef struct Vfn_801137E4_0 { u8 p0[0x18]; s32 f18; } Vfn_801137E4_0;
typedef struct Vfn_80112F6C_0 { u8 p0[0xC0]; s32 fC0; } Vfn_80112F6C_0;
typedef struct Vfn_80112E48_row { u8 p0[0x98]; s32 f98; u8 p9C[0x24]; s32 fC0; } Vfn_80112E48_row;
typedef struct Vfn_80112794_anim { u8 p0[0x4C]; f32 f4C; } Vfn_80112794_anim;
/* R_fn_800A6B60: object returned by fn_800A6B60 (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* Obj803FC550_f21C_f18: object pointed to by S_GetActorAnimationA9B8_801125B8_f21C.f18 (pointee struct, s52) */
#define Obj803FC550_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803FC550_f21C_f18 { Obj803FC550_f21C_f18_MEMBERS } Obj803FC550_f21C_f18;
/* S_GetActorAnimationA9B8_801125B8_f21C: object pointed to by S_GetActorAnimationA9B8_801125B8.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_GetActorAnimationA9B8_801125B8_f21C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x8]; \
    struct Obj803FC550_f21C_f18 *f18; \
    void *f1C;
typedef struct S_GetActorAnimationA9B8_801125B8_f21C { S_GetActorAnimationA9B8_801125B8_f21C_MEMBERS } S_GetActorAnimationA9B8_801125B8_f21C;
/* S_GetActorAnimationA9B8_801125B8: first parameter of GetActorAnimationA9B8 */
#define S_GetActorAnimationA9B8_801125B8_MEMBERS \
    u8 p0[0x21C]; \
    struct S_GetActorAnimationA9B8_801125B8_f21C *f21C;
typedef struct S_GetActorAnimationA9B8_801125B8 { S_GetActorAnimationA9B8_801125B8_MEMBERS } S_GetActorAnimationA9B8_801125B8;
/* Obj803FC388: vtable lbl_803FC388 (auto/text_801125B8.c) */
#define Obj803FC388_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj80406E20 *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct Obj803FC388 { Obj803FC388_MEMBERS } Obj803FC388;
/* Obj803FC4C8: vtable lbl_803FC4C8 (auto/text_801125B8.c) */
#define Obj803FC4C8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x244]; \
    s32 f294;
typedef struct Obj803FC4C8 { Obj803FC4C8_MEMBERS } Obj803FC4C8;
/* Obj803FC550: vtable lbl_803FC550 (auto/text_801125B8.c); ctor/dtor fn_801125B8; alloc size 0x4DC */
#define Obj803FC550_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x170]; \
    struct Obj80439240 *f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8; \
    u8 p1CC[0x50]; \
    struct S_GetActorAnimationA9B8_801125B8_f21C *f21C; \
    u8 p220[0x19C]; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x2C]; \
    s32 f3F8; \
    u8 p3FC[0xD0]; \
    s32 f4CC; \
    s32 f4D0; \
    f32 f4D4; \
    f32 f4D8;
typedef struct Obj803FC550 { Obj803FC550_MEMBERS } Obj803FC550;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_GetActorAnimationA9B8_entry T_GetActorAnimationA9B8_entry;
typedef struct T_fn_80112794_obj T_fn_80112794_obj;
typedef struct T_fn_80112794_entry T_fn_80112794_entry;
typedef struct T_fn_80112BD0_entry T_fn_80112BD0_entry;
typedef struct T_fn_80112F6C_p T_fn_80112F6C_p;
typedef struct T_fn_80113214_obj T_fn_80113214_obj;
typedef struct T_fn_801132F0_table T_fn_801132F0_table;
typedef struct T_fn_801132F0_obj T_fn_801132F0_obj;
typedef struct T_fn_80113434_table T_fn_80113434_table;
typedef struct T_fn_80113434_obj T_fn_80113434_obj;
typedef struct T_fn_80113674_temp_r3 T_fn_80113674_temp_r3;
typedef struct T_fn_80113710_temp_r3 T_fn_80113710_temp_r3;
typedef struct T_fn_80113910_p T_fn_80113910_p;
typedef struct T_fn_80113910_entry T_fn_80113910_entry;
typedef struct T_fn_80113F1C_actor T_fn_80113F1C_actor;
typedef struct T_fn_80112F6C_q T_fn_80112F6C_q;
typedef struct T_801125B8_20 T_801125B8_20;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x3B4]; \
    s32 f3B4; \
    u8 p3B8[0x7F8]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_GetActorAnimationA9B8_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_GetActorAnimationA9B8_entry { T_GetActorAnimationA9B8_entry_MEMBERS };
#define T_fn_80112794_obj_MEMBERS \
    u8 p0[0x8]; \
    u8 f8;
struct T_fn_80112794_obj { T_fn_80112794_obj_MEMBERS };
#define T_fn_80112794_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80112794_entry { T_fn_80112794_entry_MEMBERS };
#define T_fn_80112BD0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80112BD0_entry { T_fn_80112BD0_entry_MEMBERS };
#define T_fn_80112F6C_p_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    s32 f94;
struct T_fn_80112F6C_p { T_fn_80112F6C_p_MEMBERS };
#define T_fn_80113214_obj_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_80113214_obj { T_fn_80113214_obj_MEMBERS };
#define T_fn_801132F0_table_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    void **f84;
struct T_fn_801132F0_table { T_fn_801132F0_table_MEMBERS };
#define T_fn_801132F0_obj_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_801132F0_obj { T_fn_801132F0_obj_MEMBERS };
#define T_fn_80113434_table_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    void **f84;
struct T_fn_80113434_table { T_fn_80113434_table_MEMBERS };
#define T_fn_80113434_obj_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_80113434_obj { T_fn_80113434_obj_MEMBERS };
#define T_fn_80113674_temp_r3_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_80113674_temp_r3 { T_fn_80113674_temp_r3_MEMBERS };
#define T_fn_80113710_temp_r3_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_80113710_temp_r3 { T_fn_80113710_temp_r3_MEMBERS };
#define T_fn_80113910_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80113910_p { T_fn_80113910_p_MEMBERS };
#define T_fn_80113910_entry_MEMBERS \
    void *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_80113910_entry { T_fn_80113910_entry_MEMBERS };
#define T_fn_80113F1C_actor_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80113F1C_actor { T_fn_80113F1C_actor_MEMBERS };
#define T_fn_80112F6C_q_MEMBERS \
    u8 p0[0xC0]; \
    s32 fC0;
struct T_fn_80112F6C_q { T_fn_80112F6C_q_MEMBERS };
#define T_801125B8_20_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_801125B8_20 { T_801125B8_20_MEMBERS };
extern const f32 lbl_805727E8;
extern const f32 lbl_805727EC;
extern const f32 lbl_805727F0;
extern const f32 lbl_805727F4;
extern const f32 lbl_805727F8;
extern const f32 lbl_805727FC;
extern const f32 lbl_80572800;
extern const f32 lbl_80572804;
extern const f32 lbl_80572808;
extern const f32 lbl_8057280C;
extern const f32 lbl_80572810;
extern const f32 lbl_80572814;
extern const f32 lbl_80572818;
extern const f32 lbl_8057281C;

extern void *lbl_803FC388[];
extern void *lbl_803FC3E0[];
extern void *lbl_803FC468[];
extern void *lbl_803FC4C8[];
extern void *lbl_803FC524[];
extern void *lbl_803FC550[];

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_800F0D20(void);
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
void fn_80106168(void);
void * fn_8011262C(s32 arg0);
void fn_80112698(void);
s32 fn_8011269C(Obj803FC550 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80112794(Obj803FC550 *arg0);
void fn_80112B80(Obj803FC468 *arg0);
void fn_80112BD0(Obj803FC468 *arg0);
M2C_UNK fn_80112E30(void *arg0, s32 arg1);
void fn_80112E48(Obj803FC468 *arg0);
void fn_801132F0(Obj803FC3E0 *arg0);
void fn_80113434(Obj803FC3E0 *arg0);
void fn_80113618(s32 arg0);
void fn_80113674(Obj803FC388 *arg0);
void fn_80113710(Obj803FC388 *arg0);
void * fn_80113868(Obj803FC524 *arg0, s32 arg1);
void fn_80113910(Obj803FC524 *arg0);
s32 fn_8011403C(s32 arg0, s32 arg1);
s32 fn_80114054(Obj803FC4C8 *arg0, s32 arg1);
s32 fn_80114088(Obj803FC4C8 *arg0, s32 arg1);
M2C_UNK fn_801140E8(void *arg0, s32 arg1);
M2C_UNK fn_80114160(s32 arg0, s32 arg1);
M2C_UNK fn_801141CC(void *arg0, s32 arg1);
M2C_UNK fn_8011423C(void *arg0, s32 arg1);
M2C_UNK fn_801142AC(void *arg0, s32 arg1);
void fn_8011431C(s32 arg0);
void fn_80114324(s32 arg0, s32 arg1);
void fn_8011432C(s32 arg0, s32 arg1);
void fn_80114334(s32 arg0, s32 arg1);
void fn_8011433C(s32 arg0);
void fn_80114344(s32 arg0, s32 arg1);
void fn_8011434C(s32 arg0);
void fn_80114354(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_801B7410(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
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
extern void fn_801BC2B8();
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
void *lbl_803FC388[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801142AC, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80113710, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80113674, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114354, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FC3E0[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8011423C, (void *)fn_8018DF0C, (void *)fn_803ABC64, (void *)fn_80113434, (void *)fn_803ABC6C, (void *)fn_8018E5D4, (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801132F0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114344, (void *)fn_8019A3D0, (void *)fn_8011434C, (void *)fn_8018DC50, (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C, (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C, (void *)fn_80104208, (void *)fn_80104204, (void *)fn_80106168, (void *)fn_80104200, (void *)fn_8018E66C, (void *)fn_80113618 };
void *lbl_803FC468[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801141CC, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80112BD0, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80112B80, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114334, (void *)fn_8019A3D0, (void *)fn_8011433C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80112E48, (void *)fn_80112E30 };
void *lbl_803FC4C8[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80114160, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011432C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80114088, (void *)fn_80114054, (void *)fn_8011403C, (void *)fn_801C7CC8 };
void *lbl_803FC524[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80113868, (void *)0x00000000, (void *)0x00000000, (void *)fn_80114324, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80113910, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FC550[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801140E8, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80112794, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80112698, (void *)0x00000000, (void *)0x00000000, (void *)fn_8011431C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011269C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8011262C, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

f32 fn_8036AF70(void *);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);

M2C_UNK fn_8039E270(void *, void *);

M2C_UNK fn_8037EDD0(s32, s32, s32);
s32 fn_8000D760(s32);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44_19(void *obj) { ((Obj80406E20V *) obj)->m801BE074(0x19, 1, -1); }

M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_8000ECA8(void *, ...);
M2C_UNK fn_80147574(void *, s32);
M2C_UNK fn_8000D810(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);

static inline void *GetActorAnimationA9B8(S_GetActorAnimationA9B8_801125B8 *owner,s32 id,s32 variant) {
if(!owner->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
S_GetActorAnimationA9B8_801125B8_f21C *data=owner->f21C;
void *entry;
if(index>=data->f18->f8) entry=0;
else entry=(u8*)data->f1C+index*12;
if(entry) {
if((u8)variant>=((T_GetActorAnimationA9B8_entry *)entry)->f8) return 0;
return (u8*)((T_GetActorAnimationA9B8_entry *)entry)->f0+(u8)variant*40;
}
return 0;
}

extern M2C_UNK lbl_8056FF88;

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_801045C4(f32 *arg0);

s32 fn_8039E1C8(s32);

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

M2C_UNK fn_801125B8(Obj803FC550 *arg0) {
    M2C_UNK fn_801A3E10(void *a);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FC550);
    arg0->f34 = ((u8 *)lbl_803FC550) + 0x38;
    arg0->f4CC = -1;
    arg0->f4D0 = 1;
    arg0->f4D4 = lbl_805727E8;
    arg0->f4D8 = lbl_805727EC;
    arg0->f3C4 = lbl_805727EC;
    arg0->f3C0 = lbl_805727EC;
    arg0->f3BC = lbl_805727EC;
    arg0->f3C8 = lbl_805727E8;
    return (M2C_UNK) arg0;
}

void *fn_8011262C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FC4C8);
        temp_r3->f34 = ((u8 *)lbl_803FC4C8) + 0x38;
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

void fn_80112698(void) {
    M2C_UNK fn_801A47CC(s32);
    ((M2C_UNK (*)(void))fn_801A47CC)();
}

s32 fn_8011269C(Obj803FC550 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80112A04(Obj803FC468 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *fn_80113214(Obj803FC3E0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_8011361C(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *obj;
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 14:
        obj = fn_8001787C(0x1CC);
        if (obj != NULL) {
            obj = fn_80112A04((Obj803FC468 *)obj, (long)arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    case 15:
        obj = fn_8001787C(0xC0);
        if (obj != NULL) {
            obj = fn_80113214((Obj803FC3E0 *)obj, (void *)arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    case 21:
        obj = fn_8001787C(0x78);
        if (obj != NULL) {
            obj = fn_8011361C(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

void fn_80112794(Obj803FC550 *arg0) {
 M2C_UNK fn_803ABC68(void *); u32 fn_801B2D10(void *,s32);
 M2C_UNK fn_8036AEF4(s32,s32); M2C_UNK fn_8036AF3C(s32,f32);
 f32 fn_8036AF70(void *); f32 fn_8039E128(f32); M2C_UNK fn_8036B320(void *,s32,f32,f32);
 S_GetActorAnimationA9B8_801125B8_f21C *table; void *entry; void *obj; Obj80439240 *anim; u32 index,current; s32 first,second,changed;
 fn_803ABC68(arg0);
 if(!(arg0->f4&0x40000000)) {
 if(!arg0->f21C) entry=NULL; else {
 index=fn_801B2D10(arg0,2); table=arg0->f21C;
 if(index>=(table->f18)->f8) obj=NULL; else obj=(u8 *)table->f1C+index*12;
 if(obj) { if(!((T_fn_80112794_obj *)obj)->f8) entry=NULL; else entry=*(void **)obj; } else entry=NULL;
 }
 first=((T_fn_80112794_entry *)entry)->f4;
 if(!arg0->f21C) entry=NULL; else {
 index=fn_801B2D10(arg0,0x43); table=arg0->f21C;
 if(index>=(table->f18)->f8) obj=NULL; else obj=(u8 *)table->f1C+index*12;
 if(obj) { if(!((T_fn_80112794_obj *)obj)->f8) entry=NULL; else entry=*(void **)obj; } else entry=NULL;
 }
 second=((T_fn_80112794_entry *)entry)->f4;
 if(arg0->f3F8==21) return;
 if(!first || !second) return;
 {
 anim=arg0->f1A8; current=(u32)anim->f48;
 if(current==(u32)first || current==(u32)second) {
 if(arg0->f1C8>=fn_8036AF70(anim)-lbl_805727E8) {
 changed=0;
 if(arg0->f4D0!=1) {
 changed=1; arg0->f4D0=1; anim=arg0->f1A8;
 arg0->f4D8=((Vfn_80112794_anim *)anim)->f4C; fn_8036AEF4((s32)anim,first);
 } else if(fn_8039E128(lbl_805727F0)<lbl_805727F4) {
 arg0->f4D0=2; changed=1; anim=arg0->f1A8;
 arg0->f4D8=((Vfn_80112794_anim *)anim)->f4C; fn_8036AEF4((s32)anim,second);
 }
 if(changed) { arg0->f4D4=lbl_805727F8; arg0->f1C8=lbl_805727EC; fn_8036AF3C((s32)arg0->f1A8,lbl_805727EC); }
 }
 if(arg0->f4D4<lbl_805727E8) {
 if(arg0->f4D0==1) fn_8036B320(arg0->f1A8,second,arg0->f4D8,arg0->f4D4);
 else fn_8036B320(arg0->f1A8,first,arg0->f4D8,arg0->f4D4);
 arg0->f4D4+=lbl_805727F8;
 }
 } else { arg0->f4D0=1; arg0->f4D4=lbl_805727E8; }
 }
 }
}

void *fn_80112A04(Obj803FC468 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_8018C9F0(void *, s32, s32, s32, s32);
void fn_80112F6C(Obj803FC468 *);

Obj80406808 *p; s32 pad; s16 rem; s16 size; s16 value; s16 count;
fn_8018C9F0(arg0,arg1,arg2,arg3,arg4);
arg0->f10=((u8 *)lbl_803FC468);
arg0->f34=((u8 *)lbl_803FC468)+0x38;
arg0->f8C=0;
p=(Obj80406808 *)arg0->f4C;
size=p->f7E;
value=p->f7C;
rem=value%size;
pad=rem ? rem : size;
count=(s16)(value+(size-pad))/size;
arg0->f88=count;
if(count>5) arg0->f88=5;
p=(Obj80406808 *)arg0->f4C;
p->fBC = p->fDC;
p->fC0 = p->fE0;
p->fC4 = p->fE4;
p->fC8 = p->fE8;
p=(Obj80406808 *)arg0->f4C;
p->fEC = p->f10C;
p->fF0 = p->f110;
p->fF4 = p->f114;
p->fF8 = p->f118;
fn_80112F6C(arg0);
switch(arg0->f88) {
case 1: arg0->f94=150; arg0->f90=250; break;
case 2: arg0->f94=185; arg0->f90=270; break;
case 3: arg0->f94=205; arg0->f90=290; break;
case 4: arg0->f94=225; arg0->f90=310; break;
case 5: arg0->f94=315; arg0->f90=400; break;
}
return arg0;
}

void fn_80112B80(Obj803FC468 *arg0) {
    fn_8018CC3C(arg0);
    fn_801B3A84((s32)arg0->f4C, 0x2710);
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
}

void fn_80112BD0(Obj803FC468 *arg0) {
 M2C_UNK fn_803ABC68(void *); M2C_UNK fn_801B3A84(s32,s32); M2C_UNK fn_801B4074(s32,s32,s32,s32);
 u32 fn_801B2D10(void *,s32); void *fn_801B3700(void *,s32,s32,s32); M2C_UNK fn_801B3040(void *,s32,s32);
 extern s32 lbl_8056FFBC;
 void *table; u32 index; s32 value; void *entry; void *obj; void *result;
 fn_803ABC68(arg0);
 if(++arg0->f8C==150) {
 fn_801B3A84((s32)arg0->f4C,22);
 obj=arg0->f4C;
 if(((Obj80406808 *)obj)->f21C==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x4A); table=((Obj80406808 *)obj)->f21C;
 if(index>=((T_801125B8_20 *)((Obj803EC3F8 *)table)->f18)->f8) entry=NULL;
 else entry=(u8 *)(void *)((Obj803EC3F8 *)table)->f1C+index*12;
 if(entry!=NULL) { if(((T_fn_80112BD0_entry *)entry)->f9==0) value=0; else value=((T_fn_80112BD0_entry *)entry)->f4; }
 else value=0;
 }
 result=fn_801B3700(arg0->f4C,value,10000,1);
 fn_801B3040(result,((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f90,-1);
 obj=arg0->f4C;
 if(((Obj80406808 *)obj)->f21C==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x4A); table=((Obj80406808 *)obj)->f21C;
 if(index>=((T_801125B8_20 *)((Obj803EC3F8 *)table)->f18)->f8) entry=NULL;
 else entry=(u8 *)(void *)((Obj803EC3F8 *)table)->f1C+index*12;
 if(entry!=NULL) { if(((T_fn_80112BD0_entry *)entry)->f9<=1) value=0; else value=((T_fn_80112BD0_entry *)entry)->f4+12; }
 else value=0;
 }
 result=fn_801B3700(arg0->f4C,value,10000,0);
 fn_801B3040(result,((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f90,-1);
 switch(arg0->f88) {
 case 5: fn_801B4074((s32)arg0->f4C,10000,13,1);
 case 4: fn_801B4074((s32)arg0->f4C,10000,12,1);
 case 3: fn_801B4074((s32)arg0->f4C,10000,11,1);
 case 2: fn_801B4074((s32)arg0->f4C,10000,10,1);
 }
 ActorVt_v44_19(arg0->f4C);
 }
 if(arg0->f8C==arg0->f94) fn_801B4074((s32)arg0->f4C,10000,14,1);
 if(arg0->f8C==arg0->f90) fn_801B3A84((s32)arg0->f4C,10000);
}

#pragma push

M2C_UNK fn_80112E30(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);

    if (arg1 == 0x11) {
        return fn_801B3A84((s32)((Obj803FC468 *)arg0)->f4C, 0x2710);
    }
}

void fn_80112E48(Obj803FC468 *arg0) {
 M2C_UNK fn_8018D578(void *);
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 void **list; void *row; void *context; u32 count; u32 i; void *obj; s32 j;
 arg0->f48|=0x20;
 fn_8018D578(arg0);
 context=lbl_8056FF88?((T_lbl_8056FF88 *)lbl_8056FF88)->f88:NULL;
 count=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
 list=(void **)(lbl_8056FFBC+0xBB4);
 for(i=0;i<count;list++,i++) {
 obj=*list;row=arg0;
 for(j=0;j<7;j++,row=(u8 *)row+0x2C) {
 if(((Vfn_80112E48_row *)row)->f98==((S801A67E0 *)obj)->f94) {
 if(((Vfn_80112E48_row *)row)->fC0) {
 fn_801AF724(context,((Obj80406808 *)arg0->f4C)->f90,((S801A67E0 *)obj)->f90,1,1,lbl_805727EC,fn_801AFD10(context,arg0->f4C,obj,0,0,1),lbl_805727EC);
 } else {
 fn_801AF724(context,((Obj80406808 *)arg0->f4C)->f90,((S801A67E0 *)obj)->f90,1,1,lbl_805727EC,lbl_805727EC,lbl_805727EC);
 }
 }
 }
 }
}

typedef struct Rec80112F6C {
    s32 id;
    f32 dist;
    f32 pos[4];
    f32 dir[4];
    s32 active;
} Rec80112F6C;

typedef struct Owner80112F6C {
    u8 unk0[0x4C];
    void *unk4C;
    u8 unk50[0x48];
    Rec80112F6C recs[7];
} Owner80112F6C;

void fn_80112F6C(Obj803FC468 *arg0) {
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_803A1100(void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, s32);
    extern s32 lbl_8056FFBC;
    u8 sp28[0x2C];
    f32 sp18[4];
    f32 sp8[4];
    Obj80406E20 *obj;
    f32 d;
    f32 dot;
    struct { u8 *value; } r28;
    struct { u8 *value; } r29;
    struct { u8 *value; } r27;
    struct { u8 *value; } r26;
    struct { u8 *value; } r25;
    struct { u8 *value; } r24;
    u8 *r23;
    s32 sortIndex;
    s32 k;
    s32 i;
    u8 *p;
    u8 *q;
    s32 j;
    Owner80112F6C *o = (Owner80112F6C *)arg0;

    p = (u8 *)arg0 + 0x2C;
    for (i = 1; i < 8; i++) {
        ((T_fn_80112F6C_p *)p)->f6C = i;
        obj = (Obj80406E20 *)(void *)fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), i, (long)0);
        if (obj != NULL) {
            j = i - 1;
            o->recs[j].pos[0] = obj->fBC;
            o->recs[j].pos[1] = obj->fC0;
            o->recs[j].pos[2] = obj->fC4;
            o->recs[j].pos[3] = obj->fC8;
            fn_803A1240(o->recs[j].dir, (u8 *)obj + 0xBC, (u8 *)arg0->f4C + 0xBC);
            ((T_fn_80112F6C_p *)p)->f70 = fn_803A1194((u8 *)&o->recs[j] + 0x18);
            ((T_fn_80112F6C_p *)p)->f94 = 1;
        } else {
            ((T_fn_80112F6C_p *)p)->f7C = lbl_805727EC;
            ((T_fn_80112F6C_p *)p)->f78 = lbl_805727EC;
            ((T_fn_80112F6C_p *)p)->f74 = lbl_805727EC;
            ((T_fn_80112F6C_p *)p)->f80 = lbl_805727E8;
            ((T_fn_80112F6C_p *)p)->f8C = lbl_805727EC;
            ((T_fn_80112F6C_p *)p)->f88 = lbl_805727EC;
            ((T_fn_80112F6C_p *)p)->f84 = lbl_805727EC;
            ((T_fn_80112F6C_p *)p)->f90 = lbl_805727E8;
            ((T_fn_80112F6C_p *)p)->f70 = lbl_805727FC;
            ((T_fn_80112F6C_p *)p)->f94 = 0;
        }
        p += 0x2C;
    }
    for (sortIndex = 6; sortIndex > 0; sortIndex--) {
        if (o->recs[sortIndex].dist < o->recs[sortIndex - 1].dist) {
            r23 = (u8 *)&o->recs[sortIndex - 1];
            fn_8037EDD0((s32)sp28, (s32)r23, 0x2C);
            q = r23; r23 = (u8 *)&o->recs[sortIndex];
            fn_8037EDD0((s32)q, (s32)r23, 0x2C);
            fn_8037EDD0((s32)r23, (s32)sp28, 0x2C);
            sortIndex = 7;
        }
    }
    r29.value = (u8 *)arg0;
    r28.value = (u8 *)arg0 + 0xB0;
    r27.value = (u8 *)arg0 + 0xA0;
    r26.value = r27.value;
    for (k = 0; k < 6; k++) {
        if (((Vfn_80112F6C_0 *)(r29.value))->fC0 != 0) {
            fn_803A1100(sp18, r28.value);
            j = k + 1;
            r23 = (u8 *)arg0 + j * 0x2C;
            r25.value = r23 + 0xB0;
            r24.value = r23 + 0xA0;
            for (; j < 7; j++) {
                fn_803A1100(sp8, r25.value);
                dot = fn_803A10FC(sp18, sp8);
                if (!(dot < lbl_80572800)) {
                    d = fn_80377728(r27.value, r24.value);
                    if (!(d > lbl_80572804)) {
                        if (fn_80377790(r24.value, r26.value, 0) < lbl_8057280C * d + lbl_80572808) {
                            ((T_fn_80112F6C_q *)r23)->fC0 = 0;
                        }
                    }
                }
                r25.value += 0x2C;
                r24.value += 0x2C;
                r23 += 0x2C;
            }
        }
        r29.value += 0x2C;
        r28.value += 0x2C;
        r27.value += 0x2C;
        r26.value += 0x2C;
    }
}

void *fn_80113214(Obj803FC3E0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018D934(void *);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    Obj80406808 *data;
    fn_8018D934(arg0);
    arg0->f10 = ((u8 *)lbl_803FC3E0);
    data = (Obj80406808 *)arg0->f4C;
    arg0->f34 = ((u8 *)lbl_803FC3E0) + 0x38;
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fBC = 0;
    arg0->fA4 = data->fEC;
    arg0->fA8 = data->fF0;
    arg0->fAC = data->fF4;
    arg0->fB0 = data->fF8;
    i = 0;
    count = ((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->f3B4;
    p = (void **)((u8 *)lbl_8056FFBC + 0x228);
    while(i < count) {
        flag = fn_801CC084(((Vfn_80113F1C_0 *)(*p))->f94) == 0;
        if(flag) {
            obj = *p;
            ((T_fn_80113214_obj *)obj)->fB0 |= 4;
        }
        p++;
        i++;
    }
    return arg0;
}

void fn_801132F0(Obj803FC3E0 *arg0) {
    M2C_UNK fn_8018DBE0(void *);
    s32 fn_801CC084(s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
    u8 sp8[0x38];
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    Obj80406808 *data;
    u32 index;
    void **entries;
    void *table;
    void *base;
    fn_8018DBE0(arg0);
    data = (Obj80406808 *)arg0->f4C;
    data->fEC = arg0->fA4;
    data->fF0 = arg0->fA8;
    data->fF4 = arg0->fAC;
    data->fF8 = arg0->fB0;
    data->fA4|=0x02000000;
    data->fB0|=0x40;
    if(arg0->fB8) {
        fn_8039EBA4(sp8);
        table=lbl_8056FF88 ? ((void*)((T_lbl_8056FF88 *)((void*)lbl_8056FF88))->f80):0;
        base=lbl_8056FF68;
        index=((u32*)base)[((T_lbl_8056FF68 *)base)->f8+0xB0]&15;
        if(index<((T_fn_801132F0_table *)table)->f80) {
            entries=((T_fn_801132F0_table *)table)->f84;
            if(entries && entries[index]) fn_8039E270(entries[index],sp8);
        }
    }
    if(!arg0->fBC) {
        i=0;
        count=((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->f3B4;
        p=(void**)((u8*)lbl_8056FFBC+0x228);
        while(i<count) {
            flag=fn_801CC084(((Vfn_80113F1C_0 *)(*p))->f94)==0;
            if(flag) { obj=*p; ((T_fn_801132F0_obj *)obj)->fB0&=~4; }
            p++; i++;
        }
    }
}

void fn_80113434(Obj803FC3E0 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_8039EBA4(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_80186400(s32, f32, f32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
    u8 sp8[0x38];
    s32 table;
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    Obj80406808 *data;
    u32 index;
    void **entries;
    void *base;

    fn_803ABC68(arg0);
    arg0->fB4++;
    if (arg0->fB8 == 0 && arg0->fB4 >= 0x82) {
        table = lbl_8056FF88 ? ((T_lbl_8056FF88 *)((void *)lbl_8056FF88))->f80 : 0;
        if (table != 0) {
            fn_8039EBA4(sp8);
            fn_8039E9C0(sp8, sp8, 0x2000);
            base = lbl_8056FF68;
            index = ((u32 *)base)[((T_lbl_8056FF68 *)base)->f8 + 0xB0] & 15;
            if (index < ((T_fn_80113434_table *)table)->f80) {
                entries = ((T_fn_80113434_table *)table)->f84;
                if (entries && entries[index]) {
                    fn_8039E270(entries[index], sp8);
                }
            }
            data = (Obj80406808 *)arg0->f4C;
            data->fEC = 0;
            data->fF0 = 0;
            data->fF4 = 0;
            data->fA4 |= 0x02000000;
            data->fB0 |= 0x40;
            arg0->fB8 = 1;
        }
    }
    if (arg0->fBC == 0 && arg0->fB4 >= 0x96) {
        i = 0;
        count = ((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->f3B4;
        p = (void **)((u8 *)lbl_8056FFBC + 0x228);
        while (i < count) {
            flag = fn_801CC084(((Vfn_80113F1C_0 *)(*p))->f94) == 0;
            if (flag) {
                obj = *p;
                ((T_fn_80113434_obj *)obj)->fB0 &= ~4;
            }
            p++;
            i++;
        }
        arg0->fBC = 1;
    }
    if (arg0->fB4 == 0x280) {
        fn_80186400(lbl_8056FF88 ? ((T_lbl_8056FF88 *)((void *)lbl_8056FF88))->f80 : 0, lbl_805727EC, lbl_805727F0);
    } else if (arg0->fB4 == 0x30C) {
        fn_80186400(lbl_8056FF88 ? ((T_lbl_8056FF88 *)((void *)lbl_8056FF88))->f80 : 0, lbl_805727E8, lbl_805727F0);
    }
}

#pragma pop

void fn_80113618(s32 arg0) {

}

void *fn_8011361C(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FC388);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FC388) + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 0x10;
    return arg0;
}

void fn_80113674(Obj803FC388 *arg0) {
    M2C_UNK fn_80192CA0();
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 flag;
    void *temp_r3;

    fn_80192CA0();
    var_r29 = 0;
    temp_r30 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4;
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r29 < temp_r30) {
        flag = fn_801CC084(((Vfn_80113F1C_0 *)(*var_r31))->f94) == 0;
        if (flag) {
            temp_r3 = *var_r31;
            ((T_fn_80113674_temp_r3 *)temp_r3)->fB0 &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    arg0->f4C->f1C4 = lbl_805727E8;
}

void fn_80113710(Obj803FC388 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801CC084(s32);
    M2C_UNK fn_801B4334(void *, s32);
    extern s32 lbl_8056FFBC;
    void **var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 flag;
    void *temp_r3;

    fn_803ABC68(arg0);
    if (arg0->f74 == 0 && fn_801B4334((void *)((long)arg0->f4C), (long)4) != 0) {
        var_r29 = 0;
        temp_r30 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4;
        var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        while (var_r29 < temp_r30) {
            flag = fn_801CC084(((Vfn_80113F1C_0 *)(*var_r31))->f94) == 0;
            if (flag) {
                temp_r3 = *var_r31;
                ((T_fn_80113710_temp_r3 *)temp_r3)->fB0 |= 4;
            }
            var_r31++;
            var_r29++;
        }
        arg0->f74 = 1;
    }
    arg0->f4C->f1C4 = lbl_80572810;
    arg0->f4C->fB0 |= 0x08000000;
}

M2C_UNK fn_801137E4(Obj803FC524 *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();
    
    extern const u8 lbl_803BCF10[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803FC524);
    arg0->f14 = ((u8 *)lbl_803FC524) + 0xC;
    arg0->f0 = 0x43335442;
    arg0->f34 = 0;
    ((Vfn_801137E4_0 *)(fn_800A6B60()))->f18 |= 0x0EF08000;
    fn_8000ECA8(((u8 *)lbl_803BCF10));
    return (M2C_UNK) arg0;
}

void *fn_80113868(Obj803FC524 *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574(void *, s32);
    M2C_UNK fn_8000D810(void *);
    
    extern const u8 lbl_803BCF10[];
    R_fn_800A6B60 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803FC524);
        arg0->f14 = ((u8 *)lbl_803FC524) + 0xC;
        fn_801B3A84((s32)arg0->f2C, 0x2711);
        temp_r3 = (R_fn_800A6B60 *)fn_800A6B60();
        temp_r3->f18 &= 0xF10F7FFF;
        fn_8000ECA8(((u8 *)lbl_803BCF10) + 0x27);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80113910(Obj803FC524 *arg0) {
u32 fn_801B2D10(void*,s32);
M2C_UNK fn_801A5B18(void*,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B28A4(s32);
f32 fn_80381560(s32);
s32 fn_80381544(f32);
s32 fn_8039E1C8(M2C_UNK);
s32 fn_80113F1C(Obj803FC524 *,void*);
M2C_UNK fn_803A1240(void*,void*,void*);
M2C_UNK fn_803A1100(void*,void*);
s32 fn_801045C4(f32*);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C6614(void*);
void fn_801BFED8(void*,s16);
f32 fn_80377728(void*,void*);
s32 fn_8019F2E8(s32,s32,s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_803BCD80[];
Obj80406E20 *lastOwner; void *owner; void *tbl; void *entry; void *p; S801B3040 *effect; void *obj;
u32 index;
s32 state,val,vA,vB,vC,idx,count,r28,value;
f32 spv[4],sp8[4];

switch(arg0->f34){
case 0:
fn_801A5B18(arg0->f2C,6,0,0,1,lbl_805727EC);
arg0->f34=1;
return;
case 1:
if(!GetActorAnimationA9B8((S_GetActorAnimationA9B8_801125B8 *)arg0->f2C, (long)0x48, (long)0))break;
p=GetActorAnimationA9B8((S_GetActorAnimationA9B8_801125B8 *)arg0->f2C, (long)0x48, (long)0);
vA=((T_fn_80113910_p *)p)->f4;
owner=arg0->f2C;
if(((Vfn_80113910_owner *)owner)->f21C==0) p=0;
else {
index=fn_801B2D10(owner,0x48);
tbl=((Vfn_80113910_owner *)owner)->f21C;
if(index>=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f18->f8) entry=0;
else entry=(u8*)((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f1C+index*12;
if(entry!=0){ if(((T_fn_80113910_entry *)entry)->f8<=1) p=0; else p=(u8*)((T_fn_80113910_entry *)entry)->f0+0x28; }
else p=0;
}
vB=((T_fn_80113910_p *)p)->f4;
owner=arg0->f2C;
if(((Vfn_80113910_owner *)owner)->f21C==0) vC=0;
else {
index=fn_801B2D10(owner,0x48);
tbl=((Vfn_80113910_owner *)owner)->f21C;
if(index>=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f18->f8) entry=0;
else entry=(u8*)((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f1C+index*12;
if(entry!=0){ if(((T_fn_80113910_entry *)entry)->f9==0) vC=0; else vC=((T_fn_80113910_entry *)entry)->f4; }
else vC=0;
}
effect=(S801B3040 *)fn_801B3700(arg0->f2C,vC,0x2711,0);
if(vA!=0&&vB!=0&&effect!=0){
fn_801B27DC(arg0->f2C,vA);
fn_801B3040(effect,((Obj80406E20 *)arg0->f2C)->f90,-1);
effect->fFC = lbl_80572814;
arg0->f34=2;
owner=arg0->f2C;
((Obj80406E20V*)owner)->m801BE074(0x1A,1,-1);
arg0->f38=0;
}
break;
case 2:
arg0->f38++;
state=arg0->f38;
if(0x14<=state){
if(0x1E>=state){
((Obj80406E20 *)arg0->f2C)->f1A4 = lbl_805727E8-lbl_8057280C*fn_80381560(state-0x14);
}
}
state=arg0->f38;
if(0x32<=state){
if(0x3C>=state){
((Obj80406E20 *)arg0->f2C)->f1A4 = lbl_8057280C*fn_80381560(state-0x32);
}
}
state=arg0->f38;
if(state==0x2D){
idx=fn_8039E1C8(0x19);
owner=arg0->f2C;
spv[0]=((Vfn_80113910_owner *)owner)->fBC;
spv[1]=((Vfn_80113910_owner *)owner)->fC0;
spv[2]=((Vfn_80113910_owner *)owner)->fC4;
spv[3]=((Vfn_80113910_owner *)owner)->fC8;
tbl=(void*)&lbl_803BCD80[idx*4];
((Vfn_80113910_owner *)owner)->fBC=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f0;
((Vfn_80113910_owner *)owner)->fC0=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f4;
((Vfn_80113910_owner *)owner)->fC4=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f8;
((Vfn_80113910_owner *)owner)->fC8=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->fC;
((Vfn_80113910_owner *)owner)->fA4|=0x02000000;
((Vfn_80113910_owner *)owner)->fB0|=0x40;
count=idx;
while(fn_80113F1C(arg0,spv)!=0){
++idx;
if(idx>=0x19)idx=0;
if(idx==count)break;
owner=arg0->f2C;
tbl=(void*)&lbl_803BCD80[idx*4];
((Vfn_80113910_owner *)owner)->fBC=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f0;
((Vfn_80113910_owner *)owner)->fC0=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f4;
((Vfn_80113910_owner *)owner)->fC4=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f8;
((Vfn_80113910_owner *)owner)->fC8=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->fC;
((Vfn_80113910_owner *)owner)->fA4|=0x02000000;
((Vfn_80113910_owner *)owner)->fB0|=0x40;
}
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(obj!=0){
owner=arg0->f2C;
fn_803A1240(sp8,(u8*)obj+0xBC,(u8*)owner+0xBC);
fn_803A1100(sp8,sp8);
value=fn_801045C4(sp8);
owner=arg0->f2C;
((Vfn_80113910_owner *)owner)->fEC=0;
((Vfn_80113910_owner *)owner)->fF0=value;
((Vfn_80113910_owner *)owner)->fF4=0;
((Vfn_80113910_owner *)owner)->fA4|=0x02000000;
((Vfn_80113910_owner *)owner)->fB0|=0x40;
}
fn_801C8D28(arg0->f2C);
fn_801CBE8C((s32)arg0->f2C);
owner=arg0->f2C;
((Vfn_80113910_owner *)owner)->fDC=((Vfn_80113910_owner *)owner)->fBC;
((Vfn_80113910_owner *)owner)->fE0=((Vfn_80113910_owner *)owner)->fC0;
((Vfn_80113910_owner *)owner)->fE4=((Vfn_80113910_owner *)owner)->fC4;
((Vfn_80113910_owner *)owner)->fE8=((Vfn_80113910_owner *)owner)->fC8;
owner=arg0->f2C;
value=fn_80381544(fn_80377728(spv,(u8*)owner+0xBC)/lbl_80572818)+1;
owner=arg0->f2C;
fn_801BFED8(owner,(s16)((s16)value*((Obj80406E20 *)owner)->f7E));
fn_801C6614(arg0->f2C);
}
state=arg0->f38;
if(state==0x32){
lastOwner=(Obj80406E20 *)arg0->f2C;
if(lastOwner->f21C==0) p=0;
else {
index=fn_801B2D10(lastOwner,0x48);
tbl=lastOwner->f21C;
if(index>=((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f18->f8) entry=0;
else entry=(u8*)((S_GetActorAnimationA9B8_801125B8_f21C *)tbl)->f1C+index*12;
if(entry!=0){ if(((T_fn_80113910_entry *)entry)->f8<=1) p=0; else p=(u8*)((T_fn_80113910_entry *)entry)->f0+0x28; }
else p=0;
}
fn_801B27DC(arg0->f2C,((T_fn_80113910_p *)p)->f4);
}
if(arg0->f38>=0x4D){
fn_801B28A4((s32)arg0->f2C);
arg0->f38=0;
((Obj80406E20 *)arg0->f2C)->f1A4 = lbl_805727E8;
arg0->f34=1;
arg0->f4|=0x08000000;
}
break;
}
}
s32 fn_80113F1C(Obj803FC524 *arg0, void *arg1) {
    extern s32 lbl_8056FFBC;
    s32 fn_801CC084(s32);
    f32 fn_80377728(void *, void *);
    f32 pos[4];
    f32 other[4];
    void **var_r31;
    s32 count;
    s32 i;
    Obj80406E20 *temp_r6;
    void *actor;
    BOOL check;

    temp_r6 = (Obj80406E20 *)arg0->f2C;
    count = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f3B4;
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    pos[0] = temp_r6->fBC;
    pos[1] = temp_r6->fC0;
    pos[2] = temp_r6->fC4;
    pos[3] = temp_r6->fC8;
    if (fn_80377728(pos, arg1) < lbl_8057281C) {
        return 1;
    }
    i = 0;
    pos[1] = lbl_805727EC;
    while (i < count) {
        check = fn_801CC084(((Vfn_80113F1C_0 *)(*var_r31))->f94) == 0;
        if (check) {
            actor = *var_r31;
            other[0] = ((T_fn_80113F1C_actor *)actor)->fBC;
            other[1] = ((T_fn_80113F1C_actor *)actor)->fC0;
            other[2] = ((T_fn_80113F1C_actor *)actor)->fC4;
            other[3] = ((T_fn_80113F1C_actor *)actor)->fC8;
            other[1] = lbl_805727EC;
            if (fn_80377728(pos, other) < lbl_8057281C) {
                return 1;
            }
        }
        var_r31++;
        i++;
    }
    return 0;
}

s32 fn_8011403C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80114054(Obj803FC4C8 *arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_80114088(Obj803FC4C8 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_801137E4(Obj803FC524 *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *)fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0 + 0x34;
        }
        return fn_801137E4((Obj803FC524 *)temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32)temp_r3;
}

M2C_UNK fn_801140E8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80114160(s32 arg0, s32 arg1) {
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

M2C_UNK fn_801141CC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011423C(void *arg0, s32 arg1) {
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

M2C_UNK fn_801142AC(void *arg0, s32 arg1) {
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

void fn_8011431C(s32 arg0) {
    M2C_UNK fn_801140E8(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_801140E8)(arg0 - 0x34);
}

void fn_80114324(s32 arg0, s32 arg1) {
    void *fn_80113868(Obj803FC524 *, s32);
    fn_80113868((Obj803FC524 *)(arg0 - 0x14), arg1);
}

void fn_8011432C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80114160(s32, s32);
    fn_80114160(arg0 - 0x34, arg1);
}

void fn_80114334(s32 arg0, s32 arg1) {
    M2C_UNK fn_801141CC(void *, s32);
    fn_801141CC((void *)(arg0 - 0x34), arg1);
}

void fn_8011433C(s32 arg0) {
    M2C_UNK fn_80112E30(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_80112E30)(arg0 - 0x34);
}

void fn_80114344(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011423C(void *, s32);
    fn_8011423C((void *)(arg0 - 0x34), arg1);
}

void fn_8011434C(s32 arg0) {
    fn_80113618(arg0 - 0x34);
}

void fn_80114354(s32 arg0, s32 arg1) {
    M2C_UNK fn_801142AC(void *, s32);
    fn_801142AC((void *)(arg0 - 0x34), arg1);
}

void fn_8011435C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801143CC(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_801143CC;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_801143CC)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801143CC(void *arg0);

M2C_UNK fn_8036AEF4(s32, s32);

M2C_UNK fn_8036AF3C(s32, f32);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805727E8 = 1.0f;  /* 0x805727E8 */
extern const f32 lbl_805727EC = 0.0f;  /* 0x805727EC */
extern const f32 lbl_805727F0 = 10.0f;  /* 0x805727F0 */
extern const f32 lbl_805727F4 = 2.5f;  /* 0x805727F4 */
extern const f32 lbl_805727F8 = 0.200000003f;  /* 0x805727F8 */
extern const f32 lbl_805727FC = 10000.0f;  /* 0x805727FC */
extern const f32 lbl_80572800 = 0.699999988f;  /* 0x80572800 */
extern const f32 lbl_80572804 = 150.0f;  /* 0x80572804 */
extern const f32 lbl_80572808 = 11.0f;  /* 0x80572808 */
extern const f32 lbl_8057280C = 0.100000001f;  /* 0x8057280C */
extern const f32 lbl_80572810 = 0.400000006f;  /* 0x80572810 */
extern const f32 lbl_80572814 = 15.0f;  /* 0x80572814 */
extern const f32 lbl_80572818 = 140.0f;  /* 0x80572818 */
extern const f32 lbl_8057281C = 50.0f;  /* 0x8057281C */

/* data (moved from auto_data/rodata_803BC810.c) */
extern const f32 lbl_803BCD80[100] = { -280.0f, 1.7f, 40.0f, 0.0f, -220.0f, 5.8f, -59.7f, 0.0f, -234.0f, 5.0f, 54.5f, 0.0f, -154.0f, 0.0f, -35.3f, 0.0f, -151.0f, 7.3f, 74.6f, 0.0f, -150.8f, 3.5f, 214.6f, 0.0f, -129.8f, 1.1f, -139.0f, 0.0f, -128.0f, 0.0f, 169.4f, 0.0f, -113.0f, 3.8f, -239.0f, 0.0f, -28.8f, 0.4f, 144.4f, 0.0f, -27.0f, 8.6f, -267.0f, 0.0f, -5.6f, 0.0f, -111.3f, 0.0f, 27.7f, -5.0f, 64.2f, 0.0f, 52.2f, 0.0f, -56.6f, 0.0f, 52.3f, 19.9f, -182.0f, 0.0f, 64.5f, 3.7f, 214.6f, 0.0f, 84.0f, 9.5f, 239.2f, 0.0f, 86.0f, -0.5f, 99.2f, 0.0f, 119.4f, 0.0f, 170.6f, 0.0f, 133.0f, 21.8f, -223.7f, 0.0f, 149.7f, 0.0f, 20.2f, 0.0f, 207.0f, 5.8f, 66.8f, 0.0f, 215.7f, 4.7f, -72.4f, 0.0f, 242.0f, 12.7f, -3.4f, 0.0f, 270.0f, 13.6f, 113.0f, 0.0f };
extern const u8 lbl_803BCF10[80] = "[SLG][Think] Start Tenkafubu Custom 1.\000[SLG][Think] End Tenkafubu Custom 1.";

} /* extern "C" */
