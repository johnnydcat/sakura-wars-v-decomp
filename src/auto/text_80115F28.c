/* Functions from 0x80115F28 to 0x80116D8C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803FCA08: vtable lbl_803FCA08 (auto/text_80115F28.c); ctor/dtor fn_80116658; alloc size 0xB8 */
#define Obj803FCA08_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    void *f4C;
typedef struct Obj803FCA08 { Obj803FCA08_MEMBERS } Obj803FCA08;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FCA68_f8C Obj803FCA68_f8C;
typedef struct Obj803FCA68_f21C Obj803FCA68_f21C;
typedef struct Obj803FCA68_f46C Obj803FCA68_f46C;
typedef struct Obj803FCA08_f4C Obj803FCA08_f4C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FC9B0_f4C Obj803FC9B0_f4C;
typedef struct Obj803FCA68_f21C_f18 Obj803FCA68_f21C_f18;
typedef struct Obj803FCA08_f4C_f21C Obj803FCA08_f4C_f21C;
typedef struct Obj803FCA08_f4C_f21C_f18 Obj803FCA08_f4C_f21C_f18;
typedef struct Obj803FCA08_f4C_f46C Obj803FCA08_f4C_f46C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80116020_entry T_fn_80116020_entry;
typedef struct T_fn_8011670C_entry T_fn_8011670C_entry;
typedef struct T_fn_80116A08_p T_fn_80116A08_p;
typedef struct T_80115F28_15 T_80115F28_15;
#define Obj803FCA68_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FCA68_f8C { Obj803FCA68_f8C_MEMBERS };
#define Obj803FCA68_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FCA68_f21C_f18 *f18; \
    void *f1C;
struct Obj803FCA68_f21C { Obj803FCA68_f21C_MEMBERS };
#define Obj803FCA68_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FCA68_f46C { Obj803FCA68_f46C_MEMBERS };
#define Obj803FCA08_f4C_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x150]; \
    struct Obj803FCA08_f4C_f21C *f21C; \
    u8 p220[0x24C]; \
    struct Obj803FCA08_f4C_f46C *f46C;
struct Obj803FCA08_f4C { Obj803FCA08_f4C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x54]; \
    void *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0; \
    struct S801B3040 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FC9B0_f4C_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xEC]; \
    void *f184; \
    u8 p188[0x2E4]; \
    void *f46C;
struct Obj803FC9B0_f4C { Obj803FC9B0_f4C_MEMBERS };
#define Obj803FCA68_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FCA68_f21C_f18 { Obj803FCA68_f21C_f18_MEMBERS };
#define Obj803FCA08_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FCA08_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803FCA08_f4C_f21C { Obj803FCA08_f4C_f21C_MEMBERS };
#define Obj803FCA08_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FCA08_f4C_f21C_f18 { Obj803FCA08_f4C_f21C_f18_MEMBERS };
#define Obj803FCA08_f4C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803FCA08_f4C_f46C { Obj803FCA08_f4C_f46C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80116020_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80116020_entry { T_fn_80116020_entry_MEMBERS };
#define T_fn_8011670C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8011670C_entry { T_fn_8011670C_entry_MEMBERS };
#define T_fn_80116A08_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_80116A08_p { T_fn_80116A08_p_MEMBERS };
#define T_80115F28_15_MEMBERS \
    u8 p0[0x1A8]; \
    struct Obj803FC734 *f1A8;
struct T_80115F28_15 { T_80115F28_15_MEMBERS };
extern const f32 lbl_80572850;
extern const f32 lbl_80572854;
extern const f32 lbl_80572858;
extern const f32 lbl_8057285C;
extern const f32 lbl_80572860;
extern const f32 lbl_80572864;
extern const f32 lbl_80572868;
extern const f32 lbl_8057286C;
extern const f32 lbl_80572870;
extern const f32 lbl_80572874;

extern void *lbl_803FC9B0[];
extern void *lbl_803FCA08[];
extern void *lbl_803FCA68[];

extern s32 lbl_8056FFBC;

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

void fn_8018CEA4();

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

typedef struct {
    u8 pad[0x4D0];
    u32 kind;
} KindView8011641C;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

void fn_800F0D20(void);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

s32 fn_8019F2E8(s32, s32, s32);

