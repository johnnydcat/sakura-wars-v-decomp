/* Functions from 0x8006B620 to 0x8006EF18, a part of text_8006A228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj8040A4D0.h"
#include "cls/S80362BB0.h"
#include "cls/Obj803EC450.h"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S8006C970: first parameter of fn_8006C970 */
#define S8006C970_MEMBERS \
    u8 p0[0x120]; \
    s32 f120;
typedef struct S8006C970 { S8006C970_MEMBERS } S8006C970;
/* S8006CC90: first parameter of fn_8006CC90 */
#define S8006CC90_MEMBERS \
    void *f0;
typedef struct S8006CC90 { S8006CC90_MEMBERS } S8006CC90;
/* Obj803E7928: vtable lbl_803E7928 (auto/text_8006B620.c) */
#define Obj803E7928_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34;
typedef struct Obj803E7928 { Obj803E7928_MEMBERS } Obj803E7928;
#include "cls/Obj80439668.h"
#include "cls/Obj80439F90.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7A40_f38 Obj803E7A40_f38;
typedef struct S8006CC90_f0 S8006CC90_f0;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_8006B8CC_obj T_fn_8006B8CC_obj;
typedef struct T_fn_8006BA14_item T_fn_8006BA14_item;
typedef struct T_fn_8006BA14_item_fA8 T_fn_8006BA14_item_fA8;
typedef struct T_fn_8006BEE8_obj T_fn_8006BEE8_obj;
typedef struct T_fn_8006C694_str T_fn_8006C694_str;
typedef struct T_fn_8006CA80_str T_fn_8006CA80_str;
typedef struct T_fn_8006E780_o T_fn_8006E780_o;
#define Obj803E7A40_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    s32 fC; \
    u8 p10[0x8]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    struct Obj80439668 *f28; \
    u8 p2C[0x4]; \
    void *f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x7C]; \
    void *fB8;
struct Obj803E7A40_f38 { Obj803E7A40_f38_MEMBERS };
#define S8006CC90_f0_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct S8006CC90_f0 { S8006CC90_f0_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_8006B8CC_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    s32 f98; \
    u32 f9C;
struct T_fn_8006B8CC_obj { T_fn_8006B8CC_obj_MEMBERS };
#define T_fn_8006BA14_item_MEMBERS \
    u8 p0[0xA0]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    struct T_fn_8006BA14_item_fA8 *fA8; \
    s32 fAC; \
    u8 pB0[0x4]; \
    struct Obj803E71D0 *fB4;
struct T_fn_8006BA14_item { T_fn_8006BA14_item_MEMBERS };
#define T_fn_8006BA14_item_fA8_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80;
struct T_fn_8006BA14_item_fA8 { T_fn_8006BA14_item_fA8_MEMBERS };
#define T_fn_8006BEE8_obj_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x24]; \
    void *f30; \
    s32 f34; \
    s32 f38;
struct T_fn_8006BEE8_obj { T_fn_8006BEE8_obj_MEMBERS };
#define T_fn_8006C694_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8006C694_str { T_fn_8006C694_str_MEMBERS };
#define T_fn_8006CA80_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8006CA80_str { T_fn_8006CA80_str_MEMBERS };
#define T_fn_8006E780_o_MEMBERS \
    u8 p0[0x9C]; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x8]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x10]; \
    s32 fD4;
struct T_fn_8006E780_o { T_fn_8006E780_o_MEMBERS };
/* Obj803E7A88: vtable lbl_803E7A88 (auto/text_8006B620.c) */
#define Obj803E7A88_MEMBERS
typedef struct Obj803E7A88 { u8 unused; } Obj803E7A88;

void fn_8039F0F0(f32, f32, const char *, ...);

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);

M2C_UNK fn_8036298C(void*,void*);

M2C_UNK fn_80362BB0(void*);

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Names8006C694 { const char *names[6]; } Names8006C694;
typedef struct Params8006C694 { u32 kind; f32 values[6]; u32 flags; } Params8006C694;
typedef struct FloatValue8006C694 { f32 value; s32 type; } FloatValue8006C694;
extern const Names8006C694 lbl_803B84C0;
extern const Params8006C694 lbl_803B84D8;

typedef struct Node8006CA80 { void *vtable; s32 kind; void *str; union { s32 integer; f32 real; } value; s32 type; void *name; } Node8006CA80;
typedef struct PlainValue8006CA80 { void *str; s32 value; s32 flags; } PlainValue8006CA80;
extern void *lbl_803E7A88[];

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

struct DelObj0 { virtual ~DelObj0(); };

M2C_UNK fn_80063E80(void *, s32);
extern void *lbl_803E7960[];

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

struct VAt10_8006CD08 {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v16(void *);
};

struct VValue {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
    virtual void v14(void *); virtual void v15(); virtual void v16(void *);
};

void fn_80063770(void *);

s32 fn_800B4718(void *);
f32 fn_800B4758(void *);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void fn_8007FCE8(void *, void *);
void fn_8006C694(void *, s32, f32 *);
void fn_8006C970(S8006C970 *, s32, M2C_UNK);
extern const Params8006C694 lbl_803B8460;
extern const Params8006C694 lbl_803B8480;
extern const Params8006C694 lbl_803B84A0;

void *fn_8001787C(s32);

s32 fn_8000D810(void *arg0);

s32 fn_8000FC28(void);

s32 fn_8000FC40(void);

void fn_8000FCF8(void);

void * fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80063884(void *arg0);

void fn_800639E0(void *arg0);

void fn_80063A90(void);

