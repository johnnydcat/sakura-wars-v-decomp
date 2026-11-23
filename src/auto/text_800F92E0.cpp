/* Functions from 0x800F92E0 to 0x800FAAD8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80405CD0.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B3040.h"
#include "cls/S801B69D8.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/S801C8D28.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800F97D4_p: object behind fn_800F97D4:p, fn_800FA468:arg0 (inferred from its accesses, s51) */
#define T800F97D4_p_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    s32 f4C;
typedef struct T800F97D4_p { T800F97D4_p_MEMBERS } T800F97D4_p;
/* T800F9DE0_table: object behind fn_800F9DE0:table (inferred from its accesses, s51) */
#define T800F9DE0_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_800F92E0_24 *f18; \
    void *f1C; \
    u8 p20[0x230]; \
    s16 f250;
typedef struct T800F9DE0_table { T800F9DE0_table_MEMBERS } T800F9DE0_table;
/* S_F92E0Ratio_800F92E0: first parameter of F92E0Ratio */
#define S_F92E0Ratio_800F92E0_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
typedef struct S_F92E0Ratio_800F92E0 { S_F92E0Ratio_800F92E0_MEMBERS } S_F92E0Ratio_800F92E0;
/* S800F96A4: first parameter of fn_800F96A4 */
#define S800F96A4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3CC]; \
    void *f464;
typedef struct S800F96A4 { S800F96A4_MEMBERS } S800F96A4;
/* Obj803F9168: vtable lbl_803F9168 (auto/text_800F92E0.c) */
#define Obj803F9168_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    s32 f7C;
typedef struct Obj803F9168 { Obj803F9168_MEMBERS } Obj803F9168;
/* T_T_Obj803F91C4_4C_21C: what T_Obj803F91C4_4C.f21C points to (struct conversion, step 5) */
#define T_T_Obj803F91C4_4C_21C_MEMBERS \
    u8 p0[0x18]; \
    struct T_T_Obj803F91C4_4C_21C_f18 *f18; \
    void *f1C;
typedef struct T_T_Obj803F91C4_4C_21C { T_T_Obj803F91C4_4C_21C_MEMBERS } T_T_Obj803F91C4_4C_21C;
/* T_Obj803F91C4_4C: what Obj803F91C4.f4C points to (struct conversion, step 5) */
#define T_Obj803F91C4_4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4; \
    u8 p1B8[0x64]; \
    struct T_T_Obj803F91C4_4C_21C *f21C; \
    u8 p220[0x24C]; \
    struct T_800F92E0_26 *f46C;