typedef struct Obj803FCA68_80115F28 {
    u8 p0[0x4E0];
    f32 f4E0;
} Obj803FCA68_80115F28;
void *fn_80115F28(Obj803FCA68 *arg0) {
M2C_UNK fn_801A3E10(void *);
M2C_UNK fn_801C1B48(void *, u8 *);
M2C_UNK fn_8011641C(Obj803FCA68 *);

s32 id;
fn_801A3E10(arg0);
arg0->f10=((u8 *)lbl_803FCA68);
arg0->f34=((u8 *)lbl_803FCA68)+0x38;
fn_801C1B48(arg0,((u8 *)lbl_803FCA68));
id=arg0->f94;
arg0->f4CC=-1;
switch(id) {
case 4017:
arg0->f4D4=lbl_80572850;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572854;
((Obj803FCA68_80115F28 *)arg0)->f4E0=lbl_80572854;
break;
case 4018:
arg0->f4D4=lbl_80572854;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572850;
((Obj803FCA68_80115F28 *)arg0)->f4E0=lbl_80572854;
break;
case 4019:
arg0->f4D4=lbl_80572850;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572858;
((Obj803FCA68_80115F28 *)arg0)->f4E0=lbl_80572854;
break;
case 4020:
arg0->f4D4=lbl_80572858;
arg0->f4D8=lbl_80572850;
arg0->f4DC=lbl_80572850;
((Obj803FCA68_80115F28 *)arg0)->f4E0=lbl_80572854;
break;
}
fn_8011641C(arg0);
return arg0;
}

s32 fn_80116020(Obj803FCA68 *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_80116658();void *fn_801169AC();
M2C_UNK fn_801B3040(void*,s32,s32);
extern M2C_UNK lbl_8056FFBC;
s32 old,value,allocated;u32 index;void *table,*entry,*result,*result9;
if(arg0->f4&0x40000000)return 0;
old=arg0->f4CC;
if(((Obj803FCA68_f8C *)arg0->f8C)->f4==arg0 && ((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->f10!=2) {
if((u32)(arg1-3)<=3U || arg1==9 || arg1==14)arg0->f4CC=0x182b8;
else arg0->f4CC=-1;
}else arg0->f4CC=-1;
if(old!=arg0->f4CC) {
if(old>=0)fn_801B3A84((s32)arg0,0x2b5c);
if(arg0->f4CC>=0) {
if(arg0->f21C==0) value=0;
else { index=fn_801B2D10(arg0,0x43); table=arg0->f21C;
if(index>=((Obj803FCA68_f21C *)table)->f18->f8) entry=0;
else entry=(u8*)((Obj803FCA68_f21C *)table)->f1C+index*12;
if(entry) {if(((T_fn_80116020_entry *)entry)->f9==0)value=0;else value=((T_fn_80116020_entry *)entry)->f4;} else value=0;}
result=fn_801B3700(arg0,value,0x2b5c,1);if(result) {
fn_801B3040(result,((Obj803FCA68_f46C *)arg0->f46C)->f90,-1);
if(arg0->f184) {fn_8039E270((u8*)result+0x114,arg0->f184);((S801B3040 *)result)->fE8|=2;}
}
}}
if(arg1!=9)fn_801B3A84((s32)arg0,0x2710);
switch(arg1) {
case 9:
if(arg0->f21C==0) value=0;
else { index=fn_801B2D10(arg0,0x44); table=arg0->f21C;
if(index>=((Obj803FCA68_f21C *)table)->f18->f8) entry=0;
else entry=(u8*)((Obj803FCA68_f21C *)table)->f1C+index*12;
if(entry) {if(((T_fn_80116020_entry *)entry)->f9==0)value=0;else value=((T_fn_80116020_entry *)entry)->f4;} else value=0;}
if(value) {result9=fn_801B3700(arg0,value,0x2710,0);if(result9) {
fn_801B3040(result9,((Obj803FCA68_f46C *)arg0->f46C)->f90,-1);
if(arg0->f184) {fn_8039E270((u8*)result9+0x114,arg0->f184);((S801B3040 *)result9)->fE8|=2;}
}}break;
case 14:allocated=(s32)fn_8001787C(0xb8);if(allocated)return (s32)fn_80116658((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)fn_8001787C(0x80);if(allocated)return (s32)fn_801169AC((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

void fn_80116300(Obj803FCA68 *arg0) {
    M2C_UNK fn_8011641C(Obj803FCA68 *);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803ABC68();
    extern s32 lbl_8056FFBC;

    fn_803ABC68();
    if (!(arg0->f4 & 0x40000000)) {
        fn_8011641C(arg0);
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, arg0->f4D0 + 0xFA6, 0) != 0) {
            arg0->f48 = 2;
            arg0->fAC |= 0x200;
            arg0->f54 &= 0xFFFFDFFF;
            arg0->f54 &= 0xFFF7FFFF;
            return;
        }
        arg0->f48 = 1;
        arg0->fAC &= 0xFFFFFDFF;
        arg0->f54 |= 0x2000;
        arg0->f54 |= 0x80000;
    }
}

void fn_801163AC(Obj803FCA68 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_801C6614(void *);
    extern s32 lbl_8056FFBC;

    fn_801BC2B8();
    if (arg1 == 8 && ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68 == arg0) {
        arg0->f84 = 0x18;
        if (*((s32 *)arg0->f398) != 0) {
            fn_801C6614(arg0);
        }
    }
}

M2C_UNK fn_8011641C(Obj803FCA68 *arg0);
M2C_UNK fn_8011641C(Obj803FCA68 *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_801CAC58();
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) fn_8036B1F4(((T_80115F28_15 *)arg0->f46C)->f1A8, 0x48, 0, 0);
    fn_8039E750(local, p, (char *) arg0 + 0x4D4);
    if (local[2] < lbl_8057285C) {
        view->kind = 0;
    } else if ((local[2] < lbl_80572860) && (local[0] > lbl_80572864)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572868) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572864) && (local[0] > lbl_80572864)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572868) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572864) && (local[0] < lbl_80572860)) {
        view->kind = 5;
    } else if (local[0] < lbl_8057285C) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (arg0->f184 != 0) {
        fn_8039E28C(arg0->f184);
        switch (view->kind) {
        case 0:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x8000);
            break;
        case 1:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x6000);
            break;
        case 2:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x4000);
            break;
        case 3:
            fn_8039E9C0(arg0->f184, arg0->f184, 0x2000);
            break;
        case 4:
            fn_8039E9C0(arg0->f184, arg0->f184, 0);
            break;
        case 5:
            fn_8039E9C0(arg0->f184, arg0->f184, 0xE000);
            break;
        case 6:
            fn_8039E9C0(arg0->f184, arg0->f184, 0xC000);
            break;
        case 7:
            fn_8039E9C0(arg0->f184, arg0->f184, 0xA000);
            break;
        }
        arg0->fA4 |= 0x2000000;
        arg0->fB0 |= 0x40;
    }
    fn_801CAC58(arg0);
}

