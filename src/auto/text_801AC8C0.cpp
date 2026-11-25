/* Functions from 0x801AC8C0 to 0x801AE04C, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnit.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"
#include "cls/SlgFreeCursorUnit.h"

typedef struct Str803C33B8 {
    /* 0x000 */ char s0[0x48]; /* "[SLG][FreeCursor] SlgFreeCursor::_createFreeCursor() UINF is" */
    /* 0x048 */ char s48[0x2F]; /* "[SLG][FreeCursor] Created free cursor(uId=%d)." */
    /* 0x077 */ u8 pad77[0x1];
} Str803C33B8;
extern "C" {
struct Quat {
    s32 v[4];
};
/* V4b: a vector copied as one value */
typedef struct V4b { f32 x, y, z, w; } V4b;
/* Rec801ADDAC: saved camera record (0x24 bytes, arg0->f148[i]) */
typedef struct Rec801ADDAC { s32 f0; V4b f4; s32 f14; s32 f18; s32 f1C; s32 f20; } Rec801ADDAC;
/* structs of this unit (struct conversion, hgen) */
/* S801ADCD8: first parameter of fn_801ADCD8 */
#define S801ADCD8_MEMBERS \
    u8 p0[0xF0]; \
    u32 fF0[21]; \
    f32 f144;
typedef struct S801ADCD8 { S801ADCD8_MEMBERS } S801ADCD8;
/* SlgFreeCursor: vtable SlgFreeCursor_vtbl (auto/text_801AC8C0.c); ctor/dtor SlgFreeCursor_ctor */
#define Obj804067B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    V4b f4C; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    u8 p6C[0x68]; \
    u32 fD4; \
    s32 fD8; \
    u8 pDC[0xC]; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x4]; \
    s32 fFC; \
    union { struct { f32 f100; f32 f104; f32 f108; f32 f10C; }; V4b f100v; }; \
    s32 f110; \
    s32 f114; \
    s32 f118; \
    s32 f11C; \
    f32 f120; \
    f32 f124; \
    f32 f128; \
    f32 f12C; \
    u8 p130[0xC]; \
    f32 f13C; \
    Obj80406E20V *f140; \
    f32 f144; \
    void * *f148; \
    u32 f14C; \
    s32 f150;
typedef struct SlgFreeCursor { Obj804067B8_MEMBERS } SlgFreeCursor;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj80406808_f4D4 Obj80406808_f4D4;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801ACB50_arg1 T_fn_801ACB50_arg1;
typedef struct T_fn_801ACEB4_arg1 T_fn_801ACEB4_arg1;
typedef struct T_fn_801AD110_entry T_fn_801AD110_entry;
typedef struct T_StageEntryListB_801AD3F0_e T_StageEntryListB_801AD3F0_e;
typedef struct T_fn_801AD3F0_mode T_fn_801AD3F0_mode;
typedef struct T_fn_801AD3F0_entry T_fn_801AD3F0_entry;
typedef struct T_fn_801ADDAC_item T_fn_801ADDAC_item;
typedef struct T_fn_801ADDAC_child T_fn_801ADDAC_child;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x38]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct SlgFreeCursorUnit *f68; \
    u8 p6C[0x8]; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u8 p84[0x1A4]; \
    void* f228; \
    u8 p22C[0x188]; \
    u32 f3B4; \
    u8 p3B8[0x2CEC]; \
    f32 f30A4; \
    u8 p30A8[0x4]; \
    struct Quat f30AC;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj80406808_f4D4_MEMBERS \
    u8 p0[0x298]; \
    f32 f298;
struct Obj80406808_f4D4 { Obj80406808_f4D4_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x38]; \
    void **f38; \
    u32 f3C;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
typedef struct StageEntryB_801AD3F0 { s32 key; u32 count; u32 *list; s32 pad; } StageEntryB_801AD3F0;
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    u8 *f20; \
    u8 p24[0xB58]; \
    u32 fB7C; \
    StageEntryB_801AD3F0 *fB80;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801ACB50_arg1_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x54]; \
    u32 fAC; \
    u8 pB0[0x3A4]; \
    u32 f454;
struct T_fn_801ACB50_arg1 { T_fn_801ACB50_arg1_MEMBERS };
#define T_fn_801ACEB4_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801ACEB4_arg1 { T_fn_801ACEB4_arg1_MEMBERS };
#define T_fn_801AD110_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x14]; \
    s32 f1C;
struct T_fn_801AD110_entry { T_fn_801AD110_entry_MEMBERS };
#define T_StageEntryListB_801AD3F0_e_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 *f8;
struct T_StageEntryListB_801AD3F0_e { T_StageEntryListB_801AD3F0_e_MEMBERS };
#define T_fn_801AD3F0_mode_MEMBERS \
    u8 p0[0x6C]; \
    f32 f6C;
struct T_fn_801AD3F0_mode { T_fn_801AD3F0_mode_MEMBERS };
#define T_fn_801AD3F0_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x168]; \
    V4b f16C;
struct T_fn_801AD3F0_entry { T_fn_801AD3F0_entry_MEMBERS };
#define T_fn_801ADDAC_item_MEMBERS \
    u8 p0[0x90]; \
    u32 f90;