typedef struct T_Obj803F91C4_4C { T_Obj803F91C4_4C_MEMBERS } T_Obj803F91C4_4C;
/* Obj803F91C4: vtable lbl_803F91C4 (auto/text_800F92E0.c) */
#define Obj803F91C4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    struct T_Obj803F91C4_4C *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct Obj803F91C4 { Obj803F91C4_MEMBERS } Obj803F91C4;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803F9368_f8C Obj803F9368_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803F9368_f21C Obj803F9368_f21C;
typedef struct Obj803F9314_f4C Obj803F9314_f4C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801B3040_f21C S801B3040_f21C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_T_Obj803F91C4_4C_21C_f18 T_T_Obj803F91C4_4C_21C_f18;
typedef struct S801B3040_f46C S801B3040_f46C;
typedef struct Obj803F9368_f21C_f18 Obj803F9368_f21C_f18;
typedef struct Obj803F9314_f4C_f21C Obj803F9314_f4C_f21C;
typedef struct Obj803F9314_f4C_f21C_f18 Obj803F9314_f4C_f21C_f18;
typedef struct Obj803F9314_f4C_f46C Obj803F9314_f4C_f46C;
typedef struct S801B3040_f21C_f18 S801B3040_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_800F95D4_obj T_fn_800F95D4_obj;
typedef struct T_fn_800F97D4_ent T_fn_800F97D4_ent;
typedef struct T_fn_800F97D4_eff T_fn_800F97D4_eff;
typedef struct T_fn_800F9B0C_obj T_fn_800F9B0C_obj;
typedef struct T_fn_800F9BF8_var_r4 T_fn_800F9BF8_var_r4;
typedef struct T_fn_800F9DE0_entry T_fn_800F9DE0_entry;
typedef struct T_fn_800FA0FC_entry T_fn_800FA0FC_entry;
typedef struct T_fn_800FA4C0_var_r4 T_fn_800FA4C0_var_r4;
typedef struct T_800F92E0_24 T_800F92E0_24;
typedef struct T_800F92E0_25 T_800F92E0_25;
typedef struct T_800F92E0_26 T_800F92E0_26;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x200]; \
    s32 f240;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803F9368_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803F9368_f8C { Obj803F9368_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    void *f50;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803F9368_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9368_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803F9368_f21C { Obj803F9368_f21C_MEMBERS };
#define Obj803F9314_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803F9314_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    struct Obj803F9314_f4C_f46C *f46C;
struct Obj803F9314_f4C { Obj803F9314_f4C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801B3040_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S801B3040_f21C_f18 *f18; \
    void *f1C;
struct S801B3040_f21C { S801B3040_f21C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_T_Obj803F91C4_4C_21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_T_Obj803F91C4_4C_21C_f18 { T_T_Obj803F91C4_4C_21C_f18_MEMBERS };
#define S801B3040_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct S801B3040_f46C { S801B3040_f46C_MEMBERS };
#define Obj803F9368_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F9368_f21C_f18 { Obj803F9368_f21C_f18_MEMBERS };
#define Obj803F9314_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9314_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803F9314_f4C_f21C { Obj803F9314_f4C_f21C_MEMBERS };
#define Obj803F9314_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F9314_f4C_f21C_f18 { Obj803F9314_f4C_f21C_f18_MEMBERS };
#define Obj803F9314_f4C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803F9314_f4C_f46C { Obj803F9314_f4C_f46C_MEMBERS };
#define S801B3040_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S801B3040_f21C_f18 { S801B3040_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_800F95D4_obj_MEMBERS \
    u8 p0[0x72]; \
    s16 f72; \
    s16 f74;
struct T_fn_800F95D4_obj { T_fn_800F95D4_obj_MEMBERS };
#define T_fn_800F97D4_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F97D4_ent { T_fn_800F97D4_ent_MEMBERS };
#define T_fn_800F97D4_eff_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_800F97D4_eff { T_fn_800F97D4_eff_MEMBERS };
#define T_fn_800F9B0C_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800F9B0C_obj { T_fn_800F9B0C_obj_MEMBERS };
#define T_fn_800F9BF8_var_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F9BF8_var_r4 { T_fn_800F9BF8_var_r4_MEMBERS };
#define T_fn_800F9DE0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F9DE0_entry { T_fn_800F9DE0_entry_MEMBERS };
#define T_fn_800FA0FC_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FA0FC_entry { T_fn_800FA0FC_entry_MEMBERS };
#define T_fn_800FA4C0_var_r4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FA4C0_var_r4 { T_fn_800FA4C0_var_r4_MEMBERS };
#define T_800F92E0_24_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_800F92E0_24 { T_800F92E0_24_MEMBERS };
#define T_800F92E0_25_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_800F92E0_25 { T_800F92E0_25_MEMBERS };
#define T_800F92E0_26_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_800F92E0_26 { T_800F92E0_26_MEMBERS };
extern const s32 lbl_803BC648[];
extern const s32 lbl_803BC660[];

extern void *lbl_803F9168[];
extern void *lbl_803F91C4[];
extern void *lbl_803F9218[];
extern void *lbl_803F926C[];
extern void *lbl_803F92C0[];
extern void *lbl_803F9314[];
extern void *lbl_803F9368[];

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F453C(void);
void fn_800F9798(s32 arg0);
void * fn_800F97D4(Obj803F9368 *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_800F9AA8(s32 arg0);
void fn_800F9B0C(Obj803F9368 *arg0, s32 arg1);
void fn_800F9DA0(Obj803F926C *arg0);
void fn_800F9DE0(Obj803F926C *arg0);
void fn_800FA354(Obj80405D80 *arg0);
void fn_800FA3A8(Obj803F9218 *arg0);
void fn_800FA4C0(Obj803F91C4 *arg0);
s32 fn_800FA5E0(Obj803F9168 *arg0, s32 arg1);
s32 fn_800FA6A8(s32 arg0, s32 arg1, s32 arg2);
void fn_800FA6F8(Obj803F9368 *arg0);
s32 fn_800FA714(void *arg0, s32 arg1);
s32 fn_800FA78C(void *arg0, s32 arg1);
s32 fn_800FA7FC(void *arg0, s32 arg1);
s32 fn_800FA86C(void *arg0, s32 arg1);
M2C_UNK fn_800FA8DC(void *arg0, s32 arg1);
M2C_UNK fn_800FA94C(void *arg0, s32 arg1);
M2C_UNK fn_800FA9BC(s32 arg0, s32 arg1);
void fn_800FAA28(s32 arg0, s32 arg1);
void fn_800FAA30(s32 arg0, s32 arg1);
void fn_800FAA38(s32 arg0, s32 arg1);
void fn_800FAA40(s32 arg0, s32 arg1);
void fn_800FAA48(s32 arg0, s32 arg1);
void fn_800FAA50(s32 arg0);
void fn_800FAA58(s32 arg0);
void fn_800FAA60(s32 arg0, s32 arg1);
M2C_UNK fn_801914B8(void *);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80191470();
extern void fn_80191518();
extern void fn_801916D4();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_801996B4();
extern void fn_80199DF8();
extern void fn_80199E7C();
extern void fn_80199E80();
extern void fn_80199E84();
extern void fn_80199ED0();
extern void fn_8019A0FC();
extern void fn_8019A214();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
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
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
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
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F9168[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA9BC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA60, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_800FA5E0, (void *)fn_801C8284, (void *)fn_800FA6A8 };
void *lbl_803F91C4[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA94C, (void *)fn_800FA4C0, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA58, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F9218[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA8DC, (void *)fn_800FA3A8, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019A214, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800FA354, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA50, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8019A0FC, (void *)fn_800F02DC };
void *lbl_803F926C[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA86C, (void *)fn_800F9DE0, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_80199DF8, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F9DA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA48, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801996B4, (void *)fn_800F02DC };
void *lbl_803F92C0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA7FC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80199E84, (void *)fn_803ABC6C, (void *)fn_80199ED0, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80199E7C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA40, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80199E80, (void *)fn_800F02DC };
void *lbl_803F9314[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA78C, (void *)fn_80191518, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_801916D4, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80191470, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA38, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801914B8, (void *)fn_800F02DC };
void *lbl_803F9368[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FA714, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_800FA6F8, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F9798, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FAA28, (void *)fn_800F0478, (void *)fn_800FAA30, (void *)fn_800F9B0C, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F97D4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F9AA8, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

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

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);

extern T_lbl_8056FF88 *lbl_8056FF88;

M2C_UNK fn_801BFC14(s32);

void *fn_801913E0(void *);
M2C_UNK fn_801B1148(s32, s32, s32, s32);

static inline f32 F92E0Ratio(S_F92E0Ratio_800F92E0 *actor, f32 fallback) {
  f32 fn_80381560(s32);
    
  struct Cur800F92E0 { s32 value; } current;
  s32 max;
  f32 denom,ratio;
  max=actor->f6C;
  if(max<=0) return fallback;
  current.value=actor->f6E;
  denom=fn_80381560(max);
  ratio=fn_80381560(current.value)/denom;
 if(ratio>1.0f) ratio=1.0f;
 if(ratio<0.0f) ratio=0.0f;
 return ratio;
}

s32 fn_800F92E0(void) {
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;

    struct First800F92E0 { void *p; } first;
    void *objs[6];
    s32 ids[6];
    const s32 *src;
    f32 ratio;
    f32 value;
    u32 i, k, count;
    s32 flag;
    void *tmp;

    first.p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0);
    if (first.p != NULL) {
        ratio = F92E0Ratio((S_F92E0Ratio_800F92E0 *)first.p, 0.0f);
        if (ratio <= 0.5f) {
            return (s32) first.p;
        }
    }
    src = lbl_803BC648;
    for (i = 0; i < 6; i++) {
        ids[i] = *src++;
    }
    count = 0;
    for (i = 0; i < 6; i++) {
        tmp = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, ids[i], 0);
        if (tmp != NULL) {
            objs[count] = tmp;
            count++;
        }
    }
    flag = 0;
    for (i = 0; i < count; i++) {
        if (F92E0Ratio((S_F92E0Ratio_800F92E0 *)objs[i], 0.0f) < 1.0f) {
            flag = 1;
            break;
        }
    }
    if (flag == 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        for (k = i + 1; k < count; k++) {
            ratio = F92E0Ratio((S_F92E0Ratio_800F92E0 *)objs[i], 0.0f);
            value = F92E0Ratio((S_F92E0Ratio_800F92E0 *)objs[k], 0.0f);
            if (ratio > value) {
                tmp = objs[i];
                objs[i] = objs[k];
                objs[k] = tmp;
            }
        }
    }
    return (s32) objs[0];
}

s32 fn_800F95D4(void) {
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    f32 fn_80381560(s32);
    extern s32 lbl_8056FFBC;

    T_fn_800F95D4_obj *obj;
    f32 ratio;
    f32 max;
    s16 total;
    s16 cur;

    obj = (T_fn_800F95D4_obj *)(void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0);
    if (obj == NULL) {
        return 0;
    }
    total = obj->f72;
    if (total <= 0) {
        ratio = 0.0f;
    } else {
        cur = obj->f74;
        max = fn_80381560(total);
        ratio = fn_80381560(cur) / max;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
    }
    if (ratio >= 1.0f) {
        return 0;
    }
    return (s32) obj;
}

s32 fn_800F96A4(S800F96A4 *arg0) {
    extern T_lbl_8056FF68 *lbl_8056FF68;

    s32 ofs;
    s32 idx;

    idx = lbl_8056FF68->f240;
    if (idx < 0 || (u32) idx >= 7) {
        if (idx > 6) {
            idx = 6;
        }
        if (idx < 0) {
            idx = 0;
        }
    }
    switch (arg0->f94) {
    case 0x1389:
        return 0x15;
    case 0x138E:
        ofs = 0;
        break;
    case 0x138D:
    case 0x138B:
        ofs = 1;
        break;
    case 0x138C:
    case 0x138A:
        ofs = 2;
        break;
    default:
        return 0;
    }
    return ofs + lbl_803BC660[idx];
}

void *fn_800F974C(Obj803F9368 *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803F9368);
    arg0->f34 = ((u8 *)lbl_803F9368) + 0x38;
    fn_801C1B48(arg0, ((u8 *)lbl_803F9368));
    return arg0;
}

void fn_800F9798(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0xC350);
    fn_801A47CC(arg0);
}