void fn_801166BC(Obj803FF070 *arg0);
void fn_8011670C(Obj803FCA08 *arg0, s32 arg1);
void fn_80116A04(void);
void fn_80116A08(Obj803FC9B0 *arg0);
M2C_UNK fn_80116B9C(void *arg0, s32 arg1);
M2C_UNK fn_80116C14(void *arg0, s32 arg1);
M2C_UNK fn_80116C84(void *arg0, s32 arg1);
void fn_80116CF4(s32 arg0);
void fn_80116CFC(s32 arg0);
void fn_80116D04(s32 arg0);
void fn_80116D0C(s32 arg0);
void fn_80116D14(s32 arg0);

M2C_UNK fn_801B7410(void *);

extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FC9B0[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80116C84, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80116A08, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80116A04, (void *)0x00000000, (void *)0x00000000, (void *)fn_80116D14, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FCA08[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80116C14, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801166BC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80116D04, (void *)fn_8019A3D0, (void *)fn_80116D0C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8011670C };
void *lbl_803FCA68[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80116B9C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80116300, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80116CF4, (void *)fn_800F0478, (void *)fn_80116CFC, (void *)fn_801163AC, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80116020, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

void * fn_80116658(void *arg0);
void *fn_80116658(void *arg0) {
    M2C_UNK fn_8018C9F0();
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    
    struct {
        u8 pad[0x88];
        s32 unk88;
    } *self = arg0;

    fn_8018C9F0();
    ((Obj803FCA08 *)arg0)->f10 = ((u8 *)lbl_803FCA08);
    ((Obj803FCA08 *)arg0)->f34 = ((u8 *)lbl_803FCA08) + 0x38;
    fn_8039E28C(&self->unk88);
    if (((Obj803FC9B0_f4C *)((Obj803FCA08 *)arg0)->f4C)->f184 != NULL) {
        fn_8039E270(&self->unk88, ((Obj803FC9B0_f4C *)((Obj803FCA08 *)arg0)->f4C)->f184);
    }
    return arg0;
}

void fn_801166BC(Obj803FF070 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_8018CC3C(arg0);
    fn_801B3A84((s32)arg0->f4C, 0x2710);
    fn_801B3A84((s32)arg0->f4C, 0x271A);
    fn_801B3A84((s32)arg0->f4C, 0x2724);
}

void fn_8011670C(Obj803FCA08 *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A1100(void *, void *);
    extern s32 lbl_8056FFBC;
    void *table;
    void *entry;
    void *obj;
    S801B3040 *p;
    void **list;
    u32 index;
    s32 value;
    s32 count;
    s32 i;
    f32 vec[3];
    f32 f31;
    f32 f30;
    f32 nx;
    f32 ny;
    f32 nz;
    u8 *g;

    if (arg1 != 0x2C) {
        return;
    }
    fn_801B3A84((s32)arg0->f4C, 0x2B5C);
    fn_801B3A84((s32)arg0->f4C, 0x16);
    obj = arg0->f4C;
    if (((Obj803FCA08_f4C *)obj)->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x44);
        table = ((Obj803FCA08_f4C *)obj)->f21C;
        if (index >= ((Obj803FCA08_f4C_f21C *)table)->f18->f8) {
            entry = NULL;
        } else {
            entry = (u8 *) ((Obj803FCA08_f4C_f21C *)table)->f1C + index * 12;
        }
        if (entry != NULL) {
            if (((T_fn_8011670C_entry *)entry)->f9 <= 1) {
                value = 0;
            } else {
                value = ((T_fn_8011670C_entry *)entry)->f4 + 0xC;
            }
        } else {
            value = 0;
        }
    }
    if (value != 0) {
        p = fn_801B3700(arg0->f4C, value, 0x271A, 1);
        if (p != NULL) {
            fn_801B3040(p, ((Obj803FCA08_f4C *)arg0->f4C)->f46C->f90, -1);
            fn_8039E270((u8 *) p + 0x114, (u8 *) arg0 + 0x88);
            p->fE8 |= 2;
        }
    }
    obj = arg0->f4C;
    if (((Obj803FCA08_f4C *)obj)->f21C == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x44);
        table = ((Obj803FCA08_f4C *)obj)->f21C;
        if (index >= ((Obj803FCA08_f4C_f21C *)table)->f18->f8) {
            entry = NULL;
        } else {
            entry = (u8 *) ((Obj803FCA08_f4C_f21C *)table)->f1C + index * 12;
        }
        if (entry != NULL) {
            if (((T_fn_8011670C_entry *)entry)->f9 <= 2) {
                value = 0;
            } else {
                value = ((T_fn_8011670C_entry *)entry)->f4 + 0x18;
            }
        } else {
            value = 0;
        }
    }
    if (value != 0) {
        p = fn_801B3700(arg0->f4C, value, 0x2724, 0);
        if (p != NULL) {
            fn_801B3040(p, ((Obj803FCA08_f4C *)arg0->f4C)->f46C->f90, -1);
        }
    }
    g = (u8 *) lbl_8056FFBC;
    p = ((T_lbl_8056FFBC *)g)->fBB4;
    list = (void **) (g + 0xBB4);
    count = ((T_lbl_8056FFBC *)g)->fBB0;
    f30 = lbl_8057286C - p->fC0;
    f31 = lbl_80572854;
    i = 0;
    while (i < count) {
        obj = list[0];
        fn_803A12B0(vec, (u8 *) obj + 0xBC, lbl_80572858);
        fn_803A1100(vec, vec);
        fn_803A12B0(vec, vec, lbl_80572870);
        obj = list[0];
        i++;
        list++;
        nz = vec[0];
        nx = ((Obj803FCA08_f4C *)obj)->fBC + nz;
        nz = vec[2];
        ny = ((Obj803FCA08_f4C *)obj)->fC0 + f30;
        nz = ((Obj803FCA08_f4C *)obj)->fC4 + nz;
        ((Obj803FCA08_f4C *)obj)->fBC = nx;
        ((Obj803FCA08_f4C *)obj)->fC0 = ny;
        ((Obj803FCA08_f4C *)obj)->fC4 = nz;
        ((Obj803FCA08_f4C *)obj)->fC8 = f31;
        ((Obj803FCA08_f4C *)obj)->fA4 |= 0x02000000;
        ((Obj803FCA08_f4C *)obj)->fB0 |= 0x40;
    }
}