void fn_80063B44(void *arg0);

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void * fn_80063CA8(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK fn_80063F04(void *arg0);

void fn_80063F18(void *arg0, void *fmt, ...);

void fn_800641FC(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643FC(void *arg0, s32 arg1);

void * fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80064CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);

void * fn_80065364(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6);

void * fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

/* ---- the file's data, in ROM order (.data 0x803E7708, .sdata 0x8056ED68) ---- */
static char *sTypeNames[4] = { "NC", "BG", "FACE", "(---)" };
static char *sBlendNames[5] = { "BNC", "NC ", "BBG", "BG ", "ABG" };
s32 lbl_8056ED94 = (s32)"PlanePalette";
s32 lbl_8056ED9C = (s32)"id";
extern void *lbl_803E7A40[];
extern void *lbl_803E79F8[];
extern void *lbl_803E79AC[];

void *fn_8006B620(void *arg0, s32 arg1, s32 arg2, s32 arg3) {

    fn_80063CA8(arg0, arg1, arg2, arg3, "");
    ((Obj803E71D0 *)arg0)->f10 = (void *)(u8 *)lbl_803E7A40;
    ((Obj803E7A40 *)arg0)->f0 = 0x4C50444D;
    ((Obj803E7A40 *)arg0)->fF0 = 0;
    ((Obj803E7A40 *)arg0)->fF4 = 0;
    return arg0;
}

/* .sdata strings 0x8056EDA4-0x8056EEC0 and .data 0x803E773C-0x803E7814 */
char lbl_8056EDA4[6] = "BG %d";
char lbl_8056EDAC[4] = "---";
char lbl_8056EDB0[7] = "(NONE)";
char lbl_8056EDB8[5] = "BODY";
char lbl_8056EDC0[8] = "FACE %d";
char lbl_8056EDC8[6] = "-----";
char lbl_8056EDD0[5] = "Type";
char lbl_8056EDD8[8] = "Load Nc";
char lbl_8056EDE0[5] = " ID1";
char lbl_8056EDE8[4] = "%4d";
char lbl_8056EDEC[5] = " ID2";
char lbl_8056EDF8[8] = "Load Bg";
char lbl_8056EE00[4] = " ID";
char lbl_8056EE08[8] = "      +";
char lbl_8056EE10[6] = "Plane";
char lbl_8056EE18[6] = " MESH";
char lbl_8056EE20[7] = " FRAME";
char lbl_8056EE28[5] = "Face";
char lbl_8056EE30[5] = " CHR";
char lbl_8056EE38[6] = " FACE";
char lbl_8056EE40[5] = " EYE";
char lbl_8056EE48[7] = " MOUTH";
char lbl_8056EE50[6] = "Color";
char lbl_8056EE58[7] = " ALPHA";
char lbl_8056EE60[5] = " RED";
char lbl_8056EE68[7] = " GREEN";
char lbl_8056EE70[6] = " BLUE";
char lbl_8056EE78[6] = "Blend";
char lbl_8056EE80[8] = " Param0";
char lbl_8056EE88[8] = " Param1";
char lbl_8056EE90[8] = " Param2";
char lbl_8056EE98[8] = " Param3";
char lbl_8056EEA0[8] = " Param4";
char lbl_8056EEA8[8] = " Param5";
char lbl_8056EEB0[8] = " Param6";
char lbl_8056EEB8[6] = " INIT";
char lbl_803E773C[0x6C] = { 0x4E, 0x43, 0x20, 0x25, 0x64, 0x2C, 0x25, 0x64, 0x00, 0x00, 0x00, 0x00, 0x41, 0x4C, 0x4C, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x00, 0x00, 0x52, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x20, 0x20, 0x00, 0x00, 0x47, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x20, 0x20, 0x00, 0x00, 0x42, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x20, 0x20, 0x00, 0x00, 0x41, 0x4C, 0x4C, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x00, 0x00, 0x52, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x20, 0x20, 0x00, 0x00, 0x47, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x20, 0x20, 0x00, 0x00, 0x42, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x20, 0x20, 0x00, 0x00 };
char lbl_803E77A8[13] = "Red   Gamma ";
char lbl_803E77B8[13] = "Green Gamma ";
char lbl_803E77C8[13] = "Blue  Gamma ";
char lbl_803E77D8[13] = "Red   Bright";
char lbl_803E77E8[13] = "Green Bright";
char lbl_803E77F8[13] = "Blue  Bright";
char lbl_803E7808[9] = "Palette ";

void fn_8006B678(Obj803E7A40 *arg0) {
s32 fn_80095D1C(s32);
void *fn_8007F9D4(s32,s32);
void *fn_8007FA0C(s32,void *,s32);
void fn_803ABC68(void *);
s32 id;
Obj803E8960 *p;
id=fn_80095D1C(0x105);
if(!id) { fn_803ABC68(arg0); return; }
arg0->fF8=0;
arg0->fF0=-1;
p=(Obj803E8960 *)fn_8007F9D4(id,-1);
while(p) {
if(((u32)arg0->fF4)==((u32)p->fA0)) arg0->fF0=arg0->fF8;
arg0->fF8++;
p=(Obj803E8960 *)fn_8007FA0C(id,p,-1);
}
if(arg0->fF0==-1) {
p=(Obj803E8960 *)fn_8007F9D4(id,-1);
if(p) {
arg0->fF0=0;
arg0->fF4 = (s32)((u32)p->fA0);
}
}
if(arg0->fF0==-1) arg0->fF4 = 0;
fn_803ABC68(arg0);
}

void fn_8006B770(Obj803E7A40 *arg0) {
 void *fn_8007F9D4(s32,s32);
 void *fn_8007FA0C(s32,void *,s32);
 s32 fn_80095D1C(s32);
 s32 handle;
 s32 changed;
 s32 index;
 Obj803E8960 *node;
 handle=fn_80095D1C(0x105);
 if(handle) {
 changed=0;
 if(M2C_FIELD(((Obj803E7A40_f38 *)arg0->f38)->f28,s32 *,0x64)&8) {
 if(++arg0->fF0>=arg0->fF8) arg0->fF0=0;
 changed=1; fn_800643FC(arg0,2);
 }
 if(M2C_FIELD(((Obj803E7A40_f38 *)arg0->f38)->f28,s32 *,0x64)&4) {
 if(--arg0->fF0<0) arg0->fF0=arg0->fF8-1;
 changed=1; fn_800643FC(arg0,2);
 }
 if(((Obj803E7A40_f38 *)arg0->f38)->f28->f50&0x100010) fn_800643FC(arg0,1);
 if(changed) {
 index=arg0->fF0;
 node=(Obj803E8960 *)fn_8007F9D4(handle,-1);
 while(node && index>0) { node=(Obj803E8960 *)fn_8007FA0C(handle,node,-1); index--; }
 if(node) arg0->fF4=node->fA0;
 else arg0->fF4=0;
 }
 }
}

void fn_8006B8CC(Obj803E7A40 *arg0) {
 void fn_80063F18(void *,void *,...);
 s32 fn_80095D1C(s32);
 void *fn_8007F8AC(s32,s32);
 s32 id;
 void *obj;
 void *p;
 id=fn_80095D1C(0x105);
 if(id && fn_80064378(arg0)) {
 fn_80063F04(arg0);
 obj=fn_8007F8AC(id,arg0->fF4);
 if(obj) {
 if(((T_fn_8006B8CC_obj *)obj)->f9C==1) fn_80063F18(arg0,lbl_803E773C,((T_fn_8006B8CC_obj *)obj)->f94,((T_fn_8006B8CC_obj *)obj)->f98);
 else fn_80063F18(arg0,lbl_8056EDA4,((T_fn_8006B8CC_obj *)obj)->f94);
 } else fn_80063F18(arg0,lbl_8056EDAC);
 p=arg0->f38;
 ((Obj803E7A40_f38 *)p)->f1C+=((Obj803E7A40_f38 *)p)->fC;
 }
}

void *fn_8006B9A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {

    fn_80063CA8(arg0, arg1, arg2, arg3, "");
    ((Obj803E71D0 *)arg0)->f10 = (void *)(u8 *)lbl_803E79F8;
    ((Obj803E79F8 *)arg0)->f0 = 0x4C50444D;
    ((Obj803E79F8 *)arg0)->fF0 = -2;
    ((Obj803E79F8 *)arg0)->fF4 = arg4;
    ((Obj803E79F8 *)arg0)->fF8 = arg4;
    ((Obj803E71D0 *)arg0)->fFC = 0;
    return arg0;
}

void fn_8006BA14(Obj803E79F8 *arg0) {
 s32 fn_80095D1C(s32);
 void *fn_8007F8AC(s32,s32);
 void *fn_80079A30(void*,s32);
 void *fn_80079A64(void*,void*,s32);
 void fn_803ABC68(void*);
 void *group; s32 handle; void *item; void *data;
 handle=fn_80095D1C(0x105);
 if(handle) {
 if(((u32)arg0->fF8)!=((u32)arg0->fF4)) {
 group=fn_8007F8AC(handle,arg0->fF8);
 if(group) {
 for(item=fn_80079A30(group,-1);item;item=fn_80079A64(group,item,-1)) {
 ((T_fn_8006BA14_item *)item)->fAC=0;
 data=((T_fn_8006BA14_item *)item)->fA8;
 ((T_fn_8006BA14_item_fA8 *)data)->f74=(((T_fn_8006BA14_item_fA8 *)data)->f74&0xFFFFFF00)|0xFF;
 ((T_fn_8006BA14_item_fA8 *)data)->f78=(((T_fn_8006BA14_item_fA8 *)data)->f78&0xFFFFFF00)|0xFF;
 ((T_fn_8006BA14_item_fA8 *)data)->f7C=(((T_fn_8006BA14_item_fA8 *)data)->f7C&0xFFFFFF00)|0xFF;
 ((T_fn_8006BA14_item_fA8 *)data)->f80=(((T_fn_8006BA14_item_fA8 *)data)->f80&0xFFFFFF00)|0xFF;
 }}
 arg0->fF0=-2;
 arg0->fF8 = (s32)((u32)arg0->fF4);
 }
 group=fn_8007F8AC(handle,arg0->fF4);
 if(group) {
 arg0->f100=0;
 for(item=fn_80079A30(group,-1);item;item=fn_80079A64(group,item,-1)) {
 if(((T_fn_8006BA14_item *)item)->fA0==2) ++arg0->f100;
 }
 fn_803ABC68(arg0);
 arg0->f100=0;
 for(item=fn_80079A30(group,-1);item;item=fn_80079A64(group,item,-1)) {
 if(((T_fn_8006BA14_item *)item)->fA0==2) {
 if(arg0->fF0==arg0->f100) {
 ((T_fn_8006BA14_item *)item)->fAC=1;
 arg0->fFC = (void *)((s32)((T_fn_8006BA14_item *)item)->fB4);
 } else ((T_fn_8006BA14_item *)item)->fAC=0;
 ++arg0->f100;
 }
 if(((T_fn_8006BA14_item *)item)->fA0==1) {
 if(arg0->fF0==-1) ((T_fn_8006BA14_item *)item)->fAC=1;
 else ((T_fn_8006BA14_item *)item)->fAC=0;
 }
 }
 }
 }
}

void fn_8006BC0C(Obj803E79F8 *arg0) {
void fn_800643FC(void *,s32);
s32 temp_r0; s32 temp_r4;
if(M2C_FIELD(((Obj803E7A40_f38 *)arg0->f38)->f28,s32 *,0x64)&8){
temp_r4=arg0->fF0+1;
arg0->fF0=temp_r4;
if(temp_r4>=arg0->f100)arg0->fF0=-2;
fn_800643FC(arg0,2);
}
if(M2C_FIELD(((Obj803E7A40_f38 *)arg0->f38)->f28,s32 *,0x64)&4){
temp_r0=arg0->fF0-1;
arg0->fF0=temp_r0;
if(temp_r0 < -2)arg0->fF0=arg0->f100-1;
fn_800643FC(arg0,2);
}
if(M2C_FIELD(((Obj803E7A40_f38 *)arg0->f38)->f28,s32 *,0x54)& (s64)0x100010)fn_800643FC(arg0,1);
}

void fn_8006BCDC(Obj803E79F8 *arg0) {
void fn_80063F18(void *,void *,...);
s32 fn_80095D1C(s32);
void *fn_8007F8AC(s32,s32);
s32 id;
void *p;
if (fn_80064378(arg0)) {
id = fn_80095D1C(0x105);
if(id) {
fn_80063F04(arg0);
if(fn_8007F8AC(id,arg0->fF4)) {
switch(arg0->fF0) {
case -2: fn_80063F18(arg0,lbl_8056EDB0); break;
case -1: fn_80063F18(arg0,lbl_8056EDB8); break;
default: fn_80063F18(arg0,lbl_8056EDC0,((s32)arg0->fFC)); break;
}
} else fn_80063F18(arg0,lbl_8056EDAC);
p=arg0->f38;
((Obj803E7A40_f38 *)p)->f1C += ((Obj803E7A40_f38 *)p)->fC;
}
}
}

void *fn_8006BDC4(Obj803E7960 *arg0,s32 arg1) {
DelObj0 *p;
if(arg0) {
p=((DelObj0*)arg0->f11C);
arg0->f10=lbl_803E7960;
if(p) {delete p;arg0->f11C=0;}
p=((DelObj0*)arg0->f120);
if(p) {delete p;arg0->f120=0;}
if(arg0) fn_80063E80(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

void *fn_8006BE90(void *arg0, s32 arg1) {
    M2C_UNK fn_803AEFF4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        fn_803AEFF4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

typedef struct Names8006C694Words { u32 w[sizeof(Names8006C694) / 4]; } Names8006C694Words; /* Names8006C694 as words: C++ would copy it member by member */
typedef struct Params8006C694Words { u32 w[sizeof(Params8006C694) / 4]; } Params8006C694Words; /* Params8006C694 as words: C++ would copy it member by member */
void fn_8006BEE8(Obj803E7960 *arg0) {
s32 fn_80095D1C(s32);
Params8006C694 params;
f32 vals[6];
Params8006C694 params2;
u64 q0;
Unk80064A44Value c0,c1,c2;
u64 q1;
Unk80064A44Value d0,d1,d2;
u64 q2,q3,q4,q5,q6,q7;
u64 q8,q9,q10,q11,q12,q13;
Unk80064A44Value e0,e1,e2,e3,e4,e5,e6,e7;
f32 f31;
s32 handle,ok,sel;
void *obj;
VValue *o;
fn_80063770(arg0);
if(((T_fn_8006BEE8_obj *)arg0->f38)->f8==arg0) {
handle=fn_80095D1C(0x105);
if(handle!=0) {
obj=arg0->f38;
ok=(((T_fn_8006BEE8_obj *)obj)->f38!=0 && ((T_fn_8006BEE8_obj *)obj)->f30==arg0);
if(ok) {
sel=((T_fn_8006BEE8_obj *)obj)->f34+0x4F4C;
if(!(sel < 2 || 7 < sel)) goto common;
switch(sel) {
case 0:
q0=((VValue*)arg0->fF4)->v13();
f31=fn_800B4758(&q0);
o=((VValue*)arg0->fFC);*(f32*)&c0.value=f31;c0.type=2;o->v14(&c0);
o=((VValue*)arg0->f104);*(f32*)&c1.value=f31;c1.type=2;o->v14(&c1);
o=((VValue*)arg0->f10C);*(f32*)&c2.value=f31;c2.type=2;o->v14(&c2);
goto common;
case 1:
q1=((VValue*)arg0->fF8)->v13();
f31=fn_800B4758(&q1);
o=((VValue*)arg0->f100);*(f32*)&d0.value=f31;d0.type=2;o->v14(&d0);
o=((VValue*)arg0->f108);*(f32*)&d1.value=f31;d1.type=2;o->v14(&d1);
o=((VValue*)arg0->f110);*(f32*)&d2.value=f31;d2.type=2;o->v14(&d2);
common:
*(Params8006C694Words *)&params = *(Params8006C694Words *)&lbl_803B8460;
q2=((VValue*)arg0->fFC)->v13();params.values[0]=fn_800B4758(&q2);
q3=((VValue*)arg0->f104)->v13();params.values[1]=fn_800B4758(&q3);
q4=((VValue*)arg0->f10C)->v13();params.values[2]=fn_800B4758(&q4);
q5=((VValue*)arg0->f100)->v13();params.values[3]=fn_800B4758(&q5);
q6=((VValue*)arg0->f108)->v13();params.values[4]=fn_800B4758(&q6);
q7=((VValue*)arg0->f110)->v13();params.values[5]=fn_800B4758(&q7);
fn_8007FCE8((void*)handle,&params);
q8=((VValue*)arg0->fFC)->v13();vals[0]=fn_800B4758(&q8);
q9=((VValue*)arg0->f104)->v13();vals[1]=fn_800B4758(&q9);
q10=((VValue*)arg0->f10C)->v13();vals[2]=fn_800B4758(&q10);
q11=((VValue*)arg0->f100)->v13();vals[3]=fn_800B4758(&q11);
q12=((VValue*)arg0->f108)->v13();vals[4]=fn_800B4758(&q12);
q13=((VValue*)arg0->f110)->v13();vals[5]=fn_800B4758(&q13);
fn_8006C694(arg0,arg0->f124,vals);
break;
case 8:
o=((VValue*)arg0->fF4);*(f32*)&e0.value=1.0f;e0.type=2;o->v14(&e0);
o=((VValue*)arg0->fF8);*(f32*)&e1.value=1.0f;e1.type=2;o->v14(&e1);
o=((VValue*)arg0->fFC);*(f32*)&e2.value=1.0f;e2.type=2;o->v14(&e2);
o=((VValue*)arg0->f100);*(f32*)&e3.value=1.0f;e3.type=2;o->v14(&e3);
o=((VValue*)arg0->f104);*(f32*)&e4.value=1.0f;e4.type=2;o->v14(&e4);
o=((VValue*)arg0->f108);*(f32*)&e5.value=1.0f;e5.type=2;o->v14(&e5);
o=((VValue*)arg0->f10C);*(f32*)&e6.value=1.0f;e6.type=2;o->v14(&e6);
o=((VValue*)arg0->f110);*(f32*)&e7.value=1.0f;e7.type=2;o->v14(&e7);
*(Params8006C694Words *)&params2 = *(Params8006C694Words *)&lbl_803B8480;
fn_8007FCE8((void*)handle,&params2);
break;
case 9:
((void (*)(void *, s32))fn_8006C970)(arg0, arg0->f124);
break;
}
}
}
}
}

s32 fn_80095D1C(s32);
s32 fn_8006CA80(void *, s32);
s32 fn_803AF2B4(s32, s32);

s32 fn_803AF3A8(s32);

void fn_8006C4A4(void *arg0, s32 arg1) {
    s32 fn_80095D1C(s32);
    s32 fn_8006CA80(void *, s32);
    s32 fn_803AF2B4(s32, s32);
    f32 fn_803AED40(s32);
    s32 fn_803AF3A8(s32);
    void fn_8007FCE8(void *, void *);
    f32 vals[6];
    Params8006C694 s;
    FloatValue8006C694 a, b, c, d, e, f;
    f32 *p;
    s32 i;
    s32 node;
    s32 n;
    VValue *obj;

    i = fn_80095D1C(0x105);
    if (i == 0) {
        return;
    }
    node = fn_803AF2B4(fn_8006CA80(arg0, arg1), 0);
    p = vals;
    n = 0;
    do {
        *p = fn_803AED40(node + 8);
        node = fn_803AF3A8(node);
        n += 1;
        p += 1;
    } while (n < 6);
    *(Params8006C694Words *)&s = *(Params8006C694Words *)&lbl_803B84A0;
    s.values[0] = vals[0];
    s.values[1] = vals[1];
    s.values[2] = vals[2];
    s.values[3] = vals[3];
    s.values[4] = vals[4];
    s.values[5] = vals[5];
    fn_8007FCE8((void *) i, &s);
    obj = ((VValue*)((Obj803E71D0 *)arg0)->fFC);
    a.value = vals[0];
    a.type = 2;
    obj->v14(&a);
    obj = ((VValue*)((Obj803E71D0 *)arg0)->f104);
    b.value = vals[1];
    b.type = 2;
    obj->v14(&b);
    obj = ((VValue*)((Obj803E71D0 *)arg0)->f10C);
    c.value = vals[2];
    c.type = 2;
    obj->v14(&c);
    obj = ((VValue*)((Obj803E71D0 *)arg0)->f100);
    d.value = vals[3];
    d.type = 2;
    obj->v14(&d);
    obj = ((VValue*)((Obj803E71D0 *)arg0)->f108);
    e.value = vals[4];
    e.type = 2;
    obj->v14(&e);
    obj = ((VValue*)((Obj803E71D0 *)arg0)->f110);
    f.value = vals[5];
    f.type = 2;
    obj->v14(&f);
}

void fn_8006C694(void *arg0, s32 arg1, f32 *arg2) {
    M2C_UNK fn_8037D0E8(void *,s32);
    void *fn_803ACD98(void *,const char *,s32,s32);
    unsigned long strlen(const char *);
    Names8006C694 names;
    Params8006C694 params;
    FloatValue8006C694 a,b,c,d,e,f;
    f32 *value;
    const char **namep;
    s32 handle;
    Node8006CA80 *node;
    s32 i;
    const char *name;
    void *str;
    s32 len;
    void *obj;
    f32 v;
    s32 kind=0;
    s32 type=1;
    handle=fn_80095D1C(0x105);
    if(handle) {
        node=(Node8006CA80*)fn_803AF2B4(fn_8006CA80(arg0,arg1),0);
        *(Names8006C694Words *)&names = *(Names8006C694Words *)&lbl_803B84C0;
        value=arg2; namep=names.names;
        for(i=0;i<6;i++,value++,namep++) {
            f32 v=*value; node->kind=kind; node->type=type; node->value.real=v;
            str=node->str;
            if(str && --((T_fn_8006C694_str *)str)->f8==0) fn_8037D0E8(str,0);
            node->str=0;
            name=*namep;
            str=node->name;
            if(str && --((T_fn_8006C694_str *)str)->f8==0) fn_8037D0E8(str,0);
            if(name && *(const s8*)name) {
                len=strlen(name);
                if(!name || len<=0) str=0;
                else str=fn_803ACD98(&node->name,name,len,0);
                node->name=str;
            } else node->name=0;
            node=(Node8006CA80*)fn_803AF3A8((s32)node);
        }

        v=arg2[0];obj=((VTask*)((Obj803E7960 *)arg0)->fFC);a.value=v;a.type=2;((VTask*)obj)->v14(&a);
        v=arg2[1];obj=((VTask*)((Obj803E7960 *)arg0)->f104);b.value=v;b.type=2;((VTask*)obj)->v14(&b);
        v=arg2[2];obj=((VTask*)((Obj803E7960 *)arg0)->f10C);c.value=v;c.type=2;((VTask*)obj)->v14(&c);
        v=arg2[3];obj=((VTask*)((Obj803E7960 *)arg0)->f100);d.value=v;d.type=2;((VTask*)obj)->v14(&d);
        v=arg2[4];obj=((VTask*)((Obj803E7960 *)arg0)->f108);e.value=v;e.type=2;((VTask*)obj)->v14(&e);
        v=arg2[5];obj=((VTask*)((Obj803E7960 *)arg0)->f110);f.value=v;f.type=2;((VTask*)obj)->v14(&f);
        *(Params8006C694Words *)&params = *(Params8006C694Words *)&lbl_803B84D8;
        params.values[0]=arg2[0];params.values[1]=arg2[1];params.values[2]=arg2[2];
        params.values[3]=arg2[3];params.values[4]=arg2[4];params.values[5]=arg2[5];
        fn_8007FCE8((void*)handle,&params);
    }
}

void fn_8006C970(S8006C970 *arg0, s32 arg1, M2C_UNK arg_sp0) {
void fn_8006C694(void *, s32, f32 *);
s32 fn_803AECAC(void *);
f32 fn_803AED40(s32);
s32 fn_803AF2B4(s32, M2C_UNK);
s32 fn_803AF2EC(s32, s32, M2C_UNK);
s32 fn_803AF3A8(s32);
s32 fn_803AF3B0(s32, s32);
M2C_UNK fn_803AF4B4(s32, s32);
f32 values[6];
f32 *dst;
s32 node, child, i, root;
root=arg0->f120;
if(root) {
node=fn_803AF2EC(root,lbl_8056ED94,0);
while(node) {
if(arg1==fn_803AECAC((void *)(fn_803AF4B4(node,lbl_8056ED9C)))) break;
node=fn_803AF3B0(node,lbl_8056ED94);
}
if(node) {
child=fn_803AF2B4(node,0);
dst=values;
i=0;
do {
*dst=fn_803AED40(child+8);
child=fn_803AF3A8(child);
i++;
dst++;
} while(i<6);
fn_8006C694(arg0,arg1,values);
return;
}
}
values[0]=1.0f;
values[1]=1.0f;
values[2]=1.0f;
values[3]=1.0f;
values[4]=1.0f;
values[5]=1.0f;
fn_8006C694(arg0,arg1,values);
}

s32 fn_8006CA80(void *arg0,s32 arg1) {
void fn_803AEEB8(void *);
void *fn_803AF448(void *);
void *fn_803ACD98(void *,const char *,s32,s32);
void fn_803AF53C(void *,s32,void *);
M2C_UNK fn_8037D0E8(void *,s32);
s32 fn_803AF2EC(s32,s32,M2C_UNK);
s32 fn_803AF3B0(s32,s32);
M2C_UNK fn_803AF4B4(s32,s32);
s32 fn_803AECAC(void *);
unsigned long strlen(const char *);
PlainValue8006CA80 temp;
Node8006CA80 *child;
void *allocated;
void *str;
s8 *name;
s32 len,i;
Node8006CA80 *node;
if(!((Obj803E7960 *)arg0)->f11C) {
allocated=(void*)fn_8000D760(0x30);
if(allocated) { fn_803AEEB8(allocated); M2C_FIELD(allocated,void**,0)=lbl_803E7A88; }
((Obj803E7960 *)arg0)->f11C=allocated;
}
node=(Node8006CA80 *)(void*)fn_803AF2EC(((s32)((Obj803E7960 *)arg0)->f11C),lbl_8056ED94,0);
while(node) {
if(arg1==fn_803AECAC((void *)(fn_803AF4B4((s32)node,lbl_8056ED9C)))) break;
node=(Node8006CA80 *)(void*)fn_803AF3B0((s32)node,lbl_8056ED94);
}
if(!node) {
node=(Node8006CA80 *)fn_803AF448(((Obj803E7960 *)arg0)->f11C);
name=(s8*)lbl_8056ED94;
node->kind=1;
node->type=2;
str=node->str;
if(str && --((T_fn_8006CA80_str *)str)->f8==0) fn_8037D0E8(str,0);
if(name && *name) {
len=strlen((char*)name);
if(!name || len<=0) str=0;
else str=fn_803ACD98(&node->str,(char*)name,len,0);
node->str=str;
} else node->str=0;
temp.str=0;temp.value=arg1;temp.flags=0;
fn_803AF53C(node,lbl_8056ED9C,&temp);
if((u32)&temp!=0) {
str=temp.str;
if(str && --((T_fn_8006CA80_str *)str)->f8==0) fn_8037D0E8(str,0);
}
for(i=0;i<6;i++) {
child=(Node8006CA80 *)fn_803AF448(node);
child->kind=0;
child->type=1;
child->value.real=1.0f;
str=child->str;
if(str && --((T_fn_8006CA80_str *)str)->f8==0) fn_8037D0E8(str,0);
child->str=0;
}
}
return (s32)node;
}

void *fn_8006CC90(S8006CC90 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != 0) {
        if (arg0 != 0) {
            obj = arg0->f0;
            if (obj != 0) {
                if (--((S8006CC90_f0 *)obj)->f8 == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* the selection tables: arrays of a small C++ class filled by the file's static initialiser (__sinit,  (0x8043BB28). */
#pragma push
struct SelOpt8006EDB4 {
    const char *name;
    s32 value;
    s32 enabled;
    /* value/enabled are zeroed in the init list and set in the body: the dead zero stores make mwcc create each
       array's base register before the stored values (fn_8006EDB4's register order; same shape as fn_801EDDF0). */
    SelOpt8006EDB4(const char *n, s32 v) : name(n), value(0), enabled(0) { value = v; enabled = 1; }
};
static SelOpt8006EDB4 sGrid8006EDB4[2] = { SelOpt8006EDB4("[GRD]", 0), SelOpt8006EDB4("[PLN]", 1) };
static SelOpt8006EDB4 sPos8006EDB4[5] = {
    SelOpt8006EDB4("All", -1), SelOpt8006EDB4("Left -Top", 0), SelOpt8006EDB4("Left -Bottom", 1),
    SelOpt8006EDB4("Right-Top", 2), SelOpt8006EDB4("Right-Bottom", 3),
};
static SelOpt8006EDB4 sBlend8006EDB4[2] = { SelOpt8006EDB4("Ratio", 3), SelOpt8006EDB4("Add", 4) };
static SelOpt8006EDB4 sMode8006EDB4[8] = {
    SelOpt8006EDB4("Normal", -1), SelOpt8006EDB4("Org", 0), SelOpt8006EDB4("Inv", 2), SelOpt8006EDB4("Monoc", 3),
    SelOpt8006EDB4("Inv-Mono", 5), SelOpt8006EDB4("Single", 4), SelOpt8006EDB4("Bright", 1),
    SelOpt8006EDB4("Mono-Alpha", 6),
};
#pragma pop
s32 lbl_8056FDF8 = 0;
s32 lbl_8056FDFC = 0;  /* .sbss tail 0x8056FDFC (counter used by text_80076DB4.c) */

#pragma push
void *fn_8006CD08(Obj803E79AC *arg0, s32 arg1, s32 arg2, s32 arg3) {

s32 a2[2], a0[2], a1[2];

fn_800636FC(arg0, arg1, arg2, arg3);
arg0->f10 = lbl_803E79AC;
arg0->f0 = 0x4353444D;
arg0->f160 = 0;
{
void *obj;
obj = fn_8001787C(0x140);
if (obj) obj = fn_80065364(obj, (s32) arg0, -0x4E6A, (s32) &lbl_8056EDD0, (const Unk80065930 *)sGrid8006EDB4, 2, 1);
M2C_FIELD(arg0, void **, 0x15C) = obj;
if (lbl_8056FDF8 == 0) {
a0[0] = 0; a0[1] = 1;
((VAt10_8006CD08 *) obj)->v16(a0);
} else if (lbl_8056FDF8 == 1) {
a1[0] = 1; a1[1] = 1;
((VAt10_8006CD08 *) obj)->v16(a1);
}
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) fn_80064BD8(obj, (s32) arg0, -1, (s32) &lbl_8056EDD8);
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E6E, (s32) &lbl_8056EDE0, (char *) &lbl_8056EDE8, 1, 0x63, 1, 1, 1);
arg0->f14C = (u32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E6D, (s32) &lbl_8056EDEC, (char *) &lbl_8056EDE8, 1, 0x63, 1, 1, 1);
arg0->f150 = (u32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) fn_80064BD8(obj, (s32) arg0, -1, (s32) &lbl_8056EDF8);
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E6C, (s32) &lbl_8056EE00, (char *) &lbl_8056EDE8, 0x3E8, 0x2328, 0x3E8, 0x3E8, 1);
arg0->f154 = (u32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E6B, (s32) &lbl_8056EE08, (char *) &lbl_8056EDE8, 0, 0x3E7, 0, 1, 1);
arg0->f158 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) fn_80064BD8(obj, (s32) arg0, -1, (s32) &lbl_8056EDC8);
}
{
void *obj;
obj = fn_8001787C(0xfc);
if (obj) obj = fn_8006B620(obj, (s32) arg0, -0x4E7F, (s32) &lbl_8056EE10);
arg0->f108 = obj;
}
{
void *obj;
obj = fn_8001787C(0x104);
if (obj) obj = fn_8006B9A4(obj, (s32) arg0, -0x4E70, (s32) &lbl_8056EE18, 0);
arg0->f144 = obj;
}
{
void *obj;
obj = fn_8001787C(0x140);
if (obj) obj = fn_800659C0(obj, (s32) arg0, -0x4E6F, (s32) &lbl_8056EE20, 0, 1);
arg0->f148 = (u32)obj;
a2[0] = 0; a2[1] = 1;
((VAt10_8006CD08 *) obj)->v16(a2);
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) fn_80064BD8(obj, (s32) arg0, -1, (s32) &lbl_8056EDC8);
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) fn_80064BD8(obj, (s32) arg0, -1, (s32) &lbl_8056EE28);
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E84, (s32) &lbl_8056EE30, (char *) &lbl_8056EDE8, -1, 0x63, -1, 1, 1);
arg0->fF4 = (s32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E83, (s32) &lbl_8056EE38, (char *) &lbl_8056EDE8, 1, 0x63, 1, 1, 1);
arg0->fF8 = (s32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E82, (s32) &lbl_8056EE40, (char *) &lbl_8056EDE8, 0, 0xA, 0, 1, 1);
arg0->fFC = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E81, (s32) &lbl_8056EE48, (char *) &lbl_8056EDE8, 0, 6, 0, 1, 1);
arg0->f100 = (s32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) fn_80064BD8(obj, (s32) arg0, -1, (s32) &lbl_8056EDC8);
}
{
void *obj;
obj = fn_8001787C(0x140);
if (obj) obj = fn_80065364(obj, (s32) arg0, -0x4E7E, (s32) &lbl_8056EE50, (const Unk80065930 *) sPos8006EDB4, 5, 1);
arg0->f10C = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E7D, (s32) &lbl_8056EE58, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f110 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E7C, (s32) &lbl_8056EE60, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f114 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E7B, (s32) &lbl_8056EE68, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f118 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E7A, (s32) &lbl_8056EE70, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f11C = obj;
}
{
void *obj;
obj = fn_8001787C(0x140);
if (obj) obj = fn_80065364(obj, (s32) arg0, -0x4E79, (s32) &lbl_8056EE78, (const Unk80065930 *) sBlend8006EDB4, 2, 1);
arg0->f120 = obj;
}
{
void *obj;
obj = fn_8001787C(0x140);
if (obj) obj = fn_80065364(obj, (s32) arg0, -0x4E78, (s32) lbl_803E7808, (const Unk80065930 *) sMode8006EDB4, 8, 1);
arg0->f124 = (s32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E77, (s32) &lbl_8056EE80, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f128 = (s32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E76, (s32) &lbl_8056EE88, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f12C = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E75, (s32) &lbl_8056EE90, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
M2C_FIELD(arg0, void **, 0x130) = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E74, (s32) &lbl_8056EE98, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f134 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E73, (s32) &lbl_8056EEA0, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f138 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E72, (s32) &lbl_8056EEA8, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f13C = (s32)obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064CAC(obj, (s32) arg0, -0x4E71, (s32) &lbl_8056EEB0, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f140 = obj;
}
{
void *obj;
obj = fn_8001787C(0xf0);
if (obj) obj = fn_80064BD8(obj, (s32) arg0, -0x4E80, (s32) &lbl_8056EEB8);
arg0->f104 = obj;
}
return arg0;
}

void *fn_8007F8AC(s32,s32);
void fn_800944BC(s32,s32,void*,void*,void*);
void fn_80080030(s32,s32,s32);
void fn_8007FFAC(s32,s32,s32);
M2C_UNK fn_80094348(s32,s32);
void fn_80079B04(void*);
void fn_80079A98(void*,void*);

u8 fn_8037F970(void*);
s16 fn_8037F754(void*,s32);

/* 0.01f precedes fn_8006D4F8's other constants in the file's float pool (0x8057180C), although fn_8006D4F8 uses 0.0f first:
   a function compiled before it owned the literal and the game's linker stripped it. Ours is unreferenced and stripped too. */
extern "C++" f32 StickStep8006B620(f32 v) { return 0.01f * v; }
static inline f32 AddScaledD4F8(f32 base, f32 delta, f32 scale) { return delta * scale + base; }
void fn_8006D4F8(Obj803E79AC *arg0) {
u64 value158;
u64 value150;
u64 value148;
u64 value140;
u64 value138;
u64 value130;
u64 value128;
u64 value120;
u64 value118;
u64 value110;
u64 value108;
u64 value100;
u64 valuef8;
s32 set19[2];
s32 set20[2];
s32 set21[2];
s32 set22[2];
u64 valued0;
u64 valuec8;
u64 valuec0;
u64 valueb8;
u64 valueb0;
u64 valuea8;
u64 valuea0;
u64 value98;
u64 value90;
u64 value88;
u64 value80;
u64 value78;
u64 value70;
u64 value68;
s32 set23[2];
s32 set24[2];
s32 set25[2];
s32 set26[2];
 extern s32 lbl_8056FDF8;
 s32 first;
 u8 *control;
 f32 *out;
 void *group;
 s32 manager=fn_80095D1C(0x105);
 Obj803EC450 *obj; void *event;
 if(!manager) {fn_80063770(arg0);return;}
 group=fn_8007F8AC(manager,((Obj803E71D0 *)arg0->f108)->fF4);
 obj=0;
 if(group) obj=((Obj803E8960 *)group)->fB8;
 fn_80063770(arg0);
 event=arg0->f38;
 if(((Obj803E7A40_f38 *)event)->f8!=arg0) return;
 s32 active=0;
 if(((Obj803E7A40_f38 *)event)->f38&&((Obj803E7A40_f38 *)event)->f30==arg0) active=1;
 if(active) {
 s32 action=((Obj803E7A40_f38 *)event)->f38;
 switch(((Obj803E7A40_f38 *)event)->f34+0x4E84) {
 case 1:
 if(action==1) {
 s32 z,y,x;
 value118=((VValue*)arg0->fFC)->v13();x=fn_800B4718(&value118);
 value120=((VValue*)arg0->fF8)->v13();y=fn_800B4718(&value120);
 value128=((VValue*)arg0->fF4)->v13();z=fn_800B4718(&value128);
 fn_800944BC(manager,0x1051000,&z,&y,&x);
 }break;
 case 2:
 if(action==1) {
 value108=((VValue*)arg0->fFC)->v13();first=fn_800B4718(&value108);
 value110=((VValue*)arg0->fF4)->v13();fn_80080030(manager,fn_800B4718(&value110),first);
 }break;
 case 3:
 if(action==1) {
 valuef8=((VValue*)arg0->f100)->v13();first=fn_800B4718(&valuef8);
 value100=((VValue*)arg0->fF4)->v13();fn_8007FFAC(manager,fn_800B4718(&value100),first);
 }break;
case 4:
 if(obj) {
 obj->f9C=0.0f;u32 flags=obj->fF0|0x80000000;obj->fA0=0.0f;obj->fBC=1.0f;obj->fC0=1.0f;obj->fAC=0.0f;obj->fB0=0.0f;obj->fD4=0;obj->fF0=flags;
 {VValue *control=((VValue*)arg0->f110);set19[0]=255;set19[1]=1;control->v14(set19);}{VValue *control=((VValue*)arg0->f114);set20[0]=255;set20[1]=1;control->v14(set20);}{VValue *control=((VValue*)arg0->f118);set21[0]=255;set21[1]=1;control->v14(set21);}{VValue *control=((VValue*)arg0->f11C);set22[0]=255;set22[1]=1;control->v14(set22);}
 ((Obj803EC450 *)obj)->f74=(((u32)((Obj803EC450 *)obj)->f74)&0x00FFFFFF)|0xFF000000;((Obj803EC450 *)obj)->f78=(((u32)((Obj803EC450 *)obj)->f78)&0x00FFFFFF)|0xFF000000;((Obj803EC450 *)obj)->f7C=(((u32)((Obj803EC450 *)obj)->f7C)&0x00FFFFFF)|0xFF000000;((Obj803EC450 *)obj)->f80=(((u32)((Obj803EC450 *)obj)->f80)&0x00FFFFFF)|0xFF000000;
 ((Obj803EC450 *)obj)->f74=(((u32)((Obj803EC450 *)obj)->f74)&0xFFFFFF00)|255;((Obj803EC450 *)obj)->f78=(((u32)((Obj803EC450 *)obj)->f78)&0xFFFFFF00)|255;((Obj803EC450 *)obj)->f7C=(((u32)((Obj803EC450 *)obj)->f7C)&0xFFFFFF00)|255;((Obj803EC450 *)obj)->f80=(((u32)((Obj803EC450 *)obj)->f80)&0xFFFFFF00)|255;
 ((Obj803EC450 *)obj)->f74=(((u32)((Obj803EC450 *)obj)->f74)&0xFFFF00FF)|0xFF00;((Obj803EC450 *)obj)->f78=(((u32)((Obj803EC450 *)obj)->f78)&0xFFFF00FF)|0xFF00;((Obj803EC450 *)obj)->f7C=(((u32)((Obj803EC450 *)obj)->f7C)&0xFFFF00FF)|0xFF00;((Obj803EC450 *)obj)->f80=(((u32)((Obj803EC450 *)obj)->f80)&0xFFFF00FF)|0xFF00;
 ((Obj803EC450 *)obj)->f74=(((u32)((Obj803EC450 *)obj)->f74)&0xFF00FFFF)|0xFF0000;((Obj803EC450 *)obj)->f78=(((u32)((Obj803EC450 *)obj)->f78)&0xFF00FFFF)|0xFF0000;((Obj803EC450 *)obj)->f7C=(((u32)((Obj803EC450 *)obj)->f7C)&0xFF00FFFF)|0xFF0000;((Obj803EC450 *)obj)->f80=(((u32)((Obj803EC450 *)obj)->f80)&0xFF00FFFF)|0xFF0000;
 }break;
case 7:case 8:case 9:case 10:
 if(obj) {
 value158=((VValue*)arg0->f10C)->v13();s32 index=fn_800B4718(&value158);
 if(index<0) {{valued0=((VValue*)arg0->f110)->v13();s32 value=fn_800B4718(&valued0);((Obj803EC450 *)obj)->f74&=0x00FFFFFF;((Obj803EC450 *)obj)->f74|=(((u32)value&255)<<24);((Obj803EC450 *)obj)->f78=(((u32)((Obj803EC450 *)obj)->f78)&0x00FFFFFF)|(((u32)value&255)<<24);((Obj803EC450 *)obj)->f7C=(((u32)((Obj803EC450 *)obj)->f7C)&0x00FFFFFF)|(((u32)value&255)<<24);((Obj803EC450 *)obj)->f80=(((u32)((Obj803EC450 *)obj)->f80)&0x00FFFFFF)|(((u32)value&255)<<24);}{valuec8=((VValue*)arg0->f114)->v13();s32 value=fn_800B4718(&valuec8);((Obj803EC450 *)obj)->f74&=0xFFFFFF00;((Obj803EC450 *)obj)->f74|=(((u32)value&255)<<0);((Obj803EC450 *)obj)->f78=(((u32)((Obj803EC450 *)obj)->f78)&0xFFFFFF00)|(((u32)value&255)<<0);((Obj803EC450 *)obj)->f7C=(((u32)((Obj803EC450 *)obj)->f7C)&0xFFFFFF00)|(((u32)value&255)<<0);((Obj803EC450 *)obj)->f80=(((u32)((Obj803EC450 *)obj)->f80)&0xFFFFFF00)|(((u32)value&255)<<0);}{valuec0=((VValue*)arg0->f118)->v13();s32 value=fn_800B4718(&valuec0);((Obj803EC450 *)obj)->f74&=0xFFFF00FF;((Obj803EC450 *)obj)->f74|=(((u32)value&255)<<8);((Obj803EC450 *)obj)->f78&=0xFFFF00FF;((Obj803EC450 *)obj)->f78|=(((u32)value&255)<<8);((Obj803EC450 *)obj)->f7C&=0xFFFF00FF;((Obj803EC450 *)obj)->f7C|=(((u32)value&255)<<8);((Obj803EC450 *)obj)->f80&=0xFFFF00FF;((Obj803EC450 *)obj)->f80|=(((u32)value&255)<<8);}{valueb8=((VValue*)arg0->f11C)->v13();s32 value=fn_800B4718(&valueb8);((Obj803EC450 *)obj)->f74&=0xFF00FFFF;((Obj803EC450 *)obj)->f74|=(((u32)value&255)<<16);((Obj803EC450 *)obj)->f78&=0xFF00FFFF;((Obj803EC450 *)obj)->f78|=(((u32)value&255)<<16);((Obj803EC450 *)obj)->f7C&=0xFF00FFFF;((Obj803EC450 *)obj)->f7C|=(((u32)value&255)<<16);((Obj803EC450 *)obj)->f80&=0xFF00FFFF;((Obj803EC450 *)obj)->f80|=(((u32)value&255)<<16);}}
 else {{valueb0=((VValue*)arg0->f110)->v13();s32 value=fn_800B4718(&valueb0);control=(u8*)obj+index*4;M2C_FIELD(control,u32*,0x74)&=0x00FFFFFF;M2C_FIELD(control,u32*,0x74)|=(((u32)value&255)<<24);}{valuea8=((VValue*)arg0->f114)->v13();s32 value=fn_800B4718(&valuea8);M2C_FIELD(control,u32*,0x74)&=0xFFFFFF00;M2C_FIELD(control,u32*,0x74)|=(((u32)value&255)<<0);}{valuea0=((VValue*)arg0->f118)->v13();s32 value=fn_800B4718(&valuea0);M2C_FIELD(control,u32*,0x74)&=0xFFFF00FF;M2C_FIELD(control,u32*,0x74)|=(((u32)value&255)<<8);}{value98=((VValue*)arg0->f11C)->v13();s32 value=fn_800B4718(&value98);M2C_FIELD(control,u32*,0x74)&=0xFF00FFFF;M2C_FIELD(control,u32*,0x74)|=(((u32)value&255)<<16);}}
 }break;
case 11:
 if(obj) {value150=((VValue*)arg0->f120)->v13();s32 mode=fn_800B4718(&value150);obj->f94=mode;obj->fF0|=0x800;}break;
case 12:case 13:case 14:case 15:case 16:case 17:case 18:case 19:
 if(group) {
 value148=((VValue*)arg0->f124)->v13();s32 mode=fn_800B4718(&value148);
 if(mode<0) fn_80079B04(group);
 else {
 value140=((VValue*)arg0->f124)->v13();s32 type=fn_800B4718(&value140);
 struct {s32 type;f32 values[7];} blend;blend.type=type;
 control=(u8*)arg0;out=(f32*)&blend;
 for(s32 i=0;i<7;i++,control+=4) {value138=M2C_FIELD(control,VValue**,0x128)->v13();f32 f=fn_800B4758(&value138);if(blend.type==1)f/=100.0f;*++out=f;}
 fn_80079A98(group,&blend);
 }
 }break;
case 22:case 23:
 if(action==1) {
 s32 x,y,one;one=1;value88=((VValue*)arg0->f150)->v13();y=fn_800B4718(&value88);value90=((VValue*)arg0->f14C)->v13();x=fn_800B4718(&value90);fn_800944BC(manager,0x1051003,&x,&y,&one);
 f32 f; s32 zero,again;again=1;zero=0;f=1.0f;
 fn_800944BC(manager,0x1051002,&f,&zero,&again);fn_80094348(manager,0x1051005);
 }break;
case 24:case 25:
 if(action==1) {
 value78=((VValue*)arg0->f158)->v13();s32 y=fn_800B4718(&value78);value80=((VValue*)arg0->f154)->v13();s32 x=fn_800B4718(&value80);s32 sum=x+y;void *control=arg0->f160;
 if(control) {M2C_FIELD(control,s32*,0x124)=sum;fn_8006C4A4(arg0->f160,sum);}
 s32 c,b,a;a=0;b=0;c=sum;fn_800944BC(manager,0x1051003,&c,&b,&a);
 f32 f;s32 e,d;d=0;e=2;f=1.0f;fn_800944BC(manager,0x1051002,&f,&e,&d);fn_80094348(manager,0x1051005);
 }break;
case 26: {value70=M2C_FIELD(arg0,VValue**,0x15C)->v13();s32 value=fn_800B4718(&value70);lbl_8056FDF8=value;}break;
case 21:
 {value68=((VValue*)arg0->f148)->v13();s32 enabled=fn_800B4718(&value68);if(enabled) ((Obj8040A4D0 *)(void*)manager)->f4|=0x80;else ((Obj8040A4D0 *)(void*)manager)->f4&=~0x80;}break;

 }
 }

if(obj) {
 value130=((VValue*)arg0->f10C)->v13();s32 index=fn_800B4718(&value130);if(index<0) index=0;
 u32 *color=&((u32*)((u8*)obj+0x74))[index];
 {VValue *ctl=((VValue*)arg0->f110);set23[0]=(*color>>24);set23[1]=1;ctl->v14(set23);}
 {VValue *ctl=((VValue*)arg0->f114);set24[0]=(*color&255);set24[1]=1;ctl->v14(set24);}
 {VValue *ctl=((VValue*)arg0->f118);set25[0]=((*color>>8)&255);set25[1]=1;ctl->v14(set25);}
 {VValue *ctl=((VValue*)arg0->f11C);set26[0]=((*color>>16)&255);set26[1]=1;ctl->v14(set26);}
}
group=fn_8007F8AC(manager,((Obj803E71D0 *)arg0->f108)->fF4);
void *display=arg0->f144;
((Obj803E71D0 *)display)->fF4=group?((Obj803E8960 *)group)->fA0:0;
if(!group) return;
obj=((Obj803E8960 *)group)->fB8;
Obj80439668 *pad=((Obj803E7A40_f38 *)arg0->f38)->f28;
if(!pad) return;
switch((u8)fn_8037F970(pad)) {
case 0:
if(M2C_FIELD(pad,u32*,0x4C)&0x200) {
 {f32 base=obj->fAC;obj->fAC=(s32)(base+(s16)fn_8037F754(pad,1)/48.0f);}obj->fF0|=0x80000000;
 {f32 base=obj->fB0;obj->fB0=(s32)(base-(s16)fn_8037F754(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }else {
 {f32 base=obj->f9C;obj->f9C=base+(s16)fn_8037F754(pad,1)/48.0f;}obj->fF0|=0x80000000;
 {f32 base=obj->fA0;obj->fA0=(s32)(base-(s16)fn_8037F754(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }
if(M2C_FIELD(pad,u32*,0x4C)&0x10000) {obj->fD4+=128;obj->fF0|=0x80000000;}if(M2C_FIELD(pad,u32*,0x4C)&0x20000) {obj->fD4-=128;obj->fF0|=0x80000000;}break;case 1:
if(M2C_FIELD(pad,u32*,0x4C)&0x200) {
 {f32 base=obj->fAC;obj->fAC=(s32)(base+(s16)fn_8037F754(pad,1)/48.0f);}obj->fF0|=0x80000000;
 {f32 base=obj->fB0;obj->fB0=(s32)(base-(s16)fn_8037F754(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }else {
 {f32 base=obj->f9C;obj->f9C=base+(s16)fn_8037F754(pad,1)/48.0f;}obj->fF0|=0x80000000;
 {f32 base=obj->fA0;obj->fA0=(s32)(base-(s16)fn_8037F754(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }
if((M2C_FIELD(pad,u32*,0x4C)&0x200)&&(M2C_FIELD(pad,u32*,0x54)&0x40)) {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,1),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,0),0.015625f);}obj->fF0|=0x80000000;}else {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,1),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,0),0.015625f);}obj->fF0|=0x80000000;}if(M2C_FIELD(pad,u32*,0x4C)&0x10000) {obj->fD4+=128;obj->fF0|=0x80000000;}if(M2C_FIELD(pad,u32*,0x4C)&0x20000) {obj->fD4-=128;obj->fF0|=0x80000000;}break;case 2:
if(M2C_FIELD(pad,u32*,0x4C)&0x80) {
 {f32 base=obj->fAC;obj->fAC=(s32)(base+(s16)fn_8037F754(pad,3)/48.0f);}obj->fF0|=0x80000000;
 {f32 base=obj->fB0;obj->fB0=(s32)(base-(s16)fn_8037F754(pad,2)/48.0f);}obj->fF0|=0x80000000;
 }else {
 {f32 base=obj->f9C;obj->f9C=base+(s16)fn_8037F754(pad,3)/48.0f;}obj->fF0|=0x80000000;
 {f32 base=obj->fA0;obj->fA0=(s32)(base-(s16)fn_8037F754(pad,2)/48.0f);}obj->fF0|=0x80000000;
 }
if(M2C_FIELD(pad,u32*,0x4C)&0x80) {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,5),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,4),0.015625f);}obj->fF0|=0x80000000;}else {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,5),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)fn_8037F754(pad,4),0.015625f);}obj->fF0|=0x80000000;}if(M2C_FIELD(pad,u32*,0x4C)&0x800) {obj->fD4+=128;obj->fF0|=0x80000000;}if(M2C_FIELD(pad,u32*,0x4C)&0x400) {obj->fD4-=128;obj->fF0|=0x80000000;}break;
}

}