void *fn_800F97D4(Obj803F9368 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F9BF8(Obj803F9314 *arg0);
    void *fn_800F9CD0(Obj803F926C *arg0);
    void *fn_800FA0FC(Obj803F9218 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *fn_800FA468(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    M2C_UNK fn_80199E2C(void *, void *, s32, s32, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    
    T800F97D4_p *p;
    T_fn_800F97D4_eff *eff;
    Obj803F9368_f21C *tbl;
    T_fn_800F97D4_ent *ent;
    void *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (((Obj803F9368_f8C *)arg0->f8C)->f4 == arg0 &&
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
        if ((u32) (arg1 - 3) <= 1 || arg1 == 6 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0xC350) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = (Obj803F9368_f21C *)arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = (T_fn_800F97D4_ent *)NULL;
                    } else {
                        ent = (T_fn_800F97D4_ent *)(tbl->f1C + idx * 0xC);
                    }
                    if (ent != NULL) {
                        if (ent->f9 == 0) {
                            val = 0;
                        } else {
                            val = ent->f4;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = (T_fn_800F97D4_eff *)(fn_801B3700(arg0, val, 0xC350, 1));
                if (eff != NULL) {
                    p = (T800F97D4_p *)arg0->f46C;
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *) p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *) arg0 + 0x150;
                    }
                    fn_8039E270((u8 *) eff + 0x114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0xC350);
        }
    } else {
        fn_801B3A84((s32) arg0, 0xC350);
    }
    switch (arg1) {
    case 4:
        p = (T800F97D4_p *)(fn_8001787C(0x60));
        if (p) {
            p = (T800F97D4_p *)((void * (*)(void *, void *, s32, s32, s32))fn_800F9BF8)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 2:
        p = (T800F97D4_p *)(fn_8001787C(0x60));
        if (p) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            p->f10 = ((u8 *)lbl_803F92C0);
            p->f34 = ((u8 *)lbl_803F92C0) + 0x38;
            fn_801B1148(p->f4C, 2, 0, -1);
            p->f48 |= 2;
        }
        return p;
    case 11:
        p = (T800F97D4_p *)(fn_8001787C(0x7C));
        if (p) {
            p = (T800F97D4_p *)((void * (*)(void *, void *, s32, s32, s32))fn_800F9CD0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 12:
        p = (T800F97D4_p *)(fn_8001787C(0x6C));
        if (p) {
            p = (T800F97D4_p *)(fn_800FA0FC((Obj803F9218 *)p, (void *)arg0, arg1, arg2, arg3));
        }
        return p;
    case 21:
        p = (T800F97D4_p *)(fn_8001787C(0x78));
        if (p) {
            p = (T800F97D4_p *)(fn_800FA468(p, arg0, arg1, arg2, arg3));
        }
        return p;
    case 5:
        arg0->fA4 &= ~3;
        break;
    }
    return NULL;
}

void *fn_800F9AA8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)(fn_8001787C(0x294));
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803F9168);
        temp_r3->f34 = ((u8 *)lbl_803F9168) + 0x38;
    }
    return temp_r3;
}