void * fn_801169AC(Obj803FC9B0 *arg0);
void *fn_801169AC(Obj803FC9B0 *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FC9B0);
    v = lbl_80572850;
    arg0->f10 = (void *)p;
    arg0->f34 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f78 = 0;
    arg0->f7C = 0;
    return arg0;
}

void fn_80116A04(void) {
    M2C_UNK fn_80192CA0();

    fn_80192CA0();
}

void fn_80116A08(Obj803FC9B0 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    T_fn_80116A08_p *p;
    Obj803FC9B0_f4C *obj;
    void *node;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    p = (void *) fn_801B4334((s32)arg0->f4C, 4);
    if (arg0->f78 == 0 && p != NULL
        && ((Obj803FC9B0_f4C *)arg0->f4C)->f184 != NULL) {
        fn_8039E270((u8 *) p + 0x114, ((Obj803FC9B0_f4C *)arg0->f4C)->f184);
        p->fE8 |= 2;
        arg0->f78 = 1;
    }
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572850;
    } else {
        v = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f7C == 0 && cur > lbl_80572874) {
        obj = arg0->f4C;
        node = obj->f46C;
        switch (obj->f94) {
        case 0xFB1:
            fn_801B2D98((s32) node, 0x49, 1);
            fn_801B2D98((s32) node, 0x51, 0);
            break;
        case 0xFB2:
            fn_801B2D98((s32) node, 0x4A, 1);
            fn_801B2D98((s32) node, 0x52, 0);
            break;
        case 0xFB3:
            fn_801B2D98((s32) node, 0x4B, 1);
            fn_801B2D98((s32) node, 0x53, 0);
            break;
        case 0xFB4:
            fn_801B2D98((s32) node, 0x4C, 1);
            fn_801B2D98((s32) node, 0x54, 0);
            break;
        }
        arg0->f7C = 1;
    }
}