#pragma pop

/* Zero6E780().v is folded by the backend only: `q=arg0; if(Zero6E780().v) q=arg0;` gives the frontend a second definition of q and the
   backend a two-predecessor block, so arg0->0x38 is reloaded after the owner check (target); the copies coalesce, no code is left. */
struct Z6E780{s32 v;}; static inline struct Z6E780 Zero6E780(void){struct Z6E780 z; z.v=0; return z;}
void fn_8006E780(Obj803E79AC *arg0) {
 extern s32 lbl_805709A0;
 void fn_80063884(void *);
 s32 fn_80095D1C(s32);
 void *fn_8007F8AC(s32,s32);
 void fn_8039F0F0(f32,f32,const char *,...);
 s32 fn_8000FC28(void);
 void fn_8000FCF8(void);
 M2C_UNK fn_80362BB0(void *);
 M2C_UNK fn_80362950(void *);
 M2C_UNK fn_8036298C(void *,void *);
 M2C_UNK fn_80362968(void *);
 M2C_UNK fn_8036E2B0(void);
 M2C_UNK fn_8036E4CC(s32,s32);
 void fn_8036E770(f32 *,s32,s32,s32);
 M2C_UNK fn_8036E3A4(void);
 s32 fn_8000FC40(void);
 f32 pts[5][4]; struct P6E780 { s32 x, y; } s; struct P6E780 *ps=&s;
 f32 px,py;
 f32 ax,bx;
 void *o;
 void *p;
 S80362BB0 *ctx;
 Obj803E79AC *q;
 s32 mgr;
 u16 old;
 f32 f0,f1,f2,f3,f4,f5,f6;
 fn_80063884(arg0);
 mgr=fn_80095D1C(0x105);
 if(mgr==0) return;
 o=0;
 p=fn_8007F8AC(mgr,((Obj803E71D0 *)arg0->f108)->fF4);
 if(p) o=((Obj803E7A40_f38 *)p)->fB8;
 p=arg0->f38;
 if(((Obj803E7A40_f38 *)p)->f8!=arg0) return;
 q=arg0; if(Zero6E780().v) q=arg0; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
 { void *win=q->f38;
 s32 x=((Obj803E7A40_f38 *)win)->f18+((Obj803E7A40_f38 *)win)->fC*0x14;
 ps->y=((Obj803E7A40_f38 *)win)->f1C; ps->x=x; }
 if(o) {
  bx=((T_fn_8006E780_o *)o)->fA0; ax=((T_fn_8006E780_o *)o)->f9C;
  fn_8039F0F0((f32)ps->x,(f32)ps->y,"Pos   (%.2f, %.2f)",ax,bx);
  ps->y+=((Obj803E7A40_f38 *)arg0->f38)->fC;
  px=(f32)ps->x; py=(f32)ps->y;
 bx=((T_fn_8006E780_o *)o)->fC0; ax=((T_fn_8006E780_o *)o)->fBC;
 fn_8039F0F0(px,py,"Scale (%.2f, %.2f)",ax,bx);
  ps->y+=((Obj803E7A40_f38 *)arg0->f38)->fC;
  px=(f32)ps->x; py=(f32)ps->y;
 bx=((T_fn_8006E780_o *)o)->fB0; ax=((T_fn_8006E780_o *)o)->fAC;
 fn_8039F0F0(px,py,"Center(%.2f, %.2f)",ax,bx);
  ps->y+=((Obj803E7A40_f38 *)arg0->f38)->fC;
  fn_8039F0F0((f32)ps->x,(f32)ps->y,"Rotate(%d)",((T_fn_8006E780_o *)o)->fD4);
  f5=((T_fn_8006E780_o *)o)->fAC;
  f6=((T_fn_8006E780_o *)o)->fB0;
  f0=8.0f;
  f4=0.0f;
  f3=f5-f0;
  f2=f0+f5;
  f1=f6-f0;
  f0=f0+f6;
  pts[0][0]=f5;pts[0][1]=f6;pts[0][2]=f4;
  pts[1][0]=f3;pts[1][1]=f6;pts[1][2]=f4;
  pts[2][0]=f2;pts[2][1]=f6;pts[2][2]=f4;
  pts[3][0]=f5;pts[3][1]=f1;pts[3][2]=f4;
  pts[4][0]=f5;pts[4][1]=f0;pts[4][2]=f4;
  fn_8000FC28();
  fn_8000FCF8();
  ctx=(S80362BB0 *)(void *)lbl_805709A0;
  old=((S80362BB0_f120 *)ctx->f120)->f42;
  fn_80362BB0(ctx);
  ((S80362BB0_f120 *)ctx->f120)->f42=0;
  fn_80362950((void *)lbl_805709A0);
  fn_8036298C((void *)lbl_805709A0,(u8 *)o+0x14);
  fn_8036E2B0();
  fn_8036E4CC(8,1);
  fn_8036E770(&pts[1][0],4,2,-1);
  fn_8036E3A4();
  fn_80362968((void *)lbl_805709A0);
  ctx=(S80362BB0 *)(void *)lbl_805709A0;
  fn_80362BB0(ctx);
  ((S80362BB0_f120 *)ctx->f120)->f42=(u64)old & 0xFFFFULL;
  fn_8000FC40();
 } else {
  fn_8039F0F0((f32)ps->x,(f32)ps->y,"Pos   (---, ---)");
  ps->y+=((Obj803E7A40_f38 *)arg0->f38)->fC;
  fn_8039F0F0((f32)ps->x,(f32)ps->y,"Scale (---, ---)");
  ps->y+=((Obj803E7A40_f38 *)arg0->f38)->fC;
  fn_8039F0F0((f32)ps->x,(f32)ps->y,"Center(---, ---)");
  ps->y+=((Obj803E7A40_f38 *)arg0->f38)->fC;
  fn_8039F0F0((f32)ps->x,(f32)ps->y,"Rotate(---)");
 }
}