void fn_800F9B0C(Obj803F9368 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_800F9B0C_obj *obj;
    s32 result;
    s32 count;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0) {
        fn_800A6B68(&v, 1, 5);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = (T_fn_800F9B0C_obj *)v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (result == 1 && (arg0->fAC & 1)) {
            fn_801B1148((s32)arg0, 5, 0, -1);
            fn_801B1148((s32)arg0, 2, 0, -1);
        }
    }
}

void *fn_800F9BF8(Obj803F9314 *arg0) {
    
    s32 fn_801B4334(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    Obj803F9314_f4C_f21C *temp_r5;
    T_fn_800F9BF8_var_r4 *var_r4;
    s32 var_r4_2;
    void *result;

    fn_801913E0(arg0);
    arg0->f10 = ((u8 *)lbl_803F9314);
    arg0->f34 = ((u8 *)lbl_803F9314) + 0x38;
    if (fn_801B4334((s32)arg0->f4C, 7) != 0) {
        return arg0;
    }
    temp_r5 = ((Obj803F9314_f4C *)arg0->f4C)->f21C;
    if (temp_r5->f18->f8 <= 7U) {
        var_r4 = (T_fn_800F9BF8_var_r4 *)NULL;
    } else {
        var_r4 = (T_fn_800F9BF8_var_r4 *)((u8 *) temp_r5->f1C + 0x54);
    }
    if (var_r4 != NULL) {
        if (var_r4->f9 == 0) {
            var_r4_2 = 0;
        } else {
            var_r4_2 = var_r4->f4;
        }
    } else {
        var_r4_2 = 0;
    }
    result = fn_801B3700(arg0->f4C, var_r4_2, 7, 0);
    if (result != NULL) {
        fn_801B3040(result, ((Obj803F9314_f4C *)arg0->f4C)->f46C->f90, -1);
    }
    return arg0;
}

void *fn_800F9CD0(Obj803F926C *arg0) {
    M2C_UNK fn_80199648(void *);

    u8 *p;

    fn_80199648(arg0);
    p = ((u8 *)lbl_803F926C);
    arg0->f10 = p;
    arg0->f34 = p + 0x38;
    arg0->f70 = 0;
    arg0->f74 = 0.0f;
    arg0->f78 = (struct S800F96A4 *)0;
    arg0->f48 |= 2;
    return arg0;
}

void *fn_800F9D34(void *arg0, s32 arg1) {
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
    return arg0;
}

void fn_800F9DA0(Obj803F926C *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801996B0(void *);

    fn_801B3A84(((s32)arg0->f4C), 0xC351);
    fn_801996B0(arg0);
}

typedef struct T_fn_800F9DE0_p {
    u8 pad0[0x48];
    s32 f48;
    u8 pad4C[0x20];
    s16 f6C;
    u8 pad6E[0x192];
    s32 f200;
    u8 pad204[0x1D4];
    f32 f3D8;
} T_fn_800F9DE0_p;
void fn_800F9DE0(Obj803F926C *arg0) {
void fn_80199718(void*); void fn_801C11E8(void*);void fn_801C0774(void*);void fn_801B6AC4(void*);
M2C_UNK fn_801C19C8(void *, s32);M2C_UNK fn_801CBE8C(s32);s32 fn_801B69D8(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
M2C_UNK fn_801B3040(void*,s32,s32);

extern T_lbl_8056FF88 *lbl_8056FF88; extern T_lbl_8056FF68 *lbl_8056FF68;
s32 choice;
void *effect; T_fn_800F9DE0_entry *entry; T800F9DE0_table *table; T_Obj80405CD0_4C *owner; T_fn_800F9DE0_p *p; s32 amount,value;
u32 index; f32 delta;
fn_80199718(arg0);
switch(arg0->f70){
case 0:
p=(T_fn_800F9DE0_p *)(void*)fn_800F92E0();arg0->f78=(S800F96A4 *)p;
if(p){
p=(T_fn_800F9DE0_p *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50);
if(p==NULL)amount=0;else amount=p->f200;
p=(T_fn_800F9DE0_p *)arg0->f4C;((T_Obj80405CD0_4C *)p)->fA0+=amount;
choice=fn_800F96A4(arg0->f78);
owner=arg0->f4C;
if(owner->f21C==NULL)value=0;
else{
index=fn_801B2D10(owner,0x44);table=(T800F9DE0_table *)owner->f21C;
if(index>=table->f18->f8)entry=(T_fn_800F9DE0_entry *)NULL;
else entry=(T_fn_800F9DE0_entry *)((u8*)table->f1C+index*12);
if(entry){if((u8)choice>=entry->f9)value=0;else value=entry->f4+((u8)choice)*12;}
else value=0;
}
effect=fn_801B3700(arg0->f4C,value,0xC351,1);
fn_801B3040(effect,((T_800F92E0_25 *)arg0->f4C->f46C)->f90,-1);
fn_801C11E8(arg0->f78);
p=(T_fn_800F9DE0_p *)arg0->f78;
delta=0.25f*(f32)p->f6C;
p->f3D8+=delta;
fn_801C0774(arg0->f78);
fn_801B6AC4(arg0->f78->f464);
p=(T_fn_800F9DE0_p *)arg0->f4C;((T_Obj80405CD0_4C *)p)->fA4|=1;
p=(T_fn_800F9DE0_p *)arg0->f4C;fn_801BFED8(p,((T_Obj80405CD0_4C *)p)->f7E);
p=(T_fn_800F9DE0_p *)arg0->f4C;
table=(T800F9DE0_table *)(((T_lbl_8056FFBC *)lbl_8056FFBC)->f50);
delta=(f32)-table->f250;
((T_Obj80405CD0_4C *)p)->f3DC+=delta;
fn_801C0774(arg0->f4C);
if(!(arg0->f48&0x11)){
p=(T_fn_800F9DE0_p *)(lbl_8056FF88?lbl_8056FF88->f9C:NULL);
fn_801A0C20(p->f48,0x14,0,1,-1,0.0f);
}
if(!(arg0->f48&0x101))fn_801C19C8(arg0->f4C,2);
fn_801CBE8C((s32)arg0->f4C);
}
((Obj80406E20V*)arg0->f4C)->m8019A3D0(0x23);
arg0->f74=0.0f;
arg0->f70++;
case 1:
p=(T_fn_800F9DE0_p *)arg0->f78;
if(p){
p=(T_fn_800F9DE0_p *)(((S801B69D8 *)p)->f464);
if(p && fn_801B69D8(p)==0)break;
if(arg0->f74<90.0f)break;
}
value=arg0->f4C->f3B8;
if(lbl_8056FF6C==0)lbl_8056FF68->f3C=value;
fn_801C04AC(arg0->f4C,0,0);
fn_801BFC14((s32)arg0->f4C);break;
}
if((lbl_8056FFC8->f5C->f18&0x0ED00000)==0x0ED00000)delta=0.0f;
else delta=lbl_8056FFC8->f50;
arg0->f74+=delta;
}

typedef struct T_fn_800FA0FC_f4C {
    u8 pad0[0x46C];
    struct S801B3040_f46C *f46C;
} T_fn_800FA0FC_f4C;
void *fn_800FA0FC(Obj803F9218 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80199F04(void *);
    s32 fn_800F95D4(void);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);

    S801B3040_f21C *table;
    u32 index;
    s32 value;
    T_fn_800FA0FC_entry *entry;
    S801B3040 *obj;
    S801C8D28 *actor;
    S801B3040 *chr;
    void *owner;
    void *pos;

    fn_80199F04(arg0);
    arg0->f10 = ((u8 *)lbl_803F9218);
    arg0->f34 = ((u8 *)lbl_803F9218) + 0x38;
    arg0->f60 = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = fn_800F95D4();
    obj = (S801B3040 *)arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x45);
        table = (S801B3040_f21C *)obj->f21C;
        if (index >= table->f18->f8) {
            entry = (T_fn_800FA0FC_entry *)NULL;
        } else {
            entry = (T_fn_800FA0FC_entry *)((u8 *) table->f1C + index * 12);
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
    obj = (S801B3040 *)fn_801B3700(arg0->f4C, value, 0xC353, 1);
    actor = (S801C8D28 *)arg0->f4C;
    owner = actor->f46C;
    if (owner != NULL) {
        fn_801C8D28(owner);
        pos = (u8 *) owner + 0x150;
    } else {
        fn_801C8D28(actor);
        pos = (u8 *) actor + 0x150;
    }
    fn_8039E270((u8 *) obj + 0x114, pos);
    obj->fE8 |= 2;
    chr = (S801B3040 *)arg0->f4C;
    if (chr->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(chr, 0x45);
        table = (S801B3040_f21C *)(chr->f21C);
        if (index >= table->f18->f8) {
            entry = (T_fn_800FA0FC_entry *)NULL;
        } else {
            entry = (T_fn_800FA0FC_entry *)((u8 *) table->f1C + index * 12);
        }
        if (entry != NULL) {
            if (entry->f9 <= 1) {
                value = 0;
            } else {
                value = entry->f4 + 0xC;
            }
        } else {
            value = 0;
        }
    }
    obj = (S801B3040 *)fn_801B3700(arg0->f4C, value, 0xC352, 0);
    fn_801B3040(obj, ((T_fn_800FA0FC_f4C *)arg0->f4C)->f46C->f90, -1);
    arg0->f48 |= 2;
    return arg0;
}

void *fn_800FA2E8(void *arg0, s32 arg1) {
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
    return arg0;
}

void fn_800FA354(Obj80405D80 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8019A0C4(s32);

    fn_801B3A84((s32)arg0->f4C, 0xC353);
    fn_801B3A84((s32)arg0->f4C, 0xC352);
    fn_8019A0C4((s32)arg0);
}

void fn_800FA3A8(Obj803F9218 *arg0) {
    M2C_UNK fn_8019A17C(void *);
    s32 fn_801B69D8(void *);
    M2C_UNK fn_801BFC14(s32);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;

    f32 v;
    T_lbl_8056FFC8 *p;
    S801B69D8 *q;

    fn_8019A17C(arg0);
    switch (arg0->f60) {
    case 0:
        q = (S801B69D8 *)(void *)arg0->f68;
        if (q != NULL) {
            q = (S801B69D8 *)q->f464;
            if (q != NULL) {
                if (fn_801B69D8(q) == 0) {
                    break;
                }
            }
        }
        if (arg0->f64 < 90.0f) {
            break;
        }
        arg0->f60 += 1;
    case 1:
        fn_801BFC14((s32)arg0->f4C);
        break;
    }
    p = lbl_8056FFC8;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = p->f50;
    }
    arg0->f64 = arg0->f64 + v;
}