M2C_UNK fn_80116B9C(void *arg0, s32 arg1) {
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

M2C_UNK fn_80116C14(void *arg0, s32 arg1) {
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

M2C_UNK fn_80116C84(void *arg0, s32 arg1) {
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

void fn_80116CF4(s32 arg0) {
    M2C_UNK fn_80116B9C();
    fn_80116B9C(arg0 - 0x34);
}

void fn_80116CFC(s32 arg0) {
    void fn_801163AC();
    fn_801163AC(arg0 - 0x34);
}

void fn_80116D04(s32 arg0) {
    M2C_UNK fn_80116C14();
    fn_80116C14(arg0 - 0x34);
}

void fn_80116D0C(s32 arg0) {
    void fn_8011670C();
    fn_8011670C(arg0 - 0x34);
}

void fn_80116D14(s32 arg0) {
    M2C_UNK fn_80116C84();
    fn_80116C84(arg0 - 0x34);
}

void fn_80116D1C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80116D8C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_80116D8C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80116D8C(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572850 = 0.0f;  /* 0x80572850 */
const f32 lbl_80572854 = 1.0f;  /* 0x80572854 */
const f32 lbl_80572858 = -1.0f;  /* 0x80572858 */
const f32 lbl_8057285C = -0.899999976f;  /* 0x8057285C */
const f32 lbl_80572860 = -0.100000001f;  /* 0x80572860 */
const f32 lbl_80572864 = 0.100000001f;  /* 0x80572864 */
const f32 lbl_80572868 = 0.899999976f;  /* 0x80572868 */
const f32 lbl_8057286C = -655.0f;  /* 0x8057286C */
const f32 lbl_80572870 = 110.0f;  /* 0x80572870 */
const f32 lbl_80572874 = 90.0f;  /* 0x80572874 */