struct T_fn_801ADDAC_item { T_fn_801ADDAC_item_MEMBERS };
#define T_fn_801ADDAC_child_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0xA0]; \
    V4b fBC; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct T_fn_801ADDAC_child { T_fn_801ADDAC_child_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

#define SWCALL_801C9A28 fn_801C9A28

/* first declared in a C region of the file this was cut from: keeps C linkage */

s32 SlgUnits_FindById(void *, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

void *GnkTask_New(s32);

static inline BOOL Actor_IsOne(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 *SlgUnit_GetFieldData(void *);

s32 SlgPadSys_IsInputEnabled(void);

void IzMemSet(void *, s32, s32);

typedef struct QuatWords { u32 w[sizeof(struct Quat) / 4]; } QuatWords; /* Quat as words: C++ would copy it member by member */

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[sizeof(struct V4) / 4]; } V4Words; /* V4 as words: C++ would copy it member by member */

struct V4 IzVec_Add(const struct V4 *, s32);
M2C_UNK IzVec_Sub(struct Quat *, s32, s32);

#ifdef TARGET_PC
static inline V4Words V4_Add(const struct V4 *a, const struct V4 *b) { V4Words pc_r; ((void (*)(void *, const void *, const void *))IzVec_Add)(&pc_r, (const void *)(a), (const void *)((s32)b)); return pc_r; } /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
static inline V4Words V4_Add(const struct V4 *a, const struct V4 *b) { return ((V4Words (*)(const struct V4 *, s32))IzVec_Add)(a, (s32)b); }
#endif
#ifdef TARGET_PC
static inline V4Words V4_Sub(const struct V4 *a, const void *b) { V4Words pc_r; ((void (*)(void *, const void *, const void *))IzVec_Sub)(&pc_r, (const void *)(a), (const void *)(b)); return pc_r; } /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
static inline V4Words V4_Sub(const struct V4 *a, const void *b) { return ((V4Words (*)(const void *, const void *))IzVec_Sub)(a, b); }
#endif

s32 SlgUnit_LoadState();

Ret801C8D28 SlgUnit_UpdateTransform(void *);

void SlgUnit_SavePosition(void *);



void fn_801ACBC8(SlgFreeCursorUnit *);
void fn_801ACBDC(SlgFreeCursorUnit *);

M2C_UNK GnkPrintf(const char *, ...);

s32 SlgPadSys_IsStickInput(void);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

M2C_UNK GnkDelete(void *);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

M2C_UNK SlgCollisionObj_ctor2(void *, s32);

M2C_UNK GnkDeleteArray(void *);
void SlgUnit_Kill(void *);

s32 SlgUnit_SaveState(void *, u8 *);

M2C_UNK GnkErrorf(char *, ...);

s32 SlgUnit_Slot74(void *arg0);

s32 SlgUnit_Slot78(void *arg0);

s32 SlgUnit_Slot7C(void *arg0);

s32 SlgUnit_Slot80(void *arg0, s32 arg1, s32 arg2);

s32 SlgUnit_Slot84(void *arg0);

s32 SlgUnit_Slot88(void *arg0, s32 arg1, s32 arg2);

s32 SlgUnit_Slot8C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_Slot90(void *arg0);

s32 SlgUnit_Slot94(void *arg0,s32 arg1,s32 arg2);

f32 IzVec_Length(struct Quat *);

s32 SlgUnit_Slot98(void *arg0);

s32 SlgUnit_Slot9C(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_SlotA0(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnit_SlotA4(void *arg0);

s32 SlgUnit_SlotA8(void *arg0, s32 arg1);

void * SlgUnit_SlotAC(s32 selfArg);

s32 SlgUnitCursorBase_ctor(void *arg0, void *arg1);

void SlgUnitCursorBase_Kill(s32 arg0);

void SlgUnitCursorBase_Phase1Pre(void *arg0);

void SlgUnitCursorBase_Phase2Pre(s32 self);

M2C_UNK SlgUnitCursorBase_Phase3Pre(void *arg0);

M2C_UNK SlgUnitCursorBase_Procedure(void *arg0, s32 arg1);

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

#pragma push
#include "Actor801A3E10.h"
void fn_801CAC58(void *);

struct Param801AC8C0 { u8 pad[0x54]; f32 unk54; };
struct Actor801AC8C0 : Actor801A3E10 {
    s32 unk4CC;
    f32 unk4D0;
    s32 unk4D4;
    s32 unk4D8;
    s32 unk4DC;
    s32 unk4E0;
    f32 unk4E4;
    Actor801AC8C0(s32 arg1, s32 arg2, u32 arg3, const Param801AC8C0 *arg4);
#ifdef TARGET_PC
    void v00() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
};
#ifdef TARGET_PC
extern void *swv_SlgFreeCursorUnit_vtbl[] SWV_CSYM("SlgFreeCursorUnit_vtbl");
/* ldscript.tpl: SlgFreeCursorUnit_ctor = the C++ constructor (an mwcc constructor returns this) */
extern "C" void *SlgFreeCursorUnit_ctor(void *p, void *arg1, void *arg2, u32 arg3, void *arg4) {
    return SWV_PLACE(p) Actor801AC8C0((s32)arg1, (s32)arg2, arg3, (const Param801AC8C0 *)arg4);
}
#endif
/* SlgFreeCursorUnit_ctor (ldscript.tpl alias) */
Actor801AC8C0::Actor801AC8C0(s32 arg1, s32 arg2, u32 arg3, const Param801AC8C0 *arg4)
    : Actor801A3E10(arg1, arg2, arg3, (void *)arg4), unk4CC(0), unk4D0(0.0f), unk4D4(0), unk4D8(0), unk4DC(0), unk4E0(0),
      unk4E4(arg4->unk54) {
#ifdef TARGET_PC
    swv_vt_ActorA801A3E10 = swv_SlgFreeCursorUnit_vtbl;               /* __vt__13Actor801AC8C0 = SlgFreeCursorUnit_vtbl */
    swv_vt_ActorB801A3E10 = (u8 *)swv_SlgFreeCursorUnit_vtbl + 0x38;
#endif
    SlgFreeCursorUnit *self = (SlgFreeCursorUnit *)this; /* the C view of this actor (cls/SlgFreeCursorUnit.h) */
    /* SyncFromSrcAC8C0 with this->unk240 re-read instead of held in a local (register order) */
    self->fBC = self->f240->f18;
    self->fC0 = self->f240->f1C;
    self->fC4 = self->f240->f20;
    self->fC8 = self->f240->f24;
    self->fA4 |= 0x02000000;
    self->fB0 |= 0x40;
    self->fEC = self->f240->f28;
    self->fF0 = self->f240->f2C;
    self->fF4 = self->f240->f30;
    self->fF8 = self->f240->f34;
    self->fA4 |= 0x02000000;
    self->fB0 |= 0x40;
    fn_801CAC58(this);
    SlgUnit_UpdateTransform(this);
    SlgUnit_SavePosition(this);
}
#pragma pop

M2C_UNK SlgFreeCursorUnit_OnMessage(SlgFreeCursorUnit *arg0, s32 arg1) {
    void fn_801CAC58(void *);
    void SlgUnit_SavePosition(void *);
    Ret801BC2B8 SlgUnit_OnMessage(void *, s32);
    Obj80406E20_f240 *src;

    if (arg1 == 0xB) {
        src = arg0->f240;
        arg0->fBC = src->f18;
        arg0->fC0 = src->f1C;
        arg0->fC4 = src->f20;
        arg0->fC8 = src->f24;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        arg0->fEC = src->f28;
        arg0->fF0 = src->f2C;
        arg0->fF4 = src->f30;
        arg0->fF8 = src->f34;
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
        fn_801CAC58(arg0);
        SlgUnit_UpdateTransform(arg0);
        SlgUnit_SavePosition(arg0);
    } else {
        SlgUnit_OnMessage(arg0, arg1);
    }
}

void SlgFreeCursorUnit_Phase1Pre(Obj80406E20V *arg0) {
    switch (arg0->f4CC) {
    case 0:
        fn_801ACBC8(((SlgFreeCursorUnit *)arg0));
        break;
    case 1:
        fn_801ACBDC(((SlgFreeCursorUnit *)arg0));
        break;
    }
    SlgUnit_UpdateTransform(arg0);
    arg0->m801B7410();
}

void SlgFreeCursorUnit_Phase2Pre(SlgFreeCursorUnit *arg0) {
    void fn_801ACE48(SlgFreeCursorUnit *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    f32 v;
    T_lbl_8056FFC8 *p;

    if (arg0->f4CC == 1) {
        fn_801ACE48(arg0);
    }
    arg0->f4D8 = 0;
    p = gSlgRoot;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = p->f50;
    }
    arg0->f4D0 = arg0->f4D0 + v;
}

void SlgFreeCursorUnit_Phase3Post(void) {

}

void SlgFreeCursorUnit_Phase4Post(SlgFreeCursorUnit *arg0) {
    arg0->f4DC = 0;
}

s32 SlgFreeCursorUnit_SlotB4(SlgFreeCursorUnit *arg0,T_fn_801ACB50_arg1 *arg1) {
 s32 fn_801C0458(void*,void*);
 if(arg0->f454!=arg1->f454) return 0;
 if(fn_801C0458(arg0,arg1)==0) return 0;
 if((arg1->f54&0x2000)==0) {return 0;} else {s32 result=(arg1->fAC&0x901)==0;return result;}
}

void fn_801ACBC8(SlgFreeCursorUnit *arg0) {
    arg0->f4D0 = 0.0f;
    arg0->f4CC = 1;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801ACBDC(SlgFreeCursorUnit *arg0) {
 s32 SlgPadSys_IsStickInput(void);
 void SlgFreeCursorUnit_GetMoveVector(SlgFreeCursorUnit *, T_fn_801ACEB4_arg1 *);
 M2C_UNK fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
 s32 fn_801C113C(void *);
 f32 GnuValue_GetFloat(s32);
 s32 fn_801C9A28(void *, void *, void *);
 void fn_801C92AC(void *, void *);
 s32 IzAtan2Idx(f32, f32);
 f32 IzVec_Length(struct Quat *);
 extern T_lbl_8056FFBC *gSlgWork;
 struct V4 pos;
 struct V4 dir;
 struct V4 t;
 struct V4 u;
 s32 flag;
 s32 check;
 if (SlgPadSys_IsStickInput() == 0) {
  arg0->f4D8 = 1;
  return;
 }
 SlgFreeCursorUnit_GetMoveVector(arg0, (T_fn_801ACEB4_arg1 *)(&dir));
 if (arg0->f4E0 == 0) {
  f32 s = arg0->f4E4;
  dir.x *= s;
  dir.y *= s;
  dir.z *= s;
 }
 *(V4Words *)&t = V4_Add((struct V4 *)(&arg0->fBC), &dir);
 pos.x = t.x; pos.y = t.y; pos.z = t.z; pos.w = t.w;
 fn_801CAD48((s32)arg0, &pos, (s32)((void *)arg0) + 0x444, (s32)&arg0->f434, (s32)((void *)arg0) + 0x404);
 check = fn_801C113C(arg0) == 0;
 if (check) {
  flag = 0;
  if (gSlgWork->f30A4 >= GnuValue_GetFloat((s32)arg0->f238_p->f7AC[5])
      && SWCALL_801C9A28(arg0, &pos, &dir)) {
   T_lbl_8056FFBC *g = gSlgWork;
   flag = 1;
   arg0->fBC = g->f74;
   arg0->fC0 = g->f78;
   arg0->fC4 = g->f7C;
   arg0->fC8 = g->f80;
   arg0->fA4 |= 0x02000000;
   arg0->fB0 |= 0x40;
   arg0->f4DC = flag;
  }
  if (flag == 0) {
   f32 dz = pos.z - arg0->fC4;
   f32 dx = pos.x - arg0->fBC;
   arg0->f3C0 = 0.0f;
   arg0->f3BC = dx;
   arg0->f3C4 = dz;
   arg0->f3C8 = 1.0f;
   fn_801C92AC(arg0, &arg0->f3BC);
   arg0->fF0 = IzAtan2Idx(arg0->f3BC, arg0->f3C4);
   arg0->fA4 |= 0x02000000;
   arg0->fB0 |= 0x40;
  }
 } else {
  *(V4Words *)&u = V4_Sub(&pos, &arg0->fBC);
  arg0->f3BC = u.x;
  arg0->f3C0 = u.y;
  arg0->f3C4 = u.z;
  arg0->f3C8 = u.w;
  fn_801C92AC(arg0, &arg0->f3BC);
 }
 if (IzVec_Length((struct Quat *)(&arg0->f3BC)) > 0.001f) {
  arg0->f4E0 = 1;
 }
}
#pragma pop
void fn_801ACE48(SlgFreeCursorUnit *arg0);

void fn_801ACE48(SlgFreeCursorUnit *arg0) {
    f32 GnuValue_GetFloat(s32);
    s32 fn_801ACF80(SlgFreeCursorUnit *);

    if (arg0->f4D8 == 0) {
        return;
    }
    if (arg0->f4D0 < GnuValue_GetFloat((s32)arg0->f238_p->f7AC[3])) {
        return;
    }
    if (fn_801ACF80(arg0) != 0) {
        arg0->f4D0 = 0.0f;
        arg0->f4CC = 0;
    }
}

void SlgFreeCursorUnit_GetMoveVector(SlgFreeCursorUnit *arg0, T_fn_801ACEB4_arg1 *arg1);

void SlgFreeCursorUnit_GetMoveVector(SlgFreeCursorUnit *arg0, T_fn_801ACEB4_arg1 *arg1) {
    f32 GnuValue_GetFloat(s32);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFC8 *gSlgRoot;
    struct V4 sp18;
    struct V4 sp8;
    struct Quat *src;
    f32 scale;
    f32 value;

    src = &gSlgWork->f30AC;
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        scale = 0.0f;
    } else {
        scale = gSlgRoot->f50;
    }
    value = GnuValue_GetFloat((s32)arg0->f238_p->f7AC[2]);
    value *= scale;
    IzVec_Scale((struct Quat *) &sp8, src, value);
    *(V4Words *)&sp18 = *(V4Words *)&sp8;
    arg1->f0 = sp18.x;
    arg1->f4 = sp18.y;
    arg1->f8 = sp18.z;
    arg1->fC = sp18.w;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 fn_801ACF80(SlgFreeCursorUnit *arg0);

s32 fn_801ACF80(SlgFreeCursorUnit *arg0) {
 s32 fn_801C113C(void *);
 f32 GnuValue_GetFloat(s32);
 f32 fn_801C3C78(void *, s32, void *, void *, void *, void *, s32, s32);
 extern T_lbl_8056FF88 *gSlgMain;
 f32 a[4], b[4];
 f32 limit, best, value;
 void *manager;
 u32 i;
 Obj80406808_f4D4 *item;
 S8019F284 *list;
 limit=GnuValue_GetFloat((s32)arg0->f238_p->f7AC[1]);
 arg0->f4D4=0;
 i=0; best=10000000.0f;
 for (; i<(list=arg0->f8C)->fCE4; i++) {
 item=(Obj80406808_f4D4 *)list->fCE8[i]->f0;
 manager=gSlgMain ? gSlgMain->f88:0;
 value=fn_801C3C78(manager,fn_801C113C(arg0),arg0,item,a,b,0,0);
 if (Actor_IsZero(arg0)) value-=item->f298;
 if (limit<value) continue;
 if (Actor_IsOne(arg0)) {
 manager=gSlgMain ? gSlgMain->f88:0;
 value=fn_801C3C78(manager,0,arg0,item,a,b,0,0);
 }
 if (!(best<=value)) { best=value; arg0->f4D4=item; }
 }
 return arg0->f4D4!=0;
}
#pragma pop

extern void SlgUnit_SuspendChar();
extern void SlgUnit_ScriptCommand();
extern void SlgUnit_IsTurnSide();
extern void SlgUnit_PreDraw();
extern void SlgUnit_BroadcastMessageThunk();
extern void SlgUnit_ResumeChar();
extern void SlgUnit_CreateThinker();
extern void SlgUnit_CreateState();
void SlgFreeCursor_Kill(SlgFreeCursor *arg0);
void SlgFreeCursor_Procedure(SlgFreeCursor *arg0, s32 arg1);
void SlgFreeCursor_Phase2Pre(SlgFreeCursor *arg0);
#ifdef TARGET_PC
void SlgFreeCursor_Phase3Pre(void *arg0);
#else
void SlgFreeCursor_Phase3Pre(void);
#endif
M2C_UNK SlgFreeCursor_dtor(s32 arg0, s32 arg1);
void SlgFreeCursorUnit_Phase3Pre(void);
void SlgFreeCursorUnit_Phase2Post(void);
void SlgFreeCursorUnit_Phase1Post(void);
M2C_UNK SlgFreeCursorUnit_dtor(SlgFreeCursorUnit *arg0, s32 arg1);
void SlgFreeCursorUnit_dtor_thunk(s32 arg0, s32 arg1);
void SlgFreeCursorUnit_OnMessageThunk(s32 arg0, s32 arg1);
void SlgFreeCursor_dtor_thunk(s32 arg0, s32 arg1);
void SlgFreeCursor_Procedure_thunk(s32 arg0, s32 arg1);
void SlgUnit_Draw(void *arg0);
void SlgUnit_SlotB0(void *arg0);
s32 SlgUnit_Slot70(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);
void SlgUnit_BroadcastMessage(void *arg0, s32 arg1);
s32 SlgUnit_PlaySe(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnit_StopSe(void *arg0, s32 arg1);
void SlgUnit_Slot60(void *arg0);
void SlgUnit_Slot64(void *arg0);
void SlgUnit_EnableCollision(void *arg0);
void SlgUnit_DisableCollision(void *arg0);
void SlgUnit_SlotD0(void *arg0);
s32 SlgUnit_Slot6C(void *arg0);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgFreeCursor_vtbl[20] = {
    0, 0, &SlgFreeCursor_dtor, &SlgUnitCursorBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgFreeCursor_Phase2Pre, &IzTask_Phase2Post, &SlgFreeCursor_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgFreeCursor_Kill, 0, 0,
    &SlgFreeCursor_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgFreeCursor_Procedure_thunk, &SlgFreeCursor_Procedure
};  /* 0x804067B8 size 0x50 */
void *SlgFreeCursorUnit_vtbl[58] = {
    0, 0, &SlgFreeCursorUnit_dtor, &SlgFreeCursorUnit_Phase1Pre,
    &SlgFreeCursorUnit_Phase1Post, &SlgFreeCursorUnit_Phase2Pre, &SlgFreeCursorUnit_Phase2Post, &SlgFreeCursorUnit_Phase3Pre,
    &SlgFreeCursorUnit_Phase3Post, &IzTask_Phase4Pre, &SlgFreeCursorUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgFreeCursorUnit_dtor_thunk, &SlgUnit_BroadcastMessageThunk, &SlgFreeCursorUnit_OnMessageThunk, &SlgFreeCursorUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgFreeCursorUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};  /* 0x80406808 size 0xE8 */

#ifdef TARGET_PC
void *SlgFreeCursor_ctor(SlgFreeCursor *arg0, void *arg1) {
#else
void *SlgFreeCursor_ctor(SlgFreeCursor *arg0) {
#endif
    M2C_UNK SlgUnitCursorBase_ctor(void *arg0, void *arg1);
    void *GnkNewArray(s32);
    void *GnkNew(s32);
    
    extern void *gSlgFreeCursor;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    T_fn_801AD110_entry *entry;
    StageEntryB_801AD3F0 *p;
    s32 lookup;
    u32 k;
    s32 count;

#ifdef TARGET_PC
    SlgUnitCursorBase_ctor(arg0, arg1); /* r3 = this, r4 passed through per asm */
#else
    ((s32 (*)(void))SlgUnitCursorBase_ctor)();
#endif
    arg0->f10 = SlgFreeCursor_vtbl;
    arg0->f34 = &SlgFreeCursor_vtbl[14];
    gSlgFreeCursor = arg0;
    arg0->f150 = 0;
    IzMemSet(&arg0->fE8, 0, 0x58);
    {
        T_lbl_8056FFBC_f64 *list;
        u32 off;
        u32 i;
        list = gSlgWork->f64;
        arg0->fE8 = 0;
        arg0->fEC = -1;
        arg0->fF0 = -1;
        arg0->fF4 = -1;
        for (i = 0, off = 0; i < list->f3C; off += 4, i++) {
            if (list->f38 == NULL || i >= list->f3C) {
                entry = 0;
            } else {
                entry = (T_fn_801AD110_entry *)*(void **)((u8 *)list->f38 + off);
            }
            if (entry->f1C == 0x186A0) {
                arg0->fF0 = i;
            } else if (entry->f1C == 0x186A1) {
                arg0->fF4 = i;
            }
        }
    }
    arg0->f100 = arg0->f5C;
    arg0->f104 = arg0->f60;
    arg0->f108 = arg0->f64;
    arg0->f10C = arg0->f68;
    arg0->f120 = 1.0f;
    arg0->f124 = 1.0f;
    arg0->f128 = 1.0f;
    arg0->f12C = 1.0f;
    arg0->f13C = 1.0f;
    arg0->f140 = 0;
    arg0->f144 = 0.0f;
    arg0->f148 = 0;
    {
        s32 index;
        T_lbl_8056FFBC_f50 *table;
        s32 offset;
        lookup = gSlgFlag->fC;
        table = gSlgWork->f50;
        for (index = 0, offset = 0; index < table->fB7C; offset += 16, index++) {
            p = table->fB80;
            if (lookup == *(s32 *)((u8 *)&p->key + offset)) { entry = (T_fn_801AD110_entry *)&p[index]; goto found; }
        }
        entry = 0;
    found:
        ;
    }
    count = entry != NULL ? entry->f4 : 0;
    arg0->f14C = count;
    if (count != 0) {
        arg0->f148 = (void **)GnkNewArray(count * 4);
        for (k = 0; k < arg0->f14C; k++) {
            arg0->f148[k] = GnkNew(0x24);
            IzMemSet(arg0->f148[k], 0, 0x24);
        }
    }
    return arg0;
}

void SlgFreeCursor_Kill(SlgFreeCursor *arg0) {
    extern void *gSlgFreeCursor;
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkDeleteArray(void *);
    s32 zero;
    u32 i;
    Obj80406E20V *obj;

    if (arg0->f148 != NULL) {
        zero = 0;
        for (i = 0; i < arg0->f14C; i++) {
            if (arg0->f148[i] != NULL) {
                GnkDelete(arg0->f148[i]);
                ((s32 *)arg0->f148)[i] = zero;
            }
        }
        if (((void *)arg0->f148) != NULL) {
            GnkDeleteArray(((void *)arg0->f148));
            arg0->f148 = 0;
        }
        arg0->f14C = 0;
    }
    obj = arg0->f140;
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f140 = 0;
    }
    gSlgFreeCursor = NULL;
    SlgUnitCursorBase_Kill((s32) arg0);
}

typedef struct T_FindStageEntryB_801AD3F0_t {
    u8 p0[0xB80];
    StageEntryB_801AD3F0 *fB80;
} T_FindStageEntryB_801AD3F0_t;
static inline u8 *FindStageEntryB_801AD3F0(T_FindStageEntryB_801AD3F0_t *t, u32 count, s32 key) {
    u32 i;
    for (i = 0; i < count; i++) {
        if (t->fB80[i].key == key) return (u8 *)&t->fB80[i];
    }
    return 0;
}
static inline u32 StageEntryCountB_801AD3F0(T_FindStageEntryB_801AD3F0_t *t, u32 count, s32 innerKey) {
    T_StageEntryListB_801AD3F0_e *e = (T_StageEntryListB_801AD3F0_e *)FindStageEntryB_801AD3F0(t, count, innerKey);
    return e ? e->f4 : 0;
}
static inline u32 *StageEntryListB_801AD3F0(T_FindStageEntryB_801AD3F0_t *t, u32 count, s32 innerKey) {
    T_StageEntryListB_801AD3F0_e *e = (T_StageEntryListB_801AD3F0_e *)FindStageEntryB_801AD3F0(t, count, innerKey);
    return e ? e->f8 : 0;
}
static inline s32 StageListIndexOf_801AD3F0(u32 *list, u32 n, u32 key) {
    s32 i;
    for (i = 0; i < n; list++, i++) if (key == *list) return i;

    return -1;
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgFreeCursor_Procedure(SlgFreeCursor *arg0, s32 arg1) {
    M2C_UNK SlgUnitCursorBase_Procedure(void *, s32);
    s32 SlgUnits_FindById(void *, s32);
    s32 *SlgUnit_GetFieldData(void *);
    M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);
    struct V4 IzVec_Add(const struct V4 *, s32);
    void SlgFreeCursor_createFreeCursor(SlgFreeCursor *);
    f32 GnuValue_GetFloat(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnitTn2 *p;
    SlgUnitCursorBase_Procedure(arg0, arg1);
    switch (arg1) {
    case 0x77: {
        T_fn_801AD3F0_mode *mode;
        p = (SlgUnitTn2 *)SlgUnits_FindById(&gSlgWork->f64, arg0->fD8);
        arg0->f150 = 0;
        mode = (T_fn_801AD3F0_mode *)SlgUnit_GetFieldData(p);
        switch (*((s32 *)mode)) {
        case 0: {
            f32 z, t, x, y;
            SlgUnit_UpdateTransform(p);
            z = 0.5f * (p->f280 + p->f290);
            t = p->f27C;
            t = t > p->f28C ? t : p->f28C;
            y = p->f298 + t;
            x = 0.5f * (p->f278 + p->f288);
            arg0->f108 = z;
            arg0->f104 = y;
            arg0->f100 = x;
            arg0->f10C = 1.0f;
            break;
        }
        case 1:
            arg0->f100v = arg0->f4C;
            break;
        case 2: {
            struct V4 d;
            struct Quat b;
            struct Quat a;
            IzVec_Scale(&a, (struct Quat *)&p->f434, -mode->f6C);
            *(QuatWords *)&b = *(QuatWords *)&a;
#ifdef TARGET_PC
            ((void (*)(void *, const void *, const void *))IzVec_Add)(&*(V4Words *)&d, (const void *)((struct V4 *)&p->f444), (const void *)((s32)&b)); /* PC: struct return of a void out-pointer function (PPC: hidden r3); i386 sret would not match */
#else
            *(V4Words *)&d = ((V4Words (*)(const struct V4 *, s32))IzVec_Add)((struct V4 *)&p->f444, (s32)&b);
#endif
            arg0->f100 = d.x;
            arg0->f104 = d.y;
            arg0->f108 = d.z;
            arg0->f10C = d.w;
            break;
        }
        }
        arg0->f13C = 1.0f;
        arg0->f118 = 0;
        arg0->f114 = 0;
        arg0->f110 = 0;
        switch (p->f94) {
        case 0x7D1:
            if (arg0->f108 >= 0.0f) arg0->f108 = -arg0->f108;
            break;
        case 0x4E59:
            arg0->f13C = 3.0f;
            break;
        }
        SlgFreeCursor_createFreeCursor(arg0);
        break;
    }
    case 0x78:
    case 0x79: {
        Obj80406E20V *obj = arg0->f140;
        T_fn_801AD3F0_entry *entry;
        T_lbl_8056FFBC *sys;
        T_lbl_8056FFBC_f50 *data;
        T_lbl_8056FFBC_f64 *res;
        void **tbl;
        u32 idx;
        s32 v;
        if (obj != NULL) {
            obj->m800074F8();
            arg0->f140 = 0;
        }
        sys = gSlgWork;
        data = sys->f50;
        if (data) entry = (T_fn_801AD3F0_entry *)(data->f20 + gSlgFlag->f8 * 0x17C); else entry = 0;
        res = sys->f64;
        idx = (&arg0->fF0)[entry->f0 != 0];
        tbl = res->f38;
        if (tbl == NULL || idx >= res->f3C) v = 0; else v = (s32)tbl[idx];
        arg0->f144 = GnuValue_GetFloat(v + 0x7CC);
        break;
    }
    case 0xA: {
        T_lbl_8056FFBC_f50 *tbl; T_lbl_8056FFBC *sys;
        s32 stage, idx1, idx2;
        u32 n1, n2;
        T_lbl_8056FF68 *ctx;
        if (arg0->f140 == NULL) break;
        sys = gSlgWork;
        ctx = gSlgFlag;
        tbl = sys->f50;
        stage = ctx->fC;
        n1 = tbl->fB7C;
        idx1 = StageListIndexOf_801AD3F0(StageEntryListB_801AD3F0((T_FindStageEntryB_801AD3F0_t *)tbl, n1, stage), StageEntryCountB_801AD3F0((T_FindStageEntryB_801AD3F0_t *)tbl, n1, stage), sys->f14);
        n2 = tbl->fB7C;
        idx2 = StageListIndexOf_801AD3F0(StageEntryListB_801AD3F0((T_FindStageEntryB_801AD3F0_t *)tbl, n2, stage), StageEntryCountB_801AD3F0((T_FindStageEntryB_801AD3F0_t *)tbl, n2, stage), ((u32)ctx->f8));
        if (idx1 >= 0 && (u32)idx1 < arg0->f14C) {
            Rec801ADDAC *rec = ((Rec801ADDAC **)arg0->f148)[idx1];
            T_fn_801ADDAC_child *cam;
            rec->f0 = 1;
            cam = (T_fn_801ADDAC_child *)arg0->f140;
            rec->f4 = cam->fBC;
            cam = (T_fn_801ADDAC_child *)arg0->f140;
            rec->f14 = cam->fEC;
            rec->f18 = cam->fF0;
            rec->f1C = cam->fF4;
            rec->f20 = cam->fF8;
        }
        if (idx2 >= 0 && (u32)idx2 < arg0->f14C) {
            Rec801ADDAC *rec = ((Rec801ADDAC **)arg0->f148)[idx2];
            if (rec->f0 != 0) {
                arg0->f100v = rec->f4;
                arg0->f110 = rec->f14;
                arg0->f114 = rec->f18;
                arg0->f118 = rec->f1C;
                arg0->f11C = rec->f20;
            } else {
                T_fn_801AD3F0_entry *entry;
                T_lbl_8056FFBC_f50 *data = (gSlgWork->f50);
                if (data) entry = (T_fn_801AD3F0_entry *)(data->f20 + gSlgFlag->f8 * 0x17C); else entry = 0;
                arg0->f100v = entry->f16C;
                arg0->f118 = 0;
                arg0->f114 = 0;
                arg0->f110 = 0;
            }
        }
        arg0->f13C = 1.0f;
        SlgFreeCursor_createFreeCursor(arg0);
        if (arg0->f140) arg0->f140->f18 |= 0x0EF08000;
        break;
    }
    case 0xB:
        if (arg0->f140) arg0->f140->f18 &= 0xF10F7FFF;
        break;
    }
}
#pragma opt_common_subs reset

void SlgFreeCursor_Phase2Pre(SlgFreeCursor *arg0) {
    s32 SlgPadSys_IsInputEnabled(void);
    s32 SlgUnits_FindById(void *, s32);
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_803C4918[4];
    SlgFreeCursorUnit *src; /* the child actor (SlgFreeCursorUnit_ctor) */
    SlgFreeCursorUnit *obj;
    SlgFreeCursorUnit *found;
    GnkTaskV *p;
    s32 active;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 m;
    f32 dec;

    if (!(arg0->f4 & 0x20000000) || (arg0->f4 & 0x08000000)) {
        return;
    }
    src = (SlgFreeCursorUnit *)arg0->f140;
    if (src != NULL) {
        obj = 0;
        arg0->f5C = src->fBC;
        arg0->f60 = src->fC0;
        arg0->f64 = src->fC4;
        arg0->f68 = src->fC8;
        found = (SlgFreeCursorUnit *)src->f4D4;
        if (found != NULL) {
            arg0->f150 = 1;
            obj = found;
        } else {
            if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                active = 0;
            } else {
                active = (gSlgPadSys->f80 & 0x100010) != 0;
            }
            if (active != 0) {
                obj = gSlgWork->f68;
                arg0->f150 = 2;
            } else {
                if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                    active = 0;
                } else {
                    active = (gSlgPadSys->f80 & 0xC) != 0;
                }
                if (active != 0) {
                    obj = (SlgFreeCursorUnit *)SlgUnits_FindById(&gSlgWork->f64, arg0->fD8);
                    arg0->f150 = 3;
                }
            }
        }
        if ((src = (SlgFreeCursorUnit *)arg0->f140)->f4DC != 0) { /* re-read */
            arg0->fD4 |= 4;
        }
        if (obj != NULL) {
            if (obj != NULL) {
                arg0->fD8 = obj->f90;
            }
            p = ((GnkTaskV *)arg0->f140);
            if (p != NULL) {
                p->m800074F8();
                arg0->f140 = 0;
            }
        }
    } else {
        obj = (SlgFreeCursorUnit *)SlgUnits_FindById(&gSlgWork->f64, arg0->fD8);
        if (Actor_IsZero(obj)) {
            if (obj->fAC & 0x800) {
                arg0->f5C = lbl_803C4918[0];
                arg0->f60 = lbl_803C4918[1];
                arg0->f64 = lbl_803C4918[2];
                arg0->f68 = lbl_803C4918[3];
            } else {
                SlgUnit_UpdateTransform(obj);
                z = 0.5f * (obj->f280 + obj->f290);
                m = obj->f27C;
                t = m > obj->f28C ? m : obj->f28C;
                y = obj->f298 + t;
                x = 0.5f * (obj->f278 + obj->f288);
                arg0->f64 = z;
                arg0->f60 = y;
                arg0->f5C = x;
                arg0->f68 = 1.0f;
            }
        } else {
            fn_801AC474(arg0, (struct V4 *) (&arg0->f5C), obj);
        }
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        dec = 0.0f;
    } else {
        dec = gSlgRoot->f50;
    }
    arg0->f144 -= dec;
    arg0->f144 = arg0->f144 > -1.0f ? arg0->f144 : -1.0f;
    SlgUnitCursorBase_Phase2Pre((s32) arg0);
}

#ifdef TARGET_PC
void SlgFreeCursor_Phase3Pre(void *arg0) {
    M2C_UNK SlgUnitCursorBase_Phase3Pre(void *arg0);
    SlgUnitCursorBase_Phase3Pre(arg0); /* tail call, r3 passed through */
}
#else
void SlgFreeCursor_Phase3Pre(void) {
    M2C_UNK SlgUnitCursorBase_Phase3Pre(void *arg0);
    ((M2C_UNK (*)(void))SlgUnitCursorBase_Phase3Pre)();
}
#endif

s32 fn_801ADCD8(S801ADCD8 *arg0) {
    f32 GnuValue_GetFloat(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    f32 limit;
    s32 *entry;
    T_lbl_8056FFBC_f50 *temp;
    T_lbl_8056FFBC_f64 *table;
    u32 index;
    s32 obj;

    if (arg0->f144 > 0.0f) {
        return 0;
    }
    temp = gSlgWork->f50;
    limit = gSlgWork->f30A4;
    entry = temp != NULL ? (s32 *) (((s32)temp->f20) + gSlgFlag->f8 * 0x17C) : 0;
    table = gSlgWork->f64;
    index = arg0->fF0[*entry != 0];
    if (table->f38 == NULL || index >= table->f3C) {
        obj = 0;
    } else {
        obj = (s32)table->f38[index];
    }
    if (limit < GnuValue_GetFloat(obj + 0x7AC)) {
        return 0;
    }
    return 1;
}

void *SlgFreeCursorUnit_ctor(void *, void *, void *, u32, void *);
void SlgFreeCursor_createFreeCursor(SlgFreeCursor *arg0) {
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;
extern Str803C33B8 SlgFreeCursorStrings;
s32 index = gSlgFlag->f8;
arg0->fFC=index;
T_lbl_8056FFBC_f50 *table = (gSlgWork->f50);
s32 *entry;
if(table) entry=(s32*)(table->f20+index*0x17C); else entry=0;
s32 type=entry ? *entry : 0;
s32 *slot = &(&arg0->fF0)[type];
if(*slot<0) { GnkErrorf(SlgFreeCursorStrings.s0); *slot=0; }
u32 id=0;
u32 count=gSlgWork->f3B4;
void **base=&gSlgWork->f228;
for(;;id++) {
void **p=base;
T_fn_801ADDAC_item *item;
s32 free=1;
for(u32 n=0;n<count;n++,p++) { item=(T_fn_801ADDAC_item *)(*p); if(item && id==item->f90) {free=0;break;} }
if(free) break;
}
Obj80406E20V *child=arg0->f140;
if(child) {child->m800074F8(); arg0->f140=0;}
Obj80406E20V *obj = (Obj80406E20V *)GnkTask_New(0x4E8);
if(obj) {void *sub=arg0; if(arg0)sub=&arg0->f34; obj=(Obj80406E20V *)SlgFreeCursorUnit_ctor(obj,arg0,sub,id,&arg0->fE8);}
arg0->f140=obj;
if(!obj) { arg0->f4|=0x40000000; return;}
arg0->fD4|=4;
GnkPrintf(SlgFreeCursorStrings.s48,id);
}

M2C_UNK SlgFreeCursor_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgFreeCursor *p;

    p = (SlgFreeCursor *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

void SlgFreeCursorUnit_Phase3Pre(void) {

}

void SlgFreeCursorUnit_Phase2Post(void) {

}

void SlgFreeCursorUnit_Phase1Post(void) {

}

M2C_UNK SlgFreeCursorUnit_dtor(SlgFreeCursorUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgFreeCursorUnit_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgFreeCursorUnit_dtor(SlgFreeCursorUnit *, s32);
    SlgFreeCursorUnit_dtor((SlgFreeCursorUnit *) (arg0 - 0x34), arg1);
}

void SlgFreeCursorUnit_OnMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgFreeCursorUnit_OnMessage(SlgFreeCursorUnit *, s32);
    SlgFreeCursorUnit_OnMessage((SlgFreeCursorUnit *)(arg0 - 0x34), arg1);
}

void SlgFreeCursor_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgFreeCursor_dtor(s32, s32);
    SlgFreeCursor_dtor(arg0 - 0x34, arg1);
}

void SlgFreeCursor_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgFreeCursor_Procedure(SlgFreeCursor *, s32);
    SlgFreeCursor_Procedure((SlgFreeCursor *)(arg0 - 0x34), arg1);
}

Ret801BC2B8 SlgUnit_OnMessage(void *arg0, s32 arg1);

s32 fn_801C0458(void *arg0, void *arg1);

s32 fn_801C113C(void *);

f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);

void fn_801C92AC(void *actor,void *movement);

s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

__declspec(section ".rodata") Str803C33B8 SlgFreeCursorStrings = {
    "[SLG][FreeCursor] SlgFreeCursor::_createFreeCursor() UINF is not found.",
    "[SLG][FreeCursor] Created free cursor(uId=%d)."
};

} /* extern "C" */