void *fn_800FA468(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F91C4);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F91C4) + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800FA4C0(Obj803F91C4 *arg0) {
 M2C_UNK fn_80192DD4(void *);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801B3630(void *,void *);
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();
 
 T_T_Obj803F91C4_4C_21C *temp_r5; T_fn_800FA4C0_var_r4 *var_r4; s32 var_r4_2; S801B3040 *temp_r30;
 fn_80192DD4(arg0);
 if(arg0->f4C->f1B4==5)
 fn_801B1148((s32)arg0->f4C,9,0,-1);
 if(arg0->f74==0 && (arg0->f4&1)) {
 temp_r5=arg0->f4C->f21C;
 if(temp_r5->f18->f8<=4U) var_r4=(T_fn_800FA4C0_var_r4 *)NULL;
 else var_r4=(T_fn_800FA4C0_var_r4 *)((u8 *)temp_r5->f1C+0x30);
 if(var_r4) {
 if(var_r4->f9==0) var_r4_2=0;
 else var_r4_2=var_r4->f4;
 } else var_r4_2=0;
 temp_r30=(S801B3040 *)(fn_801B3700(arg0->f4C,var_r4_2,4,1));
 fn_801B3040(temp_r30,arg0->f4C->f46C->f90,-1);
 fn_801B3630(temp_r30,&fn_80193834);
 temp_r30->fE8|=1;
 fn_801A1818(0x20,0,1,-1,0.0f);
 arg0->f74+=1;
 }
}