void fn_8006EB50(void) {

}

void fn_8006EB54(Obj803E7928 *arg0) {
void *fn_8007F9D4(s32, M2C_UNK);
void *fn_8007FA0C(s32, void *, M2C_UNK);
void fn_8039F0F0(f32,f32,const char *,...);
s32 y;
Obj803E8960 *p;
s32 x;
if(arg0->f4&0x8000) {
y=200;
p=(Obj803E8960 *)fn_8007F9D4(arg0->f34,-1);
x=300;
while(p) {
fn_8039F0F0((f32)x,(f32)y,"%d - %4s(%d,%d)  %s,%d",
p->fA0, sTypeNames[p->f9C],
p->f94,p->f98,
sBlendNames[p->fA4],p->fAC);
y+=12;
p=(Obj803E8960 *)fn_8007FA0C(arg0->f34,p,-1);
}
}
}

void *fn_8006EC50(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ECA8(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ED04(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8006ED5C(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_80063E80(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800074F8(), fn_803ABC60(), fn_803ABC64(), fn_803ABC6C(), fn_803ABC74(), fn_803ABC78(), fn_803ABC7C(), fn_803ABC80(), fn_803ABC88();
/* ---- vtables (.data 0x803E7928-0x803E7A94) ---- */
void *lbl_803E7928[14] = { 0, 0, (void *)fn_8006EC50, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8006EB50, (void *)fn_803ABC6C, (void *)fn_8006EB54, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };
void *lbl_803E7960[19] = { 0, 0, (void *)fn_8006BDC4, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8006BEE8, (void *)fn_803ABC6C, (void *)fn_80063884, (void *)fn_800639E0, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800641FC, (void *)fn_80063B44, (void *)fn_80063C40, (void *)fn_80063C2C, (void *)fn_80063C24, (void *)fn_80063A90 };
void *lbl_803E79AC[19] = { 0, 0, (void *)fn_8006ECA8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8006D4F8, (void *)fn_803ABC6C, (void *)fn_8006E780, (void *)fn_800639E0, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800641FC, (void *)fn_80063B44, (void *)fn_80063C40, (void *)fn_80063C2C, (void *)fn_80063C24, (void *)fn_80063A90 };
void *lbl_803E79F8[18] = { 0, 0, (void *)fn_8006ED5C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8006BA14, (void *)fn_803ABC6C, (void *)fn_8006BCDC, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800641FC, (void *)fn_8006BC0C, (void *)fn_80063C40, (void *)fn_80063C2C, (void *)fn_80063C24 };
void *lbl_803E7A40[18] = { 0, 0, (void *)fn_8006ED04, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8006B678, (void *)fn_803ABC6C, (void *)fn_8006B8CC, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800641FC, (void *)fn_8006B770, (void *)fn_80063C40, (void *)fn_80063C2C, (void *)fn_80063C24 };
void *lbl_803E7A88[3] = { 0, 0, (void *)fn_8006BE90 };

/* ---- .rodata 0x803B8460-0x803B84F8 (defined after their users so mwcc cannot fold them) ---- */
extern const Params8006C694 lbl_803B8460 = { 1, { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }, 0 };
extern const Params8006C694 lbl_803B8480 = { 1, { 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f }, 0 };
extern const Params8006C694 lbl_803B84A0 = { 1, { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }, 0 };
extern const Names8006C694 lbl_803B84C0 = { { lbl_803E77A8, lbl_803E77B8, lbl_803E77C8, lbl_803E77D8, lbl_803E77E8, lbl_803E77F8 } };
extern const Params8006C694 lbl_803B84D8 = { 1, { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }, 0 };

} /* extern "C" */