s32 fn_801C8110(void *, s32);
s32 fn_800FA5E0(Obj803F9168 *arg0, s32 arg1) {
    switch (arg1) {
    case 7:
        if (arg0->f78 != 0) {
            return 0;
        }
        if (((Obj80406E20V *) arg0)->m8019A3D0(6) != 0) {
            return 0;
        }
        if (fn_800F95D4() == 0) {
            return 0;
        }
        break;
    case 6:
        if (arg0->f7C != 0) {
            return 0;
        }
        if (fn_800F92E0() == 0) {
            return 0;
        }
        break;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800FA6A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800F92E0();
    s32 fn_801C7CC8();
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = fn_800F92E0();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
    return fn_801C7CC8();
}

void fn_800FA6F8(Obj803F9368 *arg0) {
    M2C_UNK fn_801A5624(s32);

    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    fn_801A5624((s32) arg0);
}

s32 fn_800FA714(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

s32 fn_800FA78C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 fn_800FA7FC(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 fn_800FA86C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_800FA8DC(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FA94C(void *arg0, s32 arg1) {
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

M2C_UNK fn_800FA9BC(s32 arg0, s32 arg1) {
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

void fn_800FAA28(s32 arg0, s32 arg1) {
    s32 fn_800FA714(void *, s32);
    fn_800FA714((char *) arg0 - 0x34, arg1);
}

void fn_800FAA30(s32 arg0, s32 arg1) {
    void fn_800F9B0C(Obj803F9368 *, s32);
    fn_800F9B0C((Obj803F9368 *)(arg0 - 0x34), arg1);
}

void fn_800FAA38(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA78C(void *, s32);
    fn_800FA78C((char *)arg0 - 0x34, arg1);
}

void fn_800FAA40(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA7FC(void *, s32);
    fn_800FA7FC((char *)arg0 - 0x34, arg1);
}

void fn_800FAA48(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA86C(void *, s32);
    fn_800FA86C((char *)arg0 - 0x34, arg1);
}

void fn_800FAA50(s32 arg0) {
    M2C_UNK fn_800FA8DC(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800FA8DC)(arg0 - 0x34);
}

void fn_800FAA58(s32 arg0) {
    M2C_UNK fn_800FA94C(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_800FA94C)(arg0 - 0x34);
}

void fn_800FAA60(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA9BC(s32, s32);
    fn_800FA9BC(arg0 - 0x34, arg1);
}

void fn_800FAA68(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FAAD8(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_800FAAD8)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FAAD8(void *arg0);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);

/* .rodata 803BC648-803BC680 */
extern const s32 lbl_803BC648[6] = {
    5001, 5002, 5003, 5004, 5005, 5006
};
extern const s32 lbl_803BC660[8] = {
    0, 3, 6, 9, 12, 15, 18, 0
};

} /* extern "C" */
