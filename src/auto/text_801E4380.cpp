/* Functions from 0x801E4380 to 0x801ED068 (incl. its static initialiser fn_801ED024, was text_801ED024.c), a part of text_801E4214.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/Obj803ED438.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801E61C4_type: object behind fn_801E61C4:type, fn_801E8128:arg1, fn_801E8588:value, fn_801E8A44:temp_r3 (+12 more) (inferred from its accesses, s51) */
#define T801E61C4_type_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801E61C4_type { T801E61C4_type_MEMBERS } T801E61C4_type;
/* T801E68A0_arg1: object behind fn_801E68A0:arg1, fn_801E8588:pos, fn_801E8F64:pos, fn_801E9508:sp8 (+1 more) (inferred from its accesses, s51) */
#define T801E68A0_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct T801E68A0_arg1 { T801E68A0_arg1_MEMBERS } T801E68A0_arg1;
/* T801E99AC_arg1: object behind fn_801E99AC:arg1 (inferred from its accesses, s51) */
#define T801E99AC_arg1_MEMBERS \
    u8 p0[0x120]; \
    struct T_801E4380_18 *f120; \
    u8 p124[0x5C]; \
    s32 f180;
typedef struct T801E99AC_arg1 { T801E99AC_arg1_MEMBERS } T801E99AC_arg1;
/* T801E9BC4_node: object behind AmvControl_Slot38:node, AmvControl_Slot38:root (inferred from its accesses, s51) */
#define T801E9BC4_node_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    T801E61C4_type *f8; \
    union { s32 fC; f32 fCf; }; \
    s32 f10;
typedef struct T801E9BC4_node { T801E9BC4_node_MEMBERS } T801E9BC4_node;
/* T801EC084_p: object behind fn_801EC084:p (inferred from its accesses, s51) */
#define T801EC084_p_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
typedef struct T801EC084_p { T801EC084_p_MEMBERS } T801EC084_p;
/* S801E4890_rec: pointer type inferred from use (tinf): AmvControl_Phase2Pre:rec */
#define S801E4890_rec_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x20]; \
    u8 f24[0x7C]; \
    void *fA0; \
    u8 pA4[0x3E8]; \
    s32 f48C;
typedef struct S801E4890_rec { S801E4890_rec_MEMBERS } S801E4890_rec;
/* S801E4890_slot: pointer type inferred from use (tinf): AmvControl_Phase2Pre:slot */
#define S801E4890_slot_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x9C]; \
    void *fA0;
typedef struct S801E4890_slot { S801E4890_slot_MEMBERS } S801E4890_slot;
/* S801E99AC_pos: pointer type inferred from use (tinf): fn_801E99AC:pos */
#define S801E99AC_pos_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S801E99AC_pos { S801E99AC_pos_MEMBERS } S801E99AC_pos;
/* AmvControl as this unit uses it ('OCMA'; include/cls/MrsUnit.h has the arrays as scalars / padding):
 * fA0: the three slots, fFC: 54 message entries, f48C: the three slots' records */
/* a message window of the table at fFC (GnuTextBuf_ctor) and the file info fn_801F0678 returns */
typedef struct Text801E4380 {
    u8 p0[0x1C];
    s32 f1C;
    s32 f20;
} Text801E4380;
typedef struct Info801E4380 {
    u8 p0[0x48];
    s32 f48;
} Info801E4380;
typedef struct Msg801E4380 {
    Text801E4380 *f0;
    void *f4;
    s32 f8;
    s32 fC;
} Msg801E4380;
typedef struct Rec801E4380 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Rec801E4380;
/* the scene objects at f98 / f9C (fn_801F1B68 & co.): f1B4 is the scene type */
/* the three puppets (fn_801F4xxx objects) */
typedef struct Puppet801E4380 {
    u8 p0[0x5C];
    s32 f5C;
} Puppet801E4380;
typedef struct Scene801E4380 {
    u8 p0[0x1B4];
    s32 f1B4;
} Scene801E4380;
/* a reference-counted string; the text starts at fC */
typedef struct Str801E4380 {
    s32 f0;
    s32 f4;
    s32 f8;
    char fC[4];
} Str801E4380;
typedef struct Obj80408900_801E4380 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    struct ScriptPairEA510 *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    struct MrsUnit_f60 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    struct MrsUnit *f94;
    Scene801E4380 *f98;
    Scene801E4380 *f9C;
    Puppet801E4380 *fA0[3];
    struct MrsUnit *fAC;
    struct VChild *fB0;
    void *fB4;
    void *fB8;
    struct T_fn_801EB7A4_manager *fBC;
    s32 fC0;
    void *fC4;
    struct MrsUnit *fC8;
    s32 fCC;
    struct MrsUnit *fD0;
    s32 fD4;
    struct VChild *fD8[3];
    VChild *fE4;
    VChild *fE8;
    void *fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    Msg801E4380 fFC[54];
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    s32 f46C;
    s32 f470;
    s32 f474;
    s32 f478;
    s32 f47C;
    s32 f480;
    s32 f484;
    s32 f488;
    Rec801E4380 f48C[3];
    Str801E4380 *f4F8;
    Str801E4380 *f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    s32 f50C;
    s32 f510;
    s32 f514;
    s32 f518;
    s32 f51C;
    s32 f520;
    s32 f524;
    s32 f528;
    s32 f52C;
    u8 p530[0x4];
    s32 f534;
    s32 f538;
    s32 f53C[4];
    s32 f54C;
    s32 f550;
    f32 f554;
    s32 f558;
    s32 f55C;
    void *f560;
} Obj80408900_801E4380;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80408900_fB0 Obj80408900_fB0;
typedef struct T_fn_801E45C4_sub T_fn_801E45C4_sub;
typedef struct T_fn_801EB7A4_manager T_fn_801EB7A4_manager;
typedef struct T_fn_801EC764_slot T_fn_801EC764_slot;
typedef struct T_801E4380_18 T_801E4380_18;
#define Obj80408900_fB0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj80408900_fB0 { Obj80408900_fB0_MEMBERS };
typedef struct T_fn_801E45C4_sub {
    u8 p0[0x9C];
    VChild *f9C;
    VChild *fA0;
} T_fn_801E45C4_sub;
#define T_fn_801EB7A4_manager_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_801EB7A4_manager { T_fn_801EB7A4_manager_MEMBERS };
#define T_fn_801EC764_slot_MEMBERS \
    u8 p0[0x48C]; \
    s32 f48C; \
    s32 f490; \
    s32 f494; \
    s32 f498; \
    s32 f49C;
struct T_fn_801EC764_slot { T_fn_801EC764_slot_MEMBERS };
#define T_801E4380_18_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_801E4380_18 { T_801E4380_18_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef union ScriptWordEA510 { u64 v; struct { s32 hi,lo; } i; struct { f32 hi,lo; } f; } ScriptWordEA510;
typedef struct ScriptPairEA510 { s32 hi,lo; } ScriptPairEA510;

typedef struct Block6648 { s32 a,b,c,d; } Block6648;

typedef struct String6010 { s32 length; s32 capacity; s32 refs; } String6010;

#include "cls/Variant.h"

M2C_UNK IzFree(void *, s32);

struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};

void fn_801E9400(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);
void fn_801EBB88(Obj80408900_801E4380 *arg0);
M2C_UNK GnkDelete(void *);
s32 fn_8000FD20();
s32 GnkTask_New(s32);
M2C_UNK GnuWipeCircle_ctor(s32, s32, s32, s32);
M2C_UNK GnuWipeCircle_SetParam(s32, s32, s32, f32, f32, f32);
s32 GnuWipeManager_Get();
s32 GnuWipeManager_IsBusy(void *);
s32 GnuWipeManager_StartOut(void *);
s32 GnuWipeManager_Start(void *);
s32 GnuWipeManager_SetWipe(void *, void *);
M2C_UNK GnuWipeManager_SetVisible(void *, s32);
void fn_801F1C08(void *, s32, s32);
M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
void fn_801F5194(void *, void *);
s32 fn_801E9438(Obj80408900_801E4380 *, s32);

s32 fn_801EDA78(void *);
void fn_801E1258(void *, s32);
void *fn_801E61BC(Obj80408900_801E4380 *);
void fn_801EC084(Obj80408900_801E4380 *);


void fn_801E0A14(void *arg0,s32 arg1,s32 arg2);

s32 fn_801E0B18(void *arg0);

void fn_801E0B20(void *arg0,s32 arg1);

void fn_801E0DE8(void *arg0, s32 arg1);

s32 fn_801E0E94(void *arg0);

void fn_801E0E9C(void *arg0, s32 arg1);

s32 fn_801E0EA4(void *arg0);

s32 fn_801E0EAC(void *arg0);

void fn_801E0EC4(void *arg0, s32 arg1);

void fn_801E0EF8(void *arg0, s32 arg1);

void fn_801E0F4C(void *arg0);
void fn_801E0FB0(void *arg0);

M2C_UNK fn_801E1018(void *arg0);

void fn_801E1348(void *arg0);

s32 fn_801E13CC(void *arg0);

s32 fn_801E1450(void *arg0);

M2C_UNK fn_8001788C(void *, const char *, ...);

void * fn_801E234C(void *arg0, s32 arg1);

M2C_UNK GnkMainHeapFree(void *, s32);

M2C_UNK GnkTask_Delete(void *);

void fn_801E2980(void *arg0, s32 arg1);

void fn_801E29A8(void *arg0, s32 arg1, s32 arg2);

s32 fn_801E2A00(void *arg0);

void fn_801E2A08(void *arg0, s32 arg1, s32 arg2);

/* .sdata2 objects of this file's command table lbl_80408858 ({3, "load", PTMF}, {0, "", PTMF}; still in the
   auto .data): they sit between the 100.0f and 12.0f literals of the pool, so they are defined here. */
#pragma push
#pragma force_active on
extern const char lbl_805741E8[5] = "load";
extern const u32 lbl_805741F0 = 0;
#pragma pop

/* command table: {id, name, pointer to member function (patched by the static initializer fn_801ED024)} */
typedef struct Cmd801E4380 { s32 id; const char *name; s32 ptmf[3]; } Cmd801E4380;
Cmd801E4380 lbl_80408858[2] = {
    { 3, lbl_805741E8, { 0, 0, 0 } },
    { 0, (const char *)&lbl_805741F0, { 0, 0, 0 } }
};  /* 0x80408858 size 0x28 */

extern void *AmvControl_vtbl[16];

void *AmvControl_ctor(Obj80408900_801E4380 *arg0,s32 arg1) {
M2C_UNK MrsUnit_ctor(void *,s32,s32);
void fn_801EB34C(Obj80408900_801E4380 *); void fn_801ECFA4(Obj80408900_801E4380 *); void fn_801EAC8C(Obj80408900_801E4380 *); void MrsUnit_AddCommandTable(void *,void *);

s32 i;
MrsUnit_ctor(arg0,arg1,0x1014);
arg0->f10=AmvControl_vtbl;
arg0->f4F8=0;
arg0->f4FC=0;
arg0->f0=0x4F434D41;
arg0->fA0[0]=0;
arg0->fA0[1]=0;
arg0->fA0[2]=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fD4=0;
arg0->fE4=0;
arg0->fE8=0;
arg0->fF4=0;
arg0->fB8=0;
arg0->fC4=0;
arg0->f500=0;
arg0->f504=0;
arg0->f560=0;
arg0->f538=0;
arg0->f514=0;
arg0->fBC=0;
arg0->fC0=0;
arg0->fC8=0;
arg0->fCC=0;
arg0->fD0=0;
arg0->f524=0;
arg0->f528=0;
arg0->f518=-1; arg0->f52C=-1; arg0->f534=-1;
arg0->f51C=0; arg0->f558=0;
fn_801EB34C(arg0);
arg0->fEC=0; arg0->fF0=0; arg0->fF8=-1;
fn_801ECFA4(arg0);
for(i=0;i<54;i++) { arg0->fFC[i].f0=0; arg0->fFC[i].f4=0; }
arg0->fD8[0]=0; arg0->fD8[1]=0; arg0->fD8[2]=0;
fn_801EAC8C(arg0); MrsUnit_AddCommandTable(arg0,lbl_80408858); return arg0;
}

void *AmvControl_dtor(Obj80408900_801E4380 *arg0, s32 arg1) {

M2C_UNK GnkMainHeapFree(void*,s32);
M2C_UNK GnkTask_Delete(void*);
M2C_UNK MrsUnit_dtor(void*,s32);
s32 ScrSystem_Get(void);
s32 ScrSystem_FindHandle(s32,s32);
M2C_UNK fn_800A3CDC(s32,s32);
void fn_801EBCCC(Obj80408900_801E4380 *);
void fn_801EC004(Obj80408900_801E4380 *);
s32 handle;
VChild *p;
T_fn_801E45C4_sub *sub;
if(arg0) {
arg0->f10=AmvControl_vtbl;
arg0->f488=0;
p=(VChild *)(fn_801E61BC(arg0));
if(p) fn_801E0FB0(p);
handle=arg0->f464;
if(handle) { if(ScrSystem_FindHandle(ScrSystem_Get(),handle)) fn_800A3CDC(ScrSystem_Get(),arg0->f464); }
fn_801EBCCC(arg0);
if(arg0->fF4) {GnkMainHeapFree(((void *)arg0->fF4),0); arg0->fF4=0;}
fn_801EC004(arg0);
p=(VChild *)arg0->fB8; if(p) {
p->destroy();
arg0->fB8=NULL;
}
p=(VChild *)arg0->fF0; if(p) {
p->v3();
arg0->fF0=(s32)NULL;
}
p=(VChild *)arg0->fEC; if(p) {
p->v3();
arg0->fEC=NULL;
}
p=(VChild *)arg0->fD4; if(p) {
p->v3();
arg0->fD4=(s32)NULL;
}
p=(VChild *)arg0->f9C; if(p) {
p->destroy();
arg0->f9C=0;
}
p=(VChild *)arg0->f560; if(p) {
p->destroy();
arg0->f560=NULL;
}
p=(VChild *)arg0->fC8; if(p) {
p->destroy();
arg0->fC8=0;
}
p=(VChild *)arg0->fD0; if(p) {
p->destroy();
arg0->fD0=0;
}
p=(VChild *)arg0->fB4; if(p) {
p->destroy();
arg0->fB4=NULL;
}
p=arg0->fB0; if(p) {
p->destroy();
arg0->fB0=(s32)NULL;
}
p=(VChild *)arg0->fAC; if(p) {
p->destroy();
arg0->fAC=0;
}
sub=(T_fn_801E45C4_sub *)&arg0->f45C;
if(sub) {
if(&sub->fA0) {p=sub->fA0; if(p) {AmvCTron *vObj804087E0 = (AmvCTron *)p; s32 count=vObj804087E0->f8-1;AmvCTron *vObj804087E02 = (AmvCTron *)p; vObj804087E02->f8=count;if(count==0)IzFree(p,0);}}
if(&sub->f9C) {p=sub->f9C; if(p) {AmvCTron *vObj804087E03 = (AmvCTron *)p; s32 count=vObj804087E03->f8-1;vObj804087E03->f8=count;if(count==0)IzFree(p,0);}}
}
MrsUnit_dtor(arg0,0);
if(arg1>0)GnkTask_Delete(arg0);
}
return arg0;
}

extern const Block6648 lbl_803C6300;
extern const Block6648 lbl_803C6310;

void fn_801ECAA8(Obj80408900_801E4380 *);
void fn_801EACFC(Obj80408900_801E4380 *);
void *AmvDebug_ctor(void *, void *);
void *AmvFile_ctor(void *, void *);

void *HyLight_ctor(void *);
void *GnkNew(s32);
M2C_UNK fn_800179FC(void *, const char *, ...);

s32 AmvEventGetWatch(s32);
s32 AmvEventGetFinish(s32);
s32 AmvEventGetBegin(void*);
s32 AmvEventGetAreaFlag(void*);
u32 AmvEventGetVersion(void*);
void fn_801F03B8(void*);
void fn_801EAEB8(Obj80408900_801E4380 *);
void fn_801EC150(Obj80408900_801E4380 *);

s32 fn_801F0300(void*);
s32 fn_801ECC70(Obj80408900_801E4380 *);
void fn_801F05E8(void*,s32,s32);
s32 fn_801F0350(void*);
void fn_801EB190(Obj80408900_801E4380 *);
s32 fn_801F4FE8(void*,s32);
void fn_801F07CC(void*);
s32 fn_801E6648(Obj80408900_801E4380 *,s32,s32);
void fn_801ECFA4(Obj80408900_801E4380 *);
void fn_801EC6F0(Obj80408900_801E4380 *);
M2C_UNK AmvFile_LoadMap(s32, s32);
s32 fn_801F0328(void*);
void fn_801EB238(Obj80408900_801E4380 *);
void fn_801EB0B4(Obj80408900_801E4380 *);
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand1(s32,s32,s32*);
void fn_801FB8AC(void*);
void fn_801FB838(void*,s32,s32);
s32 fn_801F1B68(void*,s32);
void fn_801ECFD0(Obj80408900_801E4380 *);
s32 fn_801EBEFC(Obj80408900_801E4380 *);
void fn_801E7A54(Obj80408900_801E4380 *);
s32 fn_801FB884(void*);
s32 fn_801EF58C(void*,s32);
void fn_801F1BCC(s32,s32,s32);
void fn_801EB3C4(Obj80408900_801E4380 *);

s32 fn_801F53F0(void*);
void fn_801EC22C(Obj80408900_801E4380 *);
void fn_801EC4A0(Obj80408900_801E4380 *);
void fn_801ECC68(void);
s32 MrsScript_FindHandle(void);
void fn_801EB7A4(Obj80408900_801E4380 *);
s32 fn_802065C0(void*);
s32 fn_800DB500(void);
void MrsUnit_PostCommandWait0(void*,void*,s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
void *LdBromideViewer_ctor(void*,void*);
void *fn_800BFEDC(void*,s32,s32,s32);
void fn_800BFF78(void*,f32);
s32 fn_800081A4(void);
s32 GnkGetBufferHeap(void);
void *SysStartMenu_ctor(void*,void*,s32,s32,s32);
s32 fn_800DB4EC(void*);
void fn_801EBCCC(Obj80408900_801E4380 *);

/* AmvControl_Phase2Pre: the callee-saved registers follow the variables' webs: the per-case loop counters / temporaries are
   block-local (declared in case order, so they are numbered below the function-level slot/rec/i/p), case 1 reads
   through `obj`, case 3 keeps the EEC38 result in `p` and case 29 its flag in `p` with the object in `obj`
   (clone webs of p colour before those of obj). */
void AmvControl_Phase2Pre(Obj80408900_801E4380 *arg0) {

    AmvCTron *ctx;
    LdBromideViewer *p;
    Obj803ED5F8 *obj;
    u8 *slot;
    S801E4890_rec *rec;
    s32 n;
    s32 i;

    if (arg0->f500 >= 0xE) fn_801ECAA8(arg0);
    fn_801EACFC(arg0);
    switch (arg0->f500) {
    default: arg0->f4|=0x40000000;break;
    case 0:
        p = (LdBromideViewer *)((void *)GnkTask_New(0x50));
        if (p) p = (LdBromideViewer *)(AmvDebug_ctor(p, arg0));
        arg0->f560 = p;
        p = (LdBromideViewer *)((void *)GnkTask_New(0x4C));
        if (p) p = (LdBromideViewer *)(AmvFile_ctor(p, arg0));
        arg0->fB4 = p;
        p = (LdBromideViewer *)((void *)GnkTask_New(0xA0));
        if (p) p = (LdBromideViewer *)(fn_801E234C(p, (s32)arg0));
        arg0->fAC = (MrsUnit *)p;
        p = (LdBromideViewer *)(GnkNew(0x98));
        if (p) p = (LdBromideViewer *)(HyLight_ctor(p));
        arg0->fEC = p;
        p = (LdBromideViewer *)(GnkNew(0x98));
        if (p) p = (LdBromideViewer *)(HyLight_ctor(p));
        arg0->fF0 = (s32)p;
        if (!arg0->f560 || !arg0->fB4 || !arg0->fAC || !arg0->fEC || !p) {
            fn_800179FC(arg0, "[AMV] AMConductor Error (_PHASE_INIT)");
            goto failure;
        }
        arg0->f55C = 0;
        arg0->f500 = 1;
        break;
    case 1:
        if (fn_801E9438(arg0, 0x19)) {
            arg0->f500 = 3;
            break;
        }
        obj = (Obj803ED5F8 *)(((void *)arg0->fB0));
        if (!obj || !(obj->f4 & 0x20000000)) break;
        fn_801E0F4C(fn_801E61BC(arg0));
        fn_801E9400(arg0, 1, 1);
        arg0->f500 = 3;
    case 3:
        if (!(arg0->fAC->f4&0x20000000)) break;
        if(fn_801E9438(arg0,7)) {
            void *ctx;
            ctx=fn_801E61BC(arg0);
            if(!fn_801E0EAC(ctx)) break;
            fn_801E0EC4(ctx,AmvEventGetWatch(((s32)arg0->fB0)));
            p=(LdBromideViewer *)((void*)AmvEventGetFinish(((s32)arg0->fB0)));
            fn_801E0A14(ctx,AmvEventGetBegin(((void *)arg0->fB0)),(s32)p);
            arg0->f538=AmvEventGetAreaFlag(((void *)arg0->fB0));
            if(AmvEventGetVersion(((void *)arg0->fB0))==0x7A90F)
                fn_8001788C(arg0,"[AMV] EVE Version Agree. [%d]",0x7A90F);
            else fn_800179FC(arg0,"[AMV] EVE Version Disagree. K[%d] D[%d]",0x7A90F,AmvEventGetVersion(((void *)arg0->fB0)));
        }
        fn_801F03B8(arg0->fB4);
        fn_801EAEB8(arg0);
        fn_801EC150(arg0);
        arg0->f500=4;

case 4:
 if(!fn_801F0300(arg0->fB4)) break;
 fn_8001788C(arg0,"[AMV] Init File Read.");
 if(!fn_801ECC70(arg0)) break;
 for(slot=(u8*)arg0,rec=(S801E4890_rec *)arg0,i=0;i<3;i++,slot+=4,rec = (S801E4890_rec *)(rec->f24)) if(!((S801E4890_slot *)slot)->fA0&&rec->f48C!=-1) fn_801F05E8(arg0->fB4,rec->f48C,i);
 arg0->f500=5;
case 5:
 if(!fn_801F0350(arg0->fB4)) break;
 fn_801EB190(arg0); arg0->f500=6;
case 6: { u8 *slot; s32 i;
 for(slot=(u8*)arg0,i=0;i<3;i++,slot+=4) if(((S801E4890_slot *)slot)->fA0&&!fn_801F4FE8(((S801E4890_slot *)slot)->fA0,0)) return;
 fn_801F07CC(arg0->fB4); fn_801E6648(arg0,arg0->f468,1); fn_8001788C(arg0,"[AMV] Default Puppet Ready."); break;
}
case 7: { s32 i;
 fn_801ECFA4(arg0); fn_801EC6F0(arg0);
 for(slot=(u8*)arg0,rec=(S801E4890_rec *)arg0,i=0;i<3;i++,slot+=4,rec = (S801E4890_rec *)(rec->f24)) if(((S801E4890_slot *)slot)->fA0&&rec->f48C==-1) {S801E4890_slot *vS801E4890_slot = (S801E4890_slot *)slot; p=(LdBromideViewer *)(vS801E4890_slot->fA0);if(p) {((VChild*)p)->destroy();S801E4890_slot *vS801E4890_slot2 = (S801E4890_slot *)slot; vS801E4890_slot2->fA0=0;}}
 if(fn_801E9438(arg0,4)) {if(fn_801E9438(arg0,17)) fn_801E9400(arg0,17,0);break;}
 fn_801E9400(arg0,0,0);
 if(fn_801E9438(arg0,13)) {((void(*)(void*,s32))AmvFile_LoadMap)(arg0->fB4,arg0->f468);}
 arg0->f500=8;break; }
case 8:
 arg0->f500=8;
 if(!fn_801F0328(arg0->fB4)) break;
 if(arg0->f468==6) {if(!fn_801E9438(arg0,17)) fn_801EB238(arg0);fn_801EBB88(arg0);}
 fn_801EB0B4(arg0);
 if(arg0->f468!=6) {p=(LdBromideViewer *)((void*)MrsGetUnit(0x120));if(arg0->f518>=0&&p) {s32 a=arg0->f518;MrsUnit_PostCommand1((s32)p,0x1201000,&a);}}
 arg0->f500=9;
case 9: { s32 n;
 if(arg0->f468==6) {
 if(!(arg0->f94->f4&0x20000000)) break;
 p=(LdBromideViewer *)((void*)MrsGetUnit(0x120));if(arg0->f518>=0&&p) {s32 b=arg0->f518;MrsUnit_PostCommand1((s32)p,0x1201000,&b);}
 fn_801FB8AC(arg0->f94);arg0->f94->f18&=0xF10F7FFF;fn_801FB838(arg0->f94,6,1);arg0->f500=13;break;
 }
 if(arg0->f9C) {if(!fn_801F1B68(arg0->f9C,0)) break;if(fn_801E9438(arg0,21)) break;fn_801ECFD0(arg0);}
 else if(!fn_801F1B68(arg0->f98,0)) break;
 if(fn_801EBEFC(arg0)==1U) fn_8001788C(arg0,"[AMV] Create Glare Work.");else fn_800179FC(arg0,"[AMV] Create Glare Work Failed.");
 for(slot=(u8*)arg0,rec=(S801E4890_rec *)arg0,n=0;n<3;n++,slot+=4,rec = (S801E4890_rec *)(rec->f24)) if(!((S801E4890_slot *)slot)->fA0&&rec->f48C!=-1) fn_801F05E8(arg0->fB4,rec->f48C,n);
 if(!arg0->f94) {if(fn_801E9438(arg0,17)) fn_801E7A54(arg0);else fn_801EB238(arg0);}
 arg0->f500=11;break; }
case 10:
 if(fn_801E9438(arg0,21)) break;
 if(!arg0->f94) {if(!fn_801E9438(arg0,17)) fn_801EB238(arg0);else fn_801E7A54(arg0);}
 arg0->f500=11;break;
case 11:
 if(!fn_801F0350(arg0->fB4)) break;
 if(fn_801E9438(arg0,21)) break;
 if(arg0->f94) {
 if(arg0->f468!=6&&!fn_801E9438(arg0,17)&&!fn_801E9438(arg0,18)&&!fn_801E9438(arg0,19)) {
 if(!fn_801FB884(arg0->f94)) break;
 }
 fn_801E9400(arg0,19,0);
 if(!fn_801E9438(arg0,17)&&!fn_801E9438(arg0,18)) {fn_801EB238(arg0);}
 }
 fn_801EC084(arg0);
 fn_801EBB88(arg0);
 if(arg0->f9C) {arg0->f98=arg0->f9C;arg0->f9C=0;}
 arg0->f51C=0;
 if(fn_801E9438(arg0,7)&&arg0->f98->f1B4==4) {
 arg0->f51C=fn_801EF58C(((void *)arg0->fB0),fn_801E0B18(fn_801E61BC(arg0)));
 if((arg0->f51C&1)||fn_801E9438(arg0,26)) fn_801F1BCC(((s32)arg0->f98),0,0x3F2);else fn_801F1C08(arg0->f98,0,0x3F2);
 if((arg0->f51C&2)||fn_801E9438(arg0,27)) fn_801F1BCC(((s32)arg0->f98),0,0x3F3);else fn_801F1C08(arg0->f98,0,0x3F3);
 }
 fn_801EB190(arg0);arg0->f500=12;break;
case 12: { s32 n;
 for(slot=(u8*)arg0,n=0;n<3;n++,slot+=4) if(((S801E4890_slot *)slot)->fA0&&!fn_801F4FE8(((S801E4890_slot *)slot)->fA0,0)) return;
 fn_801F07CC(arg0->fB4);arg0->f500=13;break; }
case 13:
 fn_801EB3C4(arg0);
 if(fn_801E9438(arg0,17)&&arg0->f464) {
 if(arg0->f47C==6) {fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);} else fn_801EC084(arg0);
 arg0->f500=18;
 } else {fn_801EC150(arg0);arg0->f500=15;}
 fn_801E9400(arg0,17,0);fn_801E9400(arg0,18,0);fn_801E9400(arg0,13,0);fn_801E9400(arg0,0,1);
 fn_8001788C(arg0,"[AMV] AMConductor Ready.");break;
case 14: { s32 i; 
 for(rec=(S801E4890_rec *)arg0,i=0;i<3;i++,rec = (S801E4890_rec *)(rec->f4)) if(rec->fA0&&fn_801F53F0(rec->fA0)==4) break;
 if(arg0->f468==6&&!fn_801FB884(arg0->f94)) break;
 if(i<3) break;
 fn_801EC22C(arg0);break;
}
case 15: fn_801EC4A0(arg0);break;
case 16: goto end;
case 17: ((void(*)(void*))fn_801ECC68)(arg0);fn_801E9400(arg0,0,1);break;
case 18: { void *p;
 if(!arg0->f55C||MrsScript_FindHandle()) {arg0->f55C=0;fn_801EB7A4(arg0);}
 if(arg0->f47C!=6) break;
 p=(LdBromideViewer *)((void*)MrsGetUnit(0x1000));ctx=(AmvCTron *)((void*)MrsGetUnit(0x1003));
 if((p&&fn_802065C0(p))||(ctx&&(ctx->f4&0x1000))||fn_800DB500()) fn_801EC084(arg0);
 else fn_801EC150(arg0);
 break; }
case 19:
 MrsUnit_PostCommandWait0(arg0,(void*)MrsGetUnit(0x1003),0x10031000);
 fn_801E1258(fn_801E61BC(arg0),1);arg0->f500=20;break;
case 20:
 MrsUnit_PostCommand0(MrsGetUnit(0x1003),2);arg0->f500=21;
case 21:
 if(!(((AmvCTron *)MrsGetUnit(0x1003))->f4&0x1000)) break;
 fn_801EC084(arg0);arg0->f500=22;break;
case 22:
 if(((AmvCTron *)MrsGetUnit(0x1003))->f5C==2) break;
 fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);arg0->f500=arg0->f504;break;
case 23:
 fn_801E1258(fn_801E61BC(arg0),1);
 p=(LdBromideViewer *)((void*)GnkTask_New(0x544));if(p) p=(LdBromideViewer *)(LdBromideViewer_ctor(p,arg0));arg0->fC4=p;
 {s32 c=1;MrsUnit_PostCommand1((s32)p,0x20001000,&c);}
 arg0->f500=24;break;
case 24: { s32 n;
 n=GnuWipeManager_Get();p=(LdBromideViewer *)((void*)GnkTask_New(0x84));if(p) p=(LdBromideViewer *)(fn_800BFEDC(p,n,fn_8000FD20(),0xFFFF));
 fn_800BFF78(p,12.0f);GnuWipeManager_SetWipe((void*)n,p);GnuWipeManager_SetVisible((void*)n,1);GnuWipeManager_Start((void*)n);arg0->f500=25; }
case 25:
 if(GnuWipeManager_IsBusy((void*)GnuWipeManager_Get())) break;
 fn_801EC084(arg0);MrsUnit_PostCommand0(((s32)arg0->fC4),0x20001001);arg0->f500=26;
case 26:
 p=(LdBromideViewer *)(arg0->fC4);if(p->f4&0x80000000) break;
 if(p) {((VChild*)p)->destroy();arg0->fC4=0;}
 arg0->f500=27;
case 27: { s32 n;
 fn_801EC150(arg0);fn_801E1258(fn_801E61BC(arg0),0);
 n=GnuWipeManager_Get();p=(LdBromideViewer *)((void*)GnkTask_New(0x84));if(p) p=(LdBromideViewer *)(fn_800BFEDC(p,n,fn_8000FD20(),0xFFFF));
 fn_800BFF78(p,12.0f);GnuWipeManager_SetWipe((void*)n,p);GnuWipeManager_Start((void*)n);GnuWipeManager_StartOut((void*)n);arg0->f500=28;break; }
case 28:
 if(GnuWipeManager_IsBusy((void*)GnuWipeManager_Get())) break;
 arg0->f500=arg0->f504;break;
case 29:
 if(!arg0->fB8) {obj=(Obj803ED5F8 *)GnkTask_New(0xCC);if(obj) {p=(LdBromideViewer *)((void*)(fn_800081A4()==0));obj=(Obj803ED5F8 *)SysStartMenu_ctor(obj,arg0,GnkGetBufferHeap(),1,(s32)p);}arg0->fB8=obj;}
 if(!arg0->fB8||!fn_800DB4EC(arg0->fB8)) break;
 fn_801EC084(arg0);arg0->f500=30;break;
case 30:
 p=(LdBromideViewer *)(arg0->fB8);if(!(p->f4&0x08000000)) break;
 ((VChild*)p)->destroy();arg0->fB8=0;
 fn_801EC150(arg0);arg0->f500=arg0->f504;break;
case 31:
 fn_801ECAA8(arg0);fn_801EBCCC(arg0);fn_801ECFD0(arg0);arg0->f45C=-1;
 fn_801E9400(arg0,1,0);fn_801E9400(arg0,8,1);fn_801E0FB0(fn_801E61BC(arg0));arg0->f500=1;break;
    }
return;
failure:
 arg0->f500=-1;arg0->f4|=0x40000000;
end:;
}

void *AmvEvent_ctor(void *, void *, s32);
void fn_801E5770(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    VChild *child;
    VChild *obj;

    child = arg0->fB0;
    arg0->f460 = arg1;
    arg0->f45C = arg2;
    if (child != NULL) {
        child->destroy();
        arg0->fB0 = (s32)NULL;
    }
    obj = (VChild *)GnkTask_New(0x68);
    if (obj != NULL) {
        obj = (VChild *)AmvEvent_ctor(obj, arg0, arg0->f45C);
    }
    arg0->fB0 = obj;
    arg0->f18 &= 0xFF0FFFFF;
    fn_801E9400(arg0, 0xD, 1);
    fn_801E9400(arg0, 7, 1);
    fn_801E9400(arg0, 8, 0);
    arg0->f500 = 1;
}

M2C_UNK fn_801EC764(Obj80408900_801E4380 *,s32);
void fn_801E5834(Obj80408900_801E4380 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
u32 type;
if(arg0->fB0==0) {
arg0->f18&=0xFF0FFFFF;
fn_801E9400(arg0,13,1);fn_801E9400(arg0,7,0);fn_801E9400(arg0,11,0);fn_801E9400(arg0,8,0);
type=arg1/100-1;arg0->f468=type;
if(type>6) {arg0->f500=-1;return;}
arg0->f478=arg3;fn_801EC764(arg0,-1);
if(arg4!=-1) {
arg0->f48C[0].f0=arg4;
arg0->f48C[0].f4=4;
arg0->f48C[0].f8=arg1;
arg0->f48C[0].fC=arg2;
arg0->f48C[0].f10|=0x82;
if(arg7) arg0->f48C[0].f10|=0x400;
}
if(arg5!=-1) {
arg0->f48C[1].f0=arg5;
arg0->f48C[1].f4=2;
arg0->f48C[1].f8=arg1;
arg0->f48C[1].fC=0;
arg0->f48C[2].f10|=2;
}
if(arg6!=-1) {
arg0->f48C[2].f0=arg6;
arg0->f48C[2].f4=2;
arg0->f48C[2].f8=arg1;
arg0->f48C[2].fC=0;
arg0->f48C[2].f10|=2;
}
fn_801E9400(arg0,4,1);fn_801E9400(arg0,25,1);arg0->f500=3;
}}

void fn_801E59C8(Obj80408900_801E4380 *arg0);

void fn_801E59C8(Obj80408900_801E4380 *arg0) {
    
    M2C_UNK fn_8001788C(void *, const char *, ...);

    fn_801E9400(arg0, 4, 0);
    fn_8001788C(arg0, "[AMV] MvStart() Called.");
}

void fn_801E5A14(Obj80408900_801E4380 *arg0, s32 arg1);

void fn_801E5A14(Obj80408900_801E4380 *arg0, s32 arg1) {
    fn_801E9400(arg0, 8, arg1);
    if (arg1 != 0) {
        arg0->f500 = 0x1F;
    }
}

s32 fn_801E5A64(Obj80408900_801E4380 *arg0);

s32 fn_801E5A64(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_801E9438(Obj80408900_801E4380 *, s32);
    return fn_801E9438(arg0, 8);
}

s32 fn_801E5A6C(Obj80408900_801E4380 *arg0);

s32 fn_801E5A6C(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_801E9438(Obj80408900_801E4380 *, s32);
    return fn_801E9438(arg0, 0xB);
}

s32 fn_801E5A74(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_801E7AD8(Obj80408900_801E4380 *);
    s32 AmvGetCharName(s32);
    M2C_UNK fn_801F4F70(void *, s32, s32);
    M2C_UNK fn_801F4FFC(s32, s32, s32, s32);
    M2C_UNK fn_801F50E4(void *);
    s32 fn_801F50F0(void *);
    s32 i;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg5 < 0) {
        for (i = 0; i < 3; i++) {
            if (arg1 == arg0->f48C[i].f0) {
                arg5 = i;
                if (arg7 < 0) {
                    arg7 = arg0->f48C[i].f10 & 0x80;
                }
                break;
            }
            if (i == 2) {
                arg5 = fn_801E7AD8(arg0);
                if (arg5 < 0) {
                    fn_800179FC(arg0, "[AMV] Can't Get PuppetID");
                    return 0;
                }
                if (arg7 < 0) {
                    arg7 = 0;
                }
            }
        }
    }
    if (arg2 == 2 || arg2 == 3) {
        for (i = 0; i < 3; i++) {
            if (arg4 == arg0->f48C[i].f0) {
                arg4 = i;
                if (arg1 == arg0->f48C[i].f0) {
                    fn_800179FC(arg0, "[AMV] Can't Set Companion MySelf");
                    return 0;
                }
                break;
            }
            if (i == 2) {
                fn_800179FC(arg0, "[AMV] Can't Find %s", AmvGetCharName(arg4));
                arg0->f4 |= 0x40000000;
                return 0;
            }
        }
    }
    if (arg2 == 4 || arg2 == 5) {
        fn_801E9400(arg0, 0xB, 0);
    }
    if (arg2 == 1) {
        if (arg7 == 0) {
            fn_800179FC(arg0, "[AMV] Host Puppet is Not Control Mode [0]");
            arg7 = 1;
        }
    } else if (arg7 != 0 && (arg2 == 6 || arg2 == 2 || arg2 == 3)) {
        fn_800179FC(arg0, "[AMV] Host Puppet is Not Control Mode [1]");
        arg7 = 0;
    }
    arg0->f48C[arg5].f0 = arg1;
    arg0->f48C[arg5].f4 = arg2;
    arg0->f48C[arg5].f8 = arg3;
    arg0->f48C[arg5].fC = arg4;
    arg0->f48C[arg5].f10 = 0;
    if (arg7 != 0) {
        arg0->f48C[arg5].f10 |= 0x80;
    } else {
        arg0->f48C[arg5].f10 &= ~0x80;
    }
    arg0->f48C[arg5].f10 &= ~2;
    if (arg6 != 0) {
        arg0->f48C[arg5].f10 |= 0x400;
    } else {
        arg0->f48C[arg5].f10 &= ~0x400;
    }
    if (arg0->fA0[arg5] == NULL) {
        return 1;
    }
    if (arg1 == fn_801F50F0(arg0->fA0[arg5])) {
        fn_801F4FFC((s32)arg0->fA0[arg5], arg2, arg4, 0);
        fn_801F50E4(arg0->fA0[arg5]);
        fn_801F4F70(arg0->fA0[arg5], 7, arg0->f48C[arg5].f10 & 0x80);
        fn_801F4F70(arg0->fA0[arg5], 1, arg0->f48C[arg5].f10 & 2);
        fn_801F4F70(arg0->fA0[arg5], 0xA, arg0->f48C[arg5].f10 & 0x400);
        return 1;
    }
    if (arg0->fA0[arg5] != NULL) {
        ((VChild *)arg0->fA0[arg5])->destroy();
        arg0->fA0[arg5] = 0;
    }
    return 0;
}

void fn_801E5DB8(Obj80408900_801E4380 *arg0, s32 arg1) {
    arg0->f48C[arg1].f10 = 0;
    arg0->f48C[arg1].f0 = -1;
    if (arg0->fA0[arg1] != NULL) {
        ((VChild *)arg0->fA0[arg1])->destroy();
        arg0->fA0[arg1] = 0;
    }
}

void fn_801E5E24(Obj80408900_801E4380 *arg0) {
    VChild *child;

    if (arg0->f500 > 0xD) {
        fn_801EBB88(arg0);
        child = arg0->fB0;
        if (child != NULL) {
            child->destroy();
            arg0->fB0 = (s32)NULL;
        }
        arg0->f500 = 1;
        fn_801E9400(arg0, 7, 0);
        fn_801E9400(arg0, 0, 0);
    }
}

void fn_801E5EA8(void *arg0, s8 *arg1) {
    M2C_UNK IzFree(void *, s32);
    void *IzStringRep_Create(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4F8];
        void *str;
    } *self = (Holder *)arg0;
    T801E61C4_type *obj;
    void *res;
    s32 len;

    obj = (T801E61C4_type *)self->str;
    if (obj != NULL) {
        if (--obj->f8 == 0) {
            IzFree(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = IzStringRep_Create(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

void fn_801E5F5C(void *arg0, s8 *arg1) {
    M2C_UNK IzFree(void *, s32);
    void *IzStringRep_Create(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4FC];
        void *str;
    } *self = (Holder *)arg0;
    T801E61C4_type *obj;
    void *res;
    s32 len;

    obj = (T801E61C4_type *)self->str;
    if (obj != NULL) {
        if (--obj->f8 == 0) {
            IzFree(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = IzStringRep_Create(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

s32 fn_801E6010(Obj80408900_801E4380 *arg0, s8 *arg1) {
s32 fn_801E9438(Obj80408900_801E4380 *, s32);
s32 fn_801EEF90(void *, void **);
M2C_UNK IzFree(void *, s32);
void *IzStringRep_Create(void *, s8 *, s32, s32);
s32 strlen(s8 *);
struct { void *ptr; } value;
void *copy;
String6010 *obj;
void *res;
s32 len, result, count;
value.ptr=NULL;
if(&value) { obj=(String6010*)value.ptr; if(obj) { count=obj->refs-1; obj->refs=count; if(count==0) IzFree(obj,0); } }
if(arg1 && *arg1){
len=strlen(arg1);
if(!arg1 || len<=0) res=NULL;
else res=IzStringRep_Create(&value.ptr,arg1,len,0);
value.ptr=res;
}else value.ptr=NULL;
if(fn_801E9438(arg0,7)){
obj=(String6010*)value.ptr;
if(obj) ++obj->refs;
copy=obj;
result=fn_801EEF90((void *)arg0->fB0,&copy);
obj=(String6010*)copy;
if(obj && --obj->refs==0) IzFree(obj,0);
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) IzFree(obj,0);
return result;
}
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) IzFree(obj,0);
return -1;
}

s32 fn_801E6178(Obj80408900_801E4380 *arg0) {
    return arg0->f48C[0].f8;
}

void fn_801E6180(Obj80408900_801E4380 *arg0, s32 arg1) {
    M2C_UNK AmvFile_LoadMap(s32, s32);
    AmvFile_LoadMap((s32)arg0->fB4, arg1);
}

void fn_801E6188(Obj80408900_801E4380 *arg0, s32 arg1) {
    arg0->f518 = arg1;
}

s32 fn_801E6190(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_801E9438(Obj80408900_801E4380 *, s32);
    return fn_801E9438(arg0, 0);
}

s32 fn_801E6198(Obj80408900_801E4380 *arg0) {
    return (arg0->f500 - 0x12) == 0;
}
s32 fn_801E61AC(Obj80408900_801E4380 *arg0) {
    return arg0->f47C;
}

M2C_UNK fn_801E61B4(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_801E9438(Obj80408900_801E4380 *, s32);
    return fn_801E9438(arg0, 0xE);
}

void *fn_801E61BC(Obj80408900_801E4380 *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    return (void *) MrsGetUnit(0x1013);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801E61C4(Obj80408900_801E4380 *arg0,S80362BB0 *arg1) {
s32 fn_801EBE6C(Obj80408900_801E4380 *);
s32 fn_801E7A80(Obj80408900_801E4380 *);
f32 fn_801EC7DC(Obj80408900_801E4380 *);
s32 fn_801EC908(Obj80408900_801E4380 *,f32*,s32);
s32 fn_801F4FE8(void*,s32);
M2C_UNK fn_801F52EC(s32,M2C_UNK*);
s32 fn_801F530C(void*);
M2C_UNK HyEnv_CommitAttr(void*);
void HyAttr_SetFlags(void*,s32,u32);
void fn_803632F4(void*,f32*,s32,s32,s32);
M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);
s32 HyEnv_GetMatrix(s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32*);
void IzMtx_CopyRotY(s32,s32,s32);
void fn_8036B7C0(s32);
M2C_UNK IzVec_Copy(s32, s32);
extern s32 gHyCurrentEnv;

f32 color[4],out[4],pos[4];
s32 count,transform;
f32 *v;
Obj80408900_801E4380 *p; /* steps one slot (4 bytes) through the object */
s32 i,j,matrix,type;
f32 alpha;
if(!arg0->fD4)fn_801EBE6C(arg0);
if(arg0->f98) {
if(fn_801E7A80(arg0)==0) {
type=arg0->f98->f1B4;
if(type==0)goto color0; /* goto ladder: a switch compiles to a different compare sequence */
if(type==1)goto color1;
if(type==4)goto color4;
if(type==5)goto color5;
goto colorDefault;
{
color0:color[3]=0.600000024f;color[0]=0.150000006f;color[1]=0.150000006f;color[2]=0.159999996f;goto colorDone;
color1:color[3]=0.699999988f;color[0]=0.150000006f;color[1]=0.150000006f;color[2]=0.159999996f;goto colorDone;
color4:color[3]=0.800000012f;color[0]=0.0700000003f;color[1]=0.0700000003f;color[2]=0.0700000003f;goto colorDone;
color5:color[3]=0.699999988f;color[0]=0.0500000007f;color[1]=0.0500000007f;color[2]=0.0700000003f;goto colorDone;
colorDefault:color[3]=0.699999988f;color[0]=0.140000001f;color[1]=0.140000001f;color[2]=0.140000001f;goto colorDone;
}
} else if(fn_801E7A80(arg0)==1) {
alpha=fn_801EC7DC(arg0);
if(arg0->f98->f1B4==4) {
color[3]=0.829999983f;color[0]=0.0700000003f;color[1]=0.0700000003f;color[2]=0.0700000003f;
} else {color[3]=alpha;color[0]=0.0599999987f;color[1]=0.0799999982f;color[2]=0.100000001f;}
} else {color[3]=0.699999988f;color[0]=0.150000006f;color[1]=0.100000001f;color[2]=0.150000006f;} 
colorDone:
HyEnv_CommitAttr(arg1);arg1->f120->f42=0x82;
if(arg0->f468>=4) {HyEnv_CommitAttr(arg1);HyAttr_SetFlags(arg1->f120,-1,0x2000000);}
fn_803632F4(arg1,color,arg0->fD4,0,1);
p=arg0;i=0;
do {
if(p->fA0[0] && fn_801F4FE8(p->fA0[0],1)) {
fn_801F52EC((s32)p->fA0[0],(M2C_UNK*)pos);
count=fn_801EC908(arg0,out,(s32)pos);
HyEnv_PushMatrix(gHyCurrentEnv);
matrix=HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyTranslate(matrix,matrix,(s32*)pos);
transform=fn_801F530C(p->fA0[0]);
matrix=HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyRotY(matrix,matrix,transform);
v=out;for(j=0;j<count;j++) {
IzVec_Copy((s32)arg1+0x2c,(s32)v);
fn_8036B7C0(p->fA0[0]->f5C);
v+=4;
}
HyEnv_PopMatrix(gHyCurrentEnv);
}
i++;p=(Obj80408900_801E4380 *)&p->f4;
}while(i<3);
if(arg0->f468>=4){HyEnv_CommitAttr(arg1);HyAttr_SetFlags(arg1->f120,0xfdffffff,0);}
}
}
#pragma pop

void fn_801E64AC(Obj80408900_801E4380 *arg0) {

    s32 fn_8000FD20();
    s32 GnkTask_New(M2C_UNK);
    M2C_UNK GnuWipe_SetVisible(s32, M2C_UNK);
    M2C_UNK GnuWipe_Start(s32);
    s32 GnuWipeCircle_ctor(s32, s32, s32, M2C_UNK);
    M2C_UNK GnuWipeCircle_SetParam(s32, M2C_UNK, M2C_UNK, f32, f32, f32);
    s32 GnuWipeManager_Get();
    s32 temp_r31;
    MrsUnit *var_r30;

    if ((s32) arg0->fC8 != 0 || (s32) arg0->fD0 != 0) {
        return;
    }
    var_r30 = (MrsUnit *)(GnkTask_New(0x94));
    if (var_r30 != 0) {
        temp_r31 = fn_8000FD20();
        var_r30 = (MrsUnit *)(GnuWipeCircle_ctor((s32)var_r30, GnuWipeManager_Get(), temp_r31, 0xFFFF));
    }
    arg0->fC8 = var_r30;
    GnuWipeCircle_SetParam((s32)var_r30, 3, 1, 320.0f, 240.0f, 14.0f);
    GnuWipe_SetVisible(((s32)arg0->fC8), 1);
    GnuWipe_Start(((s32)arg0->fC8));
    fn_801E9400(arg0, 9, 1);
}

void fn_801E6580(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 fn_8000FD20();
    s32 GnkTask_New(M2C_UNK);
    M2C_UNK GnuWipe_SetVisible(s32, M2C_UNK);
    M2C_UNK GnuWipe_Start(s32);
    s32 GnuWipeLine_ctor(s32, s32, s32, M2C_UNK);
    M2C_UNK fn_800C05D8(s32, s32, M2C_UNK, M2C_UNK);
    s32 GnuWipeManager_Get();
    s32 temp_r31;
    MrsUnit *var_r30;

    if ((s32) arg0->fD0 != 0 || (s32) arg0->fC8 != 0) {
        return;
    }
    var_r30 = (MrsUnit *)(GnkTask_New(0x90));
    if (var_r30 != 0) {
        temp_r31 = fn_8000FD20();
        var_r30 = (MrsUnit *)(GnuWipeLine_ctor((s32)var_r30, GnuWipeManager_Get(), temp_r31, 0xFFFF));
    }
    arg0->fD0 = var_r30;
    fn_800C05D8((s32)var_r30, arg1, 0xF, 8);
    GnuWipe_SetVisible(((s32)arg0->fD0), 1);
    GnuWipe_Start(((s32)arg0->fD0));
}

s32 fn_801E6648(Obj80408900_801E4380 *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_801E67EC(Obj80408900_801E4380 *,s32,s32);
s32 fn_801E6820(Obj80408900_801E4380 *);
s32 fn_801E9438(Obj80408900_801E4380 *,s32);
s32 fn_801F50DC(s32);
M2C_UNK fn_801F4FFC(s32,s32,s32,s32);
s32 obj;
if(arg2==0) {
if(arg1==arg0->f468) return 1;
if(arg0->f47C>0) {fn_801E67EC(arg0,arg1,0);return 0;}
}
fn_801E9400(arg0,13,1);
arg0->f500=7;
arg0->f510=arg0->f468;
arg0->f468=arg1;
arg0->f50C=-1;
fn_801E9400(arg0,0,0);
if(((fn_801E9438(arg0,20)!=0 || arg0->f520==1) && arg0->f510==5 && arg0->f468==4) || (arg0->f510==4 && arg0->f468==5)) {
obj=fn_801E6820(arg0);
if(obj) {
if(fn_801F50DC(obj)==1) fn_801F4FFC(obj,5,0,0);
if(arg0->f510==5) {
Block6648 a=lbl_803C6300;
Block6648 b=lbl_803C6310;
fn_801E2A08(arg0->fAC,(s32)&a,(s32)&b);
fn_801E9400(arg0,21,1);
}}}
return 1;
}
M2C_UNK fn_801E67EC(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_801E67EC(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    void fn_801E9698(Obj80408900_801E4380 *, s32);
    Scene801E4380 *obj;

    obj = arg0->f98;
    if (obj == NULL || arg1 != obj->f1B4) {
        arg0->f50C = arg1;
        arg0->f558 = arg2;
        arg0->f47C = 3;
        fn_801E9698(arg0, 0);
    }
}

s32 fn_801E6820(Obj80408900_801E4380 *arg0);

s32 fn_801E6820(Obj80408900_801E4380 *arg0) {
    s32 fn_801F4FE8(void *, s32);
    s32 i;
    Obj80408900_801E4380 *self;

    self = arg0;
    for (i = 0; i < 3; i++) {
        if ((self->fA0[i] != 0) && (fn_801F4FE8(self->fA0[i], 7) != 0)) {
            return (s32) self->fA0[i];
        }
    }
    return 0;
}

void fn_801E68A0(Obj80408900_801E4380 *arg0, T801E68A0_arg1 *arg1) {
    s32 fn_801E6820(Obj80408900_801E4380 *);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);

    s32 temp;

    temp = fn_801E6820(arg0);
    if (temp != 0) {
        fn_801F52EC(temp, (long *)arg1);
        return;
    }
    arg1->f0 = 0.0f;
    arg1->f4 = 0.0f;
    arg1->f8 = 0.0f;
    arg1->fC = 1.0f;
}

s32 fn_801E68F8(void) {
    s32 fn_801E6820(Obj80408900_801E4380 *);
    s32 fn_801F50F0(void *);
    if (((s32 (*)(void))fn_801E6820)() != 0) {
        return ((s32 (*)(void))fn_801F50F0)();
    }
    return -1;
}

s32 fn_801E692C(Obj80408900_801E4380 *arg0) {
    return (s32)arg0->fE4;
}

void *fn_801E6934(Obj80408900_801E4380 *arg0, s32 arg1) {
    if (arg1 < 0x36) {
        return &arg0->fFC[arg1];
    }
    return NULL;
}

s32 fn_801E6954(Obj80408900_801E4380 *arg0, s32 arg1);
s32 fn_801E6954(Obj80408900_801E4380 *arg0, s32 arg1);
s32 fn_801E6954(Obj80408900_801E4380 *arg0, s32 arg1) {
    return (s32)arg0->fA0[arg1];
}

s32 fn_801E6964(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 fn_801F50F0(void *);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((arg0->fA0[i] != 0) && (arg1 == fn_801F50F0(arg0->fA0[i]))) {
            return (s32)arg0->fA0[i];
        }
    }
    return 0;
}

s32 fn_801E69EC(Obj80408900_801E4380 *arg0);
s32 fn_801E69EC(Obj80408900_801E4380 *arg0);
s32 fn_801E69EC(Obj80408900_801E4380 *arg0) {
    return (s32)arg0->fAC;
}

s32 fn_801E69F4(Obj80408900_801E4380 *arg0) {
    s32 fn_801E6820(Obj80408900_801E4380 *);
    s32 fn_801F5314(s32);
    s32 temp;

    temp = fn_801E6820(arg0);
    if (temp != 0) {
        return fn_801F5314(temp);
    }
    return 0;
}

void *fn_801E6A28(Obj80408900_801E4380 *arg0, s32 arg1) {
    Scene801E4380 *temp;

    if (arg1 != 0) {
        temp = arg0->f98;
        if (temp != NULL) {
            return temp;
        }
    }
    temp = arg0->f9C;
    if (temp != NULL) {
        return temp;
    }
    temp = arg0->f98;
    if (temp != NULL) {
        return temp;
    }
    return NULL;
}

s32 fn_801E6A6C(s32 arg0) {
    return arg0 + 0x45C;
}

s32 fn_801E6A74(Obj80408900_801E4380 *arg0) {
    s32 AmvEventGetStartPlace(void *);
    Obj80408900_fB0 *temp_r4;

    temp_r4 = (Obj80408900_fB0 *)arg0->fB0;
    if ((temp_r4 == NULL) || !(temp_r4->f4 & 0x20000000)) {
        return 0;
    }
    arg0->f468 = (s32) ((AmvEventGetStartPlace(temp_r4) / 100) - 1);
    return 1;
}

s32 fn_801E6AE8(Obj80408900_801E4380 *arg0) {
    return arg0->f51C;
}

extern const s32 lbl_803C5C98[6] = { 0x00000032, 0x0000003C, 0x0000001E, 0x0000012C, 0x00000000, 0x000000FA };
extern const u8 lbl_803C5CB0[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xD8, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x0C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const u8 lbl_803C5D10[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x58, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x8C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
extern const f32 lbl_803C5D70[18][12] = {
    { 1.0f, 0.62f, 0.7f, 0.75f, 1.0f, 0.45f, 0.55f, 0.6f, 1.0f, -1.85f, -1.45f, -0.35f },
    { 1.0f, 0.6f, 0.62f, 0.75f, 1.0f, 0.82f, 0.83f, 0.77f, 1.0f, -1.0f, -0.8f, 0.86f },
    { 0.8f, 0.5f, 0.6f, 0.55f, 1.0f, 0.85f, 0.65f, 0.65f, 1.0f, -1.0f, -0.75f, 0.2f },
    { 1.0f, 0.95f, 0.95f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, -0.2f, 0.15f, -0.15f },
    { 0.9f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.5f, -0.1f, 0.0f },
    { 0.9f, 0.75f, 0.8f, 0.9f, 1.0f, 0.95f, 0.75f, 0.6f, 1.0f, 0.7f, -0.3f, -0.7f },
    { 0.75f, 0.5f, 0.5f, 0.6f, 1.0f, 0.3f, 0.4f, 0.55f, 1.0f, -0.5f, -0.75f, -0.5f },
    { 0.8f, 0.5f, 0.5f, 0.8f, 1.0f, 0.3f, 0.4f, 0.55f, 1.0f, -0.5f, -0.75f, -0.5f },
    { 0.85f, 0.5f, 0.5f, 0.8f, 1.0f, 0.65f, 0.7f, 0.85f, 1.0f, -0.15f, -0.75f, -0.5f },
    { 0.85f, 0.5f, 0.5f, 0.8f, 1.0f, 0.65f, 0.7f, 0.85f, 1.0f, -0.15f, -0.75f, -0.5f },
    { 0.95f, 0.5f, 0.4f, 0.55f, 1.0f, 1.0f, 0.75f, 0.6f, 1.0f, 0.0f, -0.15f, -0.85f },
    { 1.0f, 0.5f, 0.62f, 0.65f, 1.0f, 0.4f, 0.65f, 0.7f, 1.0f, 0.0f, 1.0f, 1.0f },
    { 0.65f, 0.35f, 0.4f, 0.45f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.2f, -1.5f },
    { 0.65f, 0.45f, 0.4f, 0.55f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.2f, 1.5f },
    { 0.65f, 0.35f, 0.3f, 0.45f, 1.0f, 0.45f, 0.3f, 0.4f, 1.0f, -1.25f, -2.5f, 1.5f },
    { 0.7f, 0.4f, 0.4f, 0.55f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.3f, -1.0f },
    { 0.9f, 0.5f, 0.4f, 0.55f, 1.0f, 1.0f, 0.75f, 0.6f, 1.0f, 0.0f, -0.15f, -0.85f },
    { 0.65f, 0.45f, 0.4f, 0.55f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.5f, 1.5f }
};
extern const u32 lbl_803C60D0[4][4] = { 0xC2960000, 0x42700000, 0xC2960000, 0x00000000, 0xC2960000, 0x42700000, 0x428C0000, 0x00000000, 0x42C80000, 0x420C0000, 0xC22C0000, 0x00000000, 0x43250000, 0x420C0000, 0xC2480000, 0x00000000 };
extern const u32 lbl_803C6110[7][4] = { 0xC29A0000, 0x420C0000, 0x42280000, 0x00000000, 0xC1700000, 0x420C0000, 0xC28C0000, 0x00000000, 0x41600000, 0x42200000, 0x42F00000, 0x00000000, 0x428C0000, 0x42200000, 0x41900000, 0x00000000, 0x41600000, 0x42200000, 0xC3240000, 0x00000000, 0x428C0000, 0x42200000, 0xC39B0000, 0x00000000, 0xC0A00000, 0x420C0000, 0xC39B0000, 0x00000000 };
extern const u32 lbl_803C6180[6][4] = { 0xC3700000, 0x41F00000, 0xC2480000, 0x00000000, 0xC2300000, 0x41C80000, 0x42CC0000, 0x00000000, 0xC1F00000, 0x41F00000, 0x42280000, 0x00000000, 0x42FA0000, 0x41F00000, 0x42480000, 0x00000000, 0x43070000, 0x42340000, 0xC20C0000, 0x00000000, 0xC1F00000, 0x41F00000, 0xC38C0000, 0x00000000 };
extern const u32 lbl_803C61E0[11][4] = { 0x42FA0000, 0x420C0000, 0xC2280000, 0x00000000, 0xC28C0000, 0x42200000, 0xC1400000, 0x00000000, 0x420C0000, 0x42200000, 0xC30C0000, 0x00000000, 0xC1A00000, 0x420C0000, 0xC2C80000, 0x00000000, 0xC3480000, 0x42200000, 0xC1700000, 0x00000000, 0xC31D0000, 0x41F00000, 0x41400000, 0x00000000, 0xC3370000, 0x42200000, 0x42F00000, 0x00000000, 0x433D0000, 0x41A00000, 0x42A40000, 0x00000000, 0x42340000, 0x41A00000, 0x42A40000, 0x00000000, 0xC1800000, 0x41A00000, 0x42A40000, 0x00000000, 0xC2DC0000, 0x41A00000, 0x42A40000, 0x00000000 };
extern const u32 lbl_803C6290[4] = { 0x00000000, 0x42F00000, 0xC1F00000, 0x00000000 };
extern const u32 lbl_803C62A0[6][4] = { 0x43070000, 0x42200000, 0xC1C80000, 0x00000000, 0x42280000, 0x41F00000, 0xC1C80000, 0x00000000, 0x42480000, 0x41F00000, 0xC1D80000, 0x00000000, 0x00000000, 0x41F00000, 0xC2200000, 0x00000000, 0xC2280000, 0x41F00000, 0xC1C80000, 0x00000000, 0xC2A00000, 0x42200000, 0x42700000, 0x00000000 };

s32 fn_801E6AF0(Obj80408900_801E4380 *a0, const f32 *a1, f32 *a2, f32 *a3) {
    s32 fn_801E7ABC(Obj80408900_801E4380 *);
    void IzStdMemcpy(void *, const void *, s32);

    s32 r31;
    f32 f1;
    f32 x, y;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    r31 = 1;
    switch (fn_801E7ABC(a0)) {
    case 0:
        if (a1[0] < 0.0f && a1[2] < 10.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[0], 0x10);
            f1 = a1[0];
            if (f1 < a2[0]) {
                a2[0] = f1;
            }
            a0->f554 = 0.699999988f;
            if (a3 != NULL) {
                a3[0] = 55.0f;
            }
        } else if (a1[0] > -50.0f && a1[0] < 30.0f && a1[2] > 10.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 < 55.0f) {
                a2[2] = 55.0f;
            }
            a0->f554 = 0.600000024f;
            if (a3 != NULL) {
                a3[0] = 50.0f;
            }
        } else if (a1[0] > 20.0f && a1[0] < 130.0f && a1[2] > -30.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[2], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 70.0f) {
                a2[0] = 70.0f;
            }
            if (a2[0] > 110.0f) {
                a2[0] = 110.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 23.0f;
            }
        } else if (a1[0] >= 130.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[3], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 160.0f) {
                a2[0] = 160.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 29.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 1:
        if (a1[0] < -40.0f && a1[2] < 20.0f && a1[2] > -50.0f) {
            IzStdMemcpy(a2, lbl_803C6180[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 > 90.0f) {
                a2[0] = 90.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else if (a1[0] < 50.0f && a1[2] > 70.0f) {
            IzStdMemcpy(a2, lbl_803C6180[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > 152.0f) {
                a2[2] = 152.0f;
            }
            if (a2[2] < 94.0f) {
                a2[2] = 94.0f;
            }
            x = 0.330000013f;
            y = a2[2];
            x = x * y - 80.0f;
            y = 0.300000012f * y - 8.0f;
            a2[0] = x;
            a2[1] = y;
            a0->f554 = 0.180000007f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else if (a1[0] < 50.0f && a1[2] <= 70.0f && a1[2] > -10.0f) {
            IzStdMemcpy(a2, lbl_803C6180[2], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 70.0f && a1[2] > 7.0f) {
            IzStdMemcpy(a2, lbl_803C6180[3], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 10.0f;
            }
        } else if (a1[0] > 70.0f && a1[2] <= 7.0f) {
            IzStdMemcpy(a2, lbl_803C6180[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 120.0f) {
                a2[0] = 120.0f;
            }
            if (a2[0] > 150.0f) {
                a2[0] = 150.0f;
            }
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[2] < -180.0f) {
            IzStdMemcpy(a2, lbl_803C6180[5], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -210.0f) {
                a2[2] = -210.0f;
            }
            if (a2[2] < -385.0f) {
                a2[2] = -385.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 45.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 2:
        f1 = a1[0];
        if (f1 < -40.0f) {
            IzStdMemcpy(a2, lbl_803C6110[0], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (f1 > 17.0f && f1 < 47.0f && a1[2] < 0.0f && a1[2] > -120.0f) {
            IzStdMemcpy(a2, lbl_803C6110[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -45.0f) {
                a2[2] = -45.0f;
            }
            if (a2[2] < -80.0f) {
                a2[2] = -80.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 35.0f;
            }
        } else if (a1[2] > 80.0f) {
            IzStdMemcpy(a2, lbl_803C6110[2], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 30.0f && a1[2] >= -20.0f && a1[2] <= 80.0f) {
            IzStdMemcpy(a2, lbl_803C6110[3], 0x10);
            a0->f554 = -0.0799999982f;
            if (a3 != NULL) {
                a3[0] = -3.0f;
            }
        } else if (a1[2] < -140.0f && a1[2] > -200.0f) {
            IzStdMemcpy(a2, lbl_803C6110[4], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 50.0f && a1[2] < -280.0f && a1[2] > -340.0f) {
            IzStdMemcpy(a2, lbl_803C6110[5], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[2] < -250.0f) {
            IzStdMemcpy(a2, lbl_803C6110[6], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -270.0f) {
                a2[2] = -270.0f;
            }
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 20.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 3:
        if (a1[0] > 20.0f && a1[2] < 40.0f && a1[2] > -40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 80.0f) {
                a2[0] = 80.0f;
            }
            if (a2[0] > 193.0f) {
                a2[0] = 193.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] < -30.0f && a1[0] > -110.0f && a1[2] < 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -35.0f) {
                a2[2] = -35.0f;
            }
            if (a2[2] < -100.0f) {
                a2[2] = -100.0f;
            }
            a0->f554 = 0.210000008f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 15.0f && a1[2] < -100.0f && a1[2] > -180.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[2], 0x10);
            a0->f554 = 0.119999997f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[2] < -40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[3], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -100.0f) {
                a2[2] = -100.0f;
            }
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 15.0f;
            }
        } else if (a1[0] < -172.0f && a1[2] < 60.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < -225.0f) {
                a2[0] = -225.0f;
            }
            if (a2[0] > -192.0f) {
                a2[0] = -192.0f;
            }
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -172.0f && a1[0] <= -110.0f && a1[2] < 60.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[5], 0x10);
            a0->f554 = 0.0500000007f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] < -145.0f && a1[2] > 90.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[6], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] >= 145.0f && a1[0] <= 235.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[7], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= 15.0f && a1[0] <= 90.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[8], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -60.0f && a1[0] < 15.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[9], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -155.0f && a1[0] <= -65.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[10], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 4:
        IzStdMemcpy(a2, lbl_803C6290, 0x10);
        break;
    case 5:
        f1 = a1[0];
        if (f1 > 100.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[0], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (f1 > 27.0f && f1 < 57.0f && a1[2] < 50.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[1], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] > 65.0f && a1[2] < 10.0f && a1[2] > -45.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[2], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] > -15.0f && a1[0] < 15.0f && a1[2] < 50.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[3], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 40.0f;
            }
        } else if (a1[0] > -57.0f && a1[0] < -27.0f && a1[2] < 30.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[4], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] < -30.0f && a1[2] >= 30.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[5], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    default:
        a2[2] = 0.0f;
        a2[1] = 0.0f;
        a2[0] = 0.0f;
        a2[3] = 1.0f;
        break;
    }
    return r31;
}

s32 fn_801E7994(Obj80408900_801E4380 *arg0) {
    return (arg0->f500 - 0x11) == 0;
}

s32 fn_801E79A8(Obj80408900_801E4380 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f500;
    if (0x13 <= temp_r0 && 0x16 >= temp_r0) {
        return 1;
    }
    return 0;
}

s32 fn_801E79CC(Obj80408900_801E4380 *arg0) {
    return (arg0->f500 - 0x1E) == 0;
}

s32 fn_801E79E0(Obj80408900_801E4380 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f500;
    if (0x17 <= temp_r0 && 0x1B >= temp_r0) {
        return 1;
    }
    return 0;
}

s32 fn_801E7A04(Obj80408900_801E4380 *arg0) {
    s32 fn_801E6198(Obj80408900_801E4380 *);
    s32 fn_801E61AC(Obj80408900_801E4380 *);

    if ((fn_801E6198(arg0) != 0) && (fn_801E61AC(arg0) == 6)) {
        return 1;
    }
    return 0;
}

void fn_801E7A54(Obj80408900_801E4380 *arg0) {
    void fn_801F1BCC(s32, s32, s32);
    s32 temp;

    temp = ((s32)arg0->f98);
    if (temp == 0) {
        return;
    }
    fn_801F1BCC(temp, 0, 0x64);
}

void fn_801E7A70(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_801F077C(s32);
    fn_801F077C((s32)arg0->fB4);
}

s32 fn_801E7A78(Obj80408900_801E4380 *arg0) {
    return arg0->f514;
}

s32 fn_801E7A80(Obj80408900_801E4380 *arg0);

s32 fn_801E7A80(Obj80408900_801E4380 *arg0) {
    s32 AmvEventGetMapType(void *);
    void *temp = ((void *)arg0->fB0);

    if (temp != NULL) {
        return AmvEventGetMapType(temp);
    }
    return arg0->f478;
}

u32 fn_801E7A9C(Obj80408900_801E4380 *arg0) {
    return arg0->f514 / 10;
}

s32 fn_801E7ABC(Obj80408900_801E4380 *arg0) {
    Scene801E4380 *temp_r4;

    temp_r4 = arg0->f98;
    if (temp_r4 != NULL) {
        return temp_r4->f1B4;
    }
    return arg0->f468;
}

s32 fn_801E7AD8(Obj80408900_801E4380 *arg0);

s32 fn_801E7AD8(Obj80408900_801E4380 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (arg0->f48C[i].f0 == -1) {
            return i;
        }
    }
    return -1;
}

s32 fn_801E7B1C(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801E5A74(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
    void fn_801E8040(Obj80408900_801E4380 *, s32, s32);

    fn_801E5A74(arg0, arg1, 6, arg2, 0, -1, 0, -1);
    fn_801E8040(arg0, arg2, 0);
    return 1;
}

s32 fn_801E7B80(Obj80408900_801E4380 *arg0) {
    s32 fn_801F1B7C(void *, void *);
    Scene801E4380 *temp = arg0->f98;

    if (temp != NULL) {
        return ((s32 (*)(void *))fn_801F1B7C)(temp);
    }
    return -1;
}

s32 fn_801E7B98(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
 s32 fn_801E6820(Obj80408900_801E4380 *);
 s32 fn_801F1B7C(void *, void *);
 s32 fn_801E7FD8(Obj80408900_801E4380 *,s32);
 s32 fn_801E8A34(Obj80408900_801E4380 *,s32);
 s32 fn_801F50DC(s32);
 s32 fn_801F50F0(void *);
 s32 fn_801F4FE8(void *,s32);
 M2C_UNK fn_801F4F70(void *,s32,s32);
 M2C_UNK fn_801F52EC(s32,M2C_UNK *);
 M2C_UNK fn_801F5130(s32,void *);
 f32 IzVecDistance(void *,s32);
 M2C_UNK IzVec_Normalize(void *,void *);
 M2C_UNK IzVec_Sub(void *,void *,void *);
 M2C_UNK IzVec_Add(void *,void *,void *);
 M2C_UNK IzVec_Scale(void *,void *,f32);
  
 f32 other[4], pos[4], delta[4];
 f32 dist, limit;
 s32 code, selected, result, i;
 f32 *point;
 Scene801E4380 *scene;
 point=(f32*)arg2; selected=-1;
 if(arg1==0) arg1=fn_801E6820(arg0);
 if(point==NULL) {fn_801F52EC(arg1,(M2C_UNK *)pos);point=pos;}
 result=fn_801F1B7C(arg0->f98,point);
 if(fn_801F50DC(arg1)==4 || fn_801F50DC(arg1)==5 || fn_801F50DC(arg1)==2) {
 scene=arg0->f98;
 if(scene && scene->f1B4==4 && point[0]>108.0f && point[2]<-170.0f)result=0;
 }
 i=0;code=9000;
 do {
 if((s32)arg0->fA0[i]!=0 && fn_801F4FE8(arg0->fA0[i],1)!=0 && (u32)arg1!=(u32)arg0->fA0[i]){
 fn_801F52EC((s32)arg0->fA0[i],(M2C_UNK *)other);
 dist=IzVecDistance(point,(s32)other);
 IzVec_Sub(delta,other,point);
 if(fn_801F4FE8((void*)arg1,7)!=0 && fn_801F50DC(arg1)==1 && fn_801F50DC((s32)arg0->fA0[i])==6){
 limit=fn_801E9438(arg0,16)!=0?35.0f:27.0f;
 if(dist<limit){selected=i;arg0->f514=code;}
 }
 limit=fn_801F50F0((void*)arg1)==2?8.0f:4.0f;
 if(dist<limit){
 if(fn_801F4FE8((void*)arg1,7)!=0 && (fn_801E8A34(arg0,i)==2 || fn_801E8A34(arg0,i)==3)){
 IzVec_Normalize(delta,delta);
 IzVec_Scale(delta,delta,0.200000003f);
 IzVec_Add(delta,delta,other);
 if(fn_801E7B98(arg0,(s32)arg0->fA0[i],(s32)delta)>=0){
 fn_801F5130((s32)arg0->fA0[i],delta);
 if(fn_801F50DC(arg1)==1)fn_801F4F70((void*)arg1,9,1);
 }
 }
 result=-1;
 }
 if(fn_801F4FE8((void*)arg1,7)!=0){
 if(selected>-1)fn_801E9400(arg0,16,1);
 else fn_801E9400(arg0,16,0);
 }
 }
 i++;code+=10;
 }while(i<3);
 if(result!=-1 && selected==-1 && fn_801F50DC(arg1)==1){
 arg0->f514=result;
 if(fn_801E7FD8(arg0,result/10)==0)arg0->f514=0;
 }
 if(fn_801E9438(arg0,12)==0 && result==-1)result=1;
 return result;
}
s32 fn_801E7EE8(Obj80408900_801E4380 *arg0, s32 arg1, void *arg2) {
    s32 fn_801F4FE8(void *, s32);
    s32 fn_801F50F0(void *);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    f32 IzVecDistance(void *, s32);

    s32 sp8[3];
    f32 limit;
    s32 i;

    if (arg2 == 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != 0 && fn_801F4FE8(arg0->fA0[i], 1) != 0 && i != arg1) {
            fn_801F52EC((s32) arg0->fA0[i], sp8);
            if (fn_801F50F0(arg0->fA0[i]) == 2 || fn_801F50F0(arg0->fA0[arg1]) == 2) {
                limit = 8.0f;
            } else {
                limit = 4.0f;
            }
            if (IzVecDistance(arg2, (s32) sp8) < limit) {
                return 1;
            }
        }
    }
    return 0;
}

s32 fn_801E7FD8(Obj80408900_801E4380 *arg0, s32 arg1);
s32 fn_801E7FD8(Obj80408900_801E4380 *arg0, s32 arg1);
s32 fn_801E7FD8(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 bit;
    s32 idx;

    idx = arg1 / 100 - 1;
    bit = arg1 % 100;
    if (bit >= 0x5A) {
        return 1;
    }
    return (arg0->f53C[idx] & (1 << bit)) != 0;
}

void fn_801E8040(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);

void fn_801E8040(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    s32 idx;

    idx = arg1 / 100 - 1;
    if (arg2 != 0) {
        arg0->f53C[idx] |= 1 << (arg1 % 100);
    } else {
        arg0->f53C[idx] &= ~(1 << (arg1 % 100));
    }
}

void fn_801E80CC(S801E4890_slot *arg0) {
    M2C_UNK fn_801F4F70(void *, s32, s32);
    S801E4890_slot *p;
    s32 i;

    p = arg0;
    for (i = 0; i < 3; i++) {
        if (p->fA0 != NULL) {
            fn_801F4F70(p->fA0, 1, 1);
        }
        p = (S801E4890_slot *)(p->f4);
    }
}

s32 fn_801E8128(Obj80408900_801E4380 *arg0, s32 arg1) {
 void fn_801ECFA4(Obj80408900_801E4380 *);
 u32 fn_801E7A9C(Obj80408900_801E4380 *);
 s32 AmvEvent_ReadEvent(s32,void**,s32,s32);
 s32 ScrSystem_Get(void);
 s32 ScrSystem_CreateHandle(s32,s32,s32,s32,s32);
 M2C_UNK fn_8001788C(void *, const char *, ...);
 s32 fn_801F1B68(void*,s32);
 void fn_801EF154(s32,void**);
 void IzString_Right(void**,void**,s32);
 s32 strcmp(const void *, const void *);
 void fn_801ECF10(Obj80408900_801E4380 *,s32);
 
 extern void *gIzEmptyString;
 Str801E4380 *sp10; Str801E4380 *spC; Str801E4380 *sp8;
 void *manager; void *str; s32 equal; s32 rem; s32 i;
 sp10=0;
 manager=fn_801E61BC(arg0);
 if(fn_801E9438(arg0,2)||fn_801E9438(arg0,3)){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 if(fn_801E1450(manager)){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 if(arg1==-1){
 arg1=fn_801E7A9C(arg0);rem=arg1%100;
 if(rem==0||rem==50){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 if(arg0->f98&&!fn_801F1B68(arg0->f98,7)){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 }
 if(arg1>=900){
 arg0->f47C=4;
 rem=arg1%100;arg0->f508=rem;
 arg1=arg0->f48C[rem].f8;
 fn_801ECFA4(arg0);
 }else arg0->f47C=1;
 if(AmvEvent_ReadEvent(((s32)arg0->fB0),(void **)&sp10,arg1,fn_801E0B18(manager))<0){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 {Str801E4380 *ref=sp10;if(ref)++ref->f8;spC=ref;}fn_801EF154(((s32)arg0->fB0),(void **)&spC);{Str801E4380 *ref=spC;if(ref && --ref->f8==0)IzFree(ref,0);}
 str=sp10?sp10->fC:gIzEmptyString;
 arg0->f464=ScrSystem_CreateHandle(ScrSystem_Get(),arg0->f460,(s32)str,1,0);
 if(arg1==150)arg1=106;else if(arg1==250)arg1=206;else if(arg1==590)arg1=500;
 for(i=0;i<3;i++){
 if(arg0->f48C[i].f0!=-1&&(u32)(arg0->f48C[i].f4-1)<=4)arg0->f48C[i].f8=arg1;
 }
 IzString_Right((void **)&sp8,(void **)&sp10,2);
 str=(void *)"NW";
 equal=strcmp(sp8?sp8->fC:gIzEmptyString,str)==0;
 {Str801E4380 *ref=sp8;if(ref && --ref->f8==0)IzFree(ref,0);}
 if(equal){fn_801E9400(arg0,20,1);arg0->f534=2;arg0->f500=18;}
 else{fn_801E9400(arg0,20,0);if(arg0->f98)fn_801ECF10(arg0,arg1);arg0->f500=14;}
 fn_8001788C(arg0,"[AMV] AMConductor : Run Module [%s]",sp10?sp10->fC:gIzEmptyString);
 {Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 1;
}

extern s32 fn_801F1B7C(void *, void *);
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_801E8588(Obj80408900_801E4380 *arg0,void *arg1){
M2C_UNK fn_8001788C(void *, const char *, ...);
M2C_UNK IzString_Format(const void *,const void *,...);
void fn_801EF154(s32,void**);
s32 strcmp(const void *, const void *);
s32 ScrSystem_Get(void);
s32 ScrSystem_CreateHandle(s32,s32,s32,s32,s32);

extern void *gIzEmptyString;
s32 pos[4];
Str801E4380 *text;
Str801E4380 *copy;
Str801E4380 *ref;
s32 length=0;
s32 value;
const char *name;
text=0;
IzString_Format(&text,arg1);
if(fn_801E9438(arg0,2)){fn_8001788C(arg0,"[AMV] SetModuleName(%s) Failed.",arg1);{Str801E4380 *ref=text;if(ref && --ref->f8==0)IzFree(ref,0);}return;}
ref=text;
length=ref?ref->f4:0;
if(!length){fn_8001788C(arg0,"[AMV] Auto Move End.");{Str801E4380 *ref=text;if(ref && --ref->f8==0)IzFree(ref,0);}return;}
if((name="RadioShow", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))||(name="CameraTheater", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))||(name="CameraFinish", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))||((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),(arg0->f4F8?&arg0->f4F8->fC:gIzEmptyString)))>>5)){
if(((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),(arg0->f4F8?&arg0->f4F8->fC:gIzEmptyString)))>>5))IzString_Format((void**)&arg0->f4F8,"");
else{Str801E4380 *p=text;if(p)++p->f8;copy=p;fn_801EF154(((s32)arg0->fB0),(void **)&copy);{Str801E4380 *ref=copy;if(ref && --ref->f8==0)IzFree(ref,0);}}
arg0->f47C=6;arg0->f500=18;
value=fn_801E7A9C(arg0);{s32 i;for(i=0;i<3;i++){if(arg0->f48C[i].f0!=-1 && arg0->f48C[i].f4!=6)arg0->f48C[i].f8=value;}}
}else if((name="CameraTron", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))){
arg0->f47C=7;
fn_801E68A0(arg0,(T801E68A0_arg1 *)pos);
value=fn_801F1B7C(arg0->f98,pos)/10;
{s32 i;for(i=0;i<3;i++){if(arg0->f48C[i].f0!=-1 && arg0->f48C[i].f4!=6)arg0->f48C[i].f8=value;}}
arg0->f500=14;
}else{
if(((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),(arg0->f4FC?&arg0->f4FC->fC:gIzEmptyString)))>>5))IzString_Format((void**)&arg0->f4FC,"");
arg0->f47C=1;arg0->f500=14;
}
length=(s32)(text?text->fC:gIzEmptyString);
arg0->f464=ScrSystem_CreateHandle(ScrSystem_Get(),arg0->f460,length,1,0);
fn_8001788C(arg0,"[AMV] Run Module [%s]",(text?text->fC:gIzEmptyString));
{Str801E4380 *ref=text;if(ref && --ref->f8==0)IzFree(ref,0);}
}
#pragma opt_common_subs reset

s32 fn_801E8A24(Obj80408900_801E4380 *arg0, s32 arg1) {
    return (s32)&arg0->f48C[arg1];
}

s32 fn_801E8A34(Obj80408900_801E4380 *arg0, s32 arg1);

s32 fn_801E8A34(Obj80408900_801E4380 *arg0, s32 arg1) {
    return arg0->f48C[arg1].f4;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

u32 fn_801E8A44(Obj80408900_801E4380 *arg0) {
M2C_UNK fn_800179FC(void *, const char *, ...);
M2C_UNK fn_801E8128(Obj80408900_801E4380 *,s32);
void fn_801E8588(Obj80408900_801E4380 *,void *);
s32 fn_801ECF74(Obj80408900_801E4380 *,s32);
s32 AmvEvent_ReadEvent(s32,void **,s32,s32);
s32 AmvEventGetTag(s32,void **);
s32 fn_801F50F0(void *);
M2C_UNK fn_801F5328(void *,s32);
M2C_UNK IzFree(void *,s32);

extern void *gIzEmptyString;
    Str801E4380 *spC;
    Str801E4380 *sp8;
    Str801E4380 *obj;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    Obj80408900_801E4380 *var_r29_2;
    s32 var_r29;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r28;
    s32 i;
    Str801E4380 *temp_r4;
    void *temp_r27;
    void *var_r4;

    var_r29 = 0;
    spC = 0;
    temp_r27 = fn_801E61BC(arg0);
    temp_r3 = fn_801E7A9C(arg0);
    temp_r31 = temp_r3;
    if (arg0->f4 & 0x40000000) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0 = obj->f8 - 1;
            obj->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(obj,0);
            }
        }
        return -1;
    }
    temp_r4 = arg0->f4F8;
    if ((s32)temp_r4 != 0) {
        var_r29 = temp_r4->f4;
    }
    if (var_r29 != 0) {
        fn_801E8588(arg0, (s32)temp_r4 != 0 ? temp_r4->fC : gIzEmptyString);
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_2 = obj->f8 - 1;
            obj->f8 = temp_r0_2;
            if (temp_r0_2 == 0) {
                IzFree(obj,0);
            }
        }
        return 6;
    }
    if (((s32) arg0->fB0 == 0) || (temp_r28 = temp_r3 % 100, ((temp_r28 == 0) != 0))) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_3 = obj->f8 - 1;
            obj->f8 = temp_r0_3;
            if (temp_r0_3 == 0) {
                IzFree(obj,0);
            }
        }
        return -1;
    }
    if (temp_r3 >= 0x384) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_4 = obj->f8 - 1;
            obj->f8 = temp_r0_4;
            if (temp_r0_4 == 0) {
                IzFree(obj,0);
            }
        }
        return 2;
    }
    if ((s32) arg0->f500 != 0x11) {
        var_r29 = arg0->f528;
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_5 = obj->f8 - 1;
            obj->f8 = temp_r0_5;
            if (temp_r0_5 == 0) {
                IzFree(obj,0);
            }
        }
        return var_r29;
    }
    if (AmvEvent_ReadEvent(((s32)arg0->fB0), (void **)&spC, temp_r31, fn_801E0B18(temp_r27)) < 0) {
        if (temp_r28 != 0x32) {
            temp_r27 = fn_801E61BC(arg0);
            fn_800179FC(arg0, "[AMV] Eve Error AT %d : TM = %d. ", temp_r31, fn_801E0B18(temp_r27));
            arg0->f4 = (s32) (arg0->f4 | 0x40000000);
        }
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_6 = obj->f8 - 1;
            obj->f8 = temp_r0_6;
            if (temp_r0_6 == 0) {
                IzFree(obj,0);
            }
        }
        return -1;
    }
    if (fn_801ECF74(arg0, temp_r31) != 0) {
        arg0->f528 = 6;
    } else {
        temp_r4=spC;
        if ((s32)temp_r4 != 0) {
            temp_r4->f8 = (s32) (temp_r4->f8 + 1);
        }
        sp8 = temp_r4;
        arg0->f528 = AmvEventGetTag(((s32)arg0->fB0), (void **)&sp8);
        obj=sp8;
        if ((s32)obj != 0) {
            temp_r0_7 = obj->f8 - 1;
            obj->f8 = temp_r0_7;
            if (temp_r0_7 == 0) {
                IzFree(obj,0);
            }
        }
    }
    if ((s32) arg0->f528 >= 5) {
        var_r29_2 = arg0;
        i = 0;
        do {
            if (((s32) var_r29_2->fA0[0] != 0) && (fn_801F50F0(var_r29_2->fA0[0]) >= 0) && (fn_801F50F0(var_r29_2->fA0[0]) <= 2)) {
                fn_801F5328(var_r29_2->fA0[0], 4);
            }
            i += 1;
            var_r29_2 = (Obj80408900_801E4380 *)&var_r29_2->f4;
        } while (i < 3);
        fn_801E8128(arg0, temp_r31);
    }
    if ((temp_r28 >= 0x5A) && ((s32) arg0->f528 == 0)) {
        arg0->f528 = 3;
    }
    var_r29 = arg0->f528;
    obj=spC;
        if ((s32)obj != 0) {
        temp_r0_8 = obj->f8 - 1;
        obj->f8 = temp_r0_8;
        if (temp_r0_8 == 0) {
            IzFree(obj,0);
        }
    }
    return var_r29;
}
#pragma global_optimizer reset

s32 fn_801E8D98(Obj80408900_801E4380 *arg0) {
s32 fn_801ECF74(Obj80408900_801E4380 *,s32);
s32 AmvEvent_ReadEvent(s32,void**,s32,s32);
s32 AmvEventGetTag(s32,void**);
M2C_UNK IzFree(void*,s32);
void *value=0;
void *copy;
void *manager;
s32 id,result;
String6010 *obj;
manager=fn_801E61BC(arg0);
id=fn_801E7A9C(arg0);
if(!arg0->fB0 || id%100==0) {
obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 0;
}
if(AmvEvent_ReadEvent(((s32)arg0->fB0),&value,id,fn_801E0B18(manager))<0) {
obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 0;
}
if(fn_801ECF74(arg0,id)) result=6;
else {
obj=(String6010*)value; if(obj) ++obj->refs;
copy=obj;
result=AmvEventGetTag(((s32)arg0->fB0),&copy);
obj=(String6010*)copy; if(obj && --obj->refs==0) IzFree(obj,0);
}
if(result>=5) { obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 1; }
obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 0;
}

void fn_801E8F64(Obj80408900_801E4380 *arg0, f32 *arg1) {
    typedef struct {
        u8 pad0[0xA0];
        s32 unkA0[3];
    } Self;
    Self *arg0_s = (Self *)arg0;
    void fn_801E68A0(Obj80408900_801E4380 *, T801E68A0_arg1 *);
    s32 fn_801F50DC(s32);
    M2C_UNK fn_801F52EC(s32, M2C_UNK *);
    f32 IzVecDistance(void *, s32);
    M2C_UNK IzVec_Copy(s32, s32);

    M2C_UNK pos[4];
    M2C_UNK other[4];
    f32 best;
    f32 dist;
    s32 i;

    best = 10000.0f;
    fn_801E68A0(arg0, (T801E68A0_arg1 *)pos);
    arg1[2] = 0.0f;
    arg1[1] = 0.0f;
    arg1[0] = 0.0f;
    arg1[3] = 1.0f;
    for (i = 0; i < 3; i++) {
        if (arg0_s->unkA0[i] != 0 && fn_801F50DC(arg0_s->unkA0[i]) == 6) {
            fn_801F52EC(arg0_s->unkA0[i], other);
            dist = IzVecDistance(pos, (s32) other);
            if (dist < best) {
                best = dist;
                IzVec_Copy((s32)arg1, (s32)other);
            }
        }
    }
}

void fn_801E9030(Obj80408900_801E4380 *arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,s32);
M2C_UNK SysRequestAdvSE(s32,s32,s32);
s32 fn_801E9438(Obj80408900_801E4380 *,s32);
Variant v;
T801E61C4_type *obj;
s32 result;
s32 count;
ScrReadFlag(&v,2,7);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=(T801E61C4_type *)v.obj;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
if(result!=0) { SysRequestAdvSE(3,0,0); return; }
if(fn_801E7994(arg0)==0) return;
if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
arg0->f504=arg0->f500;
arg0->f500=0x13;
}
M2C_UNK ScrReadFlag(void *,s32,s32);

M2C_UNK SysRequestAdvSE(s32,s32,s32);
void fn_801E916C(Obj80408900_801E4380 *arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,s32);
M2C_UNK SysRequestAdvSE(s32,s32,s32);
s32 fn_801E9438(Obj80408900_801E4380 *,s32);
Variant v;
T801E61C4_type *obj;
s32 result;
s32 count;
ScrReadFlag(&v,2,0x1C);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=(T801E61C4_type *)v.obj;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
if(result!=0) { SysRequestAdvSE(3,0,0); return; }
if(fn_801E7994(arg0)==0) return;
if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
arg0->f504=arg0->f500;
arg0->f500=0x17;
}
void fn_801E92A8(Obj80408900_801E4380 *arg0) {
    M2C_UNK IzFree(void *,M2C_UNK);
    M2C_UNK SysRequestAdvSE(s32,s32,s32);
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32,s32);
    s32 fn_801E9438(Obj80408900_801E4380 *,s32);
    Variant v;
    s32 result,count,handle;
    T801E61C4_type *obj;
    ScrReadFlag(&v,2,6);
    if(v.type==0) result=v.value.i;
    else if(v.type==1) result=(s32)v.value.f;
    else result=0;
    if(&v.obj != 0) {
        obj=(T801E61C4_type *)v.obj;
        if(obj != 0) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) IzFree(obj,0);
        }
    }
    if(result != 0) {
        SysRequestAdvSE(3,0,0);
        return;
    }
    if(fn_801E7994(arg0)==0) return;
    if((u32)fn_801E79A8(arg0)==1 || (u32)fn_801E79CC(arg0)==1 || (u32)fn_801E79E0(arg0)==1) return;
    if(fn_801E9438(arg0,2)!=0 || fn_801E9438(arg0,3)!=0) return;
    handle=MrsGetUnit(0x100B);
    if(handle!=0) {
        MrsUnit_PostCommand0(handle,0x100B1000);
        arg0->f504=arg0->f500;
        arg0->f500=0x1D;
    }
}

void fn_801E9400(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);

void fn_801E9400(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->f488 = (s32) (arg0->f488 | (1 << arg1));
        return;
    }
    arg0->f488 = (s32) (arg0->f488 & ~(1 << arg1));
}

s32 fn_801E9438(Obj80408900_801E4380 *arg0, s32 arg1) {
    return arg0->f488 & (1 << arg1);
}

s32 fn_801E944C(Obj80408900_801E4380 *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    s32 fn_801E8D98(Obj80408900_801E4380 *);
    s32 fn_801E9438(Obj80408900_801E4380 *, s32);
    Puppet801E4380 *mgr;
    Str801E4380 *p;
    s32 state;
    s32 result;

    mgr = (Puppet801E4380 *)MrsGetUnit(0x1003);
    state = arg0->f500;
    if (state == 0x11 || state == 0xF) {
        result = 1;
    } else {
        result = 0;
    }
    if (mgr->f5C == 2 || fn_801E8D98(arg0) != 0 || fn_801E9438(arg0, 3) != 0
        || arg0->f47C != 0
        || ((p = arg0->f4F8) != NULL ? p->f4 : 0) != 0) {
        result = 0;
    }
    return result;
}

s32 fn_801E9508(Obj80408900_801E4380 *arg0) {
    s32 fn_801F50DC(s32);
    s32 fn_801F52FC(s32);
    f32 IzVecDistance(void *, s32);
    
    s32 sp8[6];
    f32 limit;
    s32 i;

    fn_801E68A0(arg0, (T801E68A0_arg1 *)sp8);
    limit = 35.0f;
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != 0 && fn_801F50DC((s32)arg0->fA0[i]) == 6 &&
            IzVecDistance(sp8, fn_801F52FC((s32)arg0->fA0[i])) < limit && fn_801E9438(arg0, 0x10) != 0) {
            return arg0->f48C[i].f8;
        }
    }
    return 0;
}

s32 fn_801E95D0(Obj80408900_801E4380 *arg0) {
    s32 fn_801F50DC(s32);
    s32 fn_801F52FC(s32);
    f32 IzVecDistance(void *, s32);
    
    s32 sp8[6];
    f32 limit;
    s32 i;

    fn_801E68A0(arg0, (T801E68A0_arg1 *)sp8);
    limit = 35.0f;
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != 0 && fn_801F50DC((s32)arg0->fA0[i]) == 6 &&
            IzVecDistance(sp8, fn_801F52FC((s32)arg0->fA0[i])) < limit && fn_801E9438(arg0, 0x10) != 0) {
            return arg0->f48C[i].f0;
        }
    }
    return -1;
}

void fn_801E9698(Obj80408900_801E4380 *arg0, s32 arg1);

void fn_801E9698(Obj80408900_801E4380 *arg0, s32 arg1) {
    arg0->f520 = arg1;
}

s32 fn_801E96A0(Obj80408900_801E4380 *arg0) {
    s32 fn_801E2A00(void *);
    MrsUnit *p;

    p = arg0->fAC;
    if (p != NULL) {
        return fn_801E2A00(p);
    }
    return -1;
}

void fn_801E96B8(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    void fn_801E8588(Obj80408900_801E4380 *, void *);
    M2C_UNK fn_801E6648(Obj80408900_801E4380 *, s32, s32);
    M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
    void fn_801EB238(Obj80408900_801E4380 *);
    extern void *gIzEmptyString;
    s32 subtype;
    s32 i;
    s32 v;

    subtype = fn_801E7ABC(arg0);
    if (arg1 == 0x25D || (arg2 == 1 && subtype == 5)) {
        fn_801F1B84(arg0->f98, 1, 0, 0, 1);
    }
    switch (arg2) {
    case 0:
        fn_801E9400(arg0, 0xB, 1);
        if (fn_801E9438(arg0, 0xA) != 0) {
            fn_801E9400(arg0, 0xA, 0);
            return;
        }
        for (i = 0; i < 3; i++) {
            if (arg0->f48C[i].f0 != -1) {
                arg0->f48C[i].f8 = arg1;
            }
        }
        if (fn_801E9438(arg0, 7) != 0) {
            v = ((s32)arg0->f4FC);
            fn_801E8588(arg0, v != 0 ? (void *) (v + 0xC) : gIzEmptyString);
        } else {
            arg0->f500 = 0xE;
        }
        return;
    case 1:
        fn_801E9698(arg0, 1);
        fn_801E6648(arg0, arg1 / 100 - 1, 0);
        if (subtype != 5 && (subtype != 4 || arg1 < 0x258)) {
            fn_801EB238(arg0);
        }
        return;
    default:
        return;
    }
}

void fn_801E9850(Obj80408900_801E4380 *arg0, f32 *arg1) {
    s32 fn_801E7A80(Obj80408900_801E4380 *);
    M2C_UNK IzVec_Copy(s32, s32, s32);
    extern const u8 lbl_803C5CB0[];
    extern const u8 lbl_803C5D10[];

    Scene801E4380 *p;

    if (arg0->f98 != NULL) {
        if (fn_801E7A80(arg0) == 0) {
            p = arg0->f98;
            IzVec_Copy((s32) arg1, (s32) (lbl_803C5CB0 + p->f1B4 * 0x10), (s32) p);
        } else {
            p = arg0->f98;
            IzVec_Copy((s32) arg1, (s32) (lbl_803C5D10 + p->f1B4 * 0x10), (s32) p);
        }
    } else {
        arg1[0] = 0.0f;
        arg1[1] = 0.0f;
        arg1[2] = 0.0f;
        arg1[3] = 1.0f;
    }
}

s32 fn_801E98FC(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_801F50F0(void *);
    
    s32 found;
    s32 i;
    Puppet801E4380 *p;

    found = -1;
    for (i = 0; i < 3; i++) {
        p = arg0->fA0[i];
        if (p != NULL && arg1 == fn_801F50F0(p)) {
            found = i;
        }
    }
    if (found < 0) {
        fn_800179FC(arg0, "[AMV] SetPuppetParam Error : Bad CharID");
        return 0;
    }
    arg0->f48C[found].f4 = arg2;
    if (arg3 > -1) {
        arg0->f48C[found].fC = arg3;
    }
    return 1;
}

void fn_801E99AC(Obj80408900_801E4380 *arg0, T801E99AC_arg1 *arg1, s32 arg2) {
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_CommitLight(void *);
M2C_UNK HyLight_SetDirectional(s32,void *,void *);
M2C_UNK HyLight_SetAmbient(s32,void *);
M2C_UNK HyLightSet_SetAmbient(s32,s32);
M2C_UNK HyLightSet_SetLight(s32,s32,s32);
extern const f32 lbl_803C5D70[][12];

f32 color[4];
union { f32 f[4]; s32 i[4]; } pos;
f32 params[4];
s32 type, handle, handle2, index;
s32 subtype;
f32 *p;
f32 w2,z2,y2,x2,c,b,a;
f32 w,z,y,x;
f32 scale;
f32 size;
type=fn_801E7A80(arg0)*6;
subtype=fn_801E7ABC(arg0);
index=subtype+type;
if(arg2){
size=lbl_803C5D70[index][0];
HyEnv_CommitAttr(arg1);
arg1->f120->f3C=size;
}
index *= 0x30;
p=(f32 *)((u8 *)lbl_803C5D70+index);
scale=1.0f;
x=scale*p[1];y=scale*p[2];z=scale*p[3];w=scale*p[4];
color[0]=x;color[1]=y;color[2]=z;color[3]=w;
HyLight_SetAmbient(((s32)arg0->fEC),color);
handle=((s32)arg0->fEC);
HyEnv_CommitLight(arg1);
HyLightSet_SetAmbient(arg1->f180,handle);
p=(f32 *)(index+(s32)lbl_803C5D70);
x2=p[5];y2=p[6];z2=p[7];w2=p[8];
pos.i[0]=0;
a=p[9];
pos.i[1]=0;
b=p[10];
pos.i[2]=0;
c=p[11];
pos.i[3]=0;
pos.f[0]=a;pos.f[1]=b;pos.f[2]=c;
params[0]=x2;params[1]=y2;params[2]=z2;params[3]=w2;
HyLight_SetDirectional(arg0->fF0,pos.f,params);
handle2=arg0->fF0;
HyEnv_CommitLight(arg1);
HyLightSet_SetLight(arg1->f180,0,handle2);
}

void fn_801E9B14(Obj80408900_801E4380 *arg0, s32 arg1) {
    void fn_801E9B78(Obj80408900_801E4380 *);
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    M2C_UNK fn_8001788C(void *, const char *, ...);

    fn_801E9B78(arg0);
    arg0->fF8 = GnkMsPlayVoiceById(arg1, 0, 0);
    fn_8001788C(arg0, "[AMV] PlayCTronCatch");
}

void fn_801E9B78(Obj80408900_801E4380 *arg0);

void fn_801E9B78(Obj80408900_801E4380 *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp_r0;

    temp_r0 = arg0->fF8;
    if (temp_r0 != -1) {
        GnkMsStopVoice(temp_r0);
        arg0->fF8 = -1;
    }
}

void fn_801E9BBC(Obj80408900_801E4380 *arg0) {
    M2C_UNK GnkMsIsVoicePlayEnd(s32);
    GnkMsIsVoicePlayEnd(arg0->fF8);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AmvControl_Slot38(Obj80408900_801E4380 *arg0,void *arg1,Obj80408900_801E4380 *arg2) {
void *IzHslElement_AddChild(void*);
void *IzStringRep_Create(void*,s8*,s32,s32);
s32 strlen(s8*);
s32 fn_801E0B18(void*);s32 fn_801E0E94(void*);s32 fn_801E0EA4(void*);
M2C_UNK fn_801F52EC(s32,M2C_UNK*);
s32 AmvEventGetEvent(s32);s32 fn_801EF138(s32,s32);

u8 *pos;
Obj80408900_801E4380 *b; /* steps one record (0x24 bytes) through the object */
s32 count,i;
T801E9BC4_node *root;
root=(T801E9BC4_node *)IzHslElement_AddChild(arg1);
root->f4=1;root->f10=2;
{T801E61C4_type *ref=root->f8;if(ref && --ref->f8==0)IzFree(ref,0);}
if((s8 *)arg2 && *(s8 *)arg2) {s32 len=strlen((s8 *)arg2);void *str;if(!(s8 *)arg2 || len<=0)str=0;else str=IzStringRep_Create(&root->f8,(s8 *)arg2,len,0);root->f8=(T801E61C4_type *)str;}
else root->f8=0;
arg1=(void*)fn_801E61BC(arg0);
if(arg1) {arg0->f46C=fn_801E0B18(arg1);arg0->f470=fn_801E0E94(arg1);arg0->f474=fn_801E0EA4(arg1);}
else {arg0->f46C=0;arg0->f470=0;arg0->f474=0;}
arg2=arg0;b=arg0;pos=(u8*)&arg0->f48C[0].f14;i=0;
do {s32 obj=(s32)arg2->fA0[0];if(obj)fn_801F52EC(obj,(s32*)pos);
else {b->f48C[0].f1C=0.0f;b->f48C[0].f18=0.0f;b->f48C[0].f14=0.0f;b->f48C[0].f20=1.0f;}
i++;arg2 = (Obj80408900_801E4380 *)(&arg2->f4);pos+=0x24;b=(Obj80408900_801E4380 *)&b->f24;
}while(i<3);
{s32 value=1;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f460;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
if(arg0->fB0) {{s32 value=arg0->f45C;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}} else {{s32 value=-1;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}}
{s32 value=arg0->f468;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f46C;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f470;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f474;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f478;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f47C;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f480;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f488;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
i=0;
do {
{s32 value=arg0->f48C[i].f0;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].f4;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].f8;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].fC;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].f10;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{f32 value=arg0->f48C[i].f14;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=1;node->fCf=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{f32 value=arg0->f48C[i].f18;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=1;node->fCf=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{f32 value=arg0->f48C[i].f1C;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=1;node->fCf=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
i++;
}while(i<3);
{s32 value=arg0->f464;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);Str801E4380 *str;node->f4=0;node->f10=2;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}str=arg0->f4FC;if(str)str->f8++;node->f8=(T801E61C4_type *)str;}
{T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);Str801E4380 *str;node->f4=0;node->f10=2;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}str=arg0->f4F8;if(str)str->f8++;node->f8=(T801E61C4_type *)str;}
if(arg0->fB0) {
s32 j;
count=AmvEventGetEvent(((s32)arg0->fB0));
{s32 value=count;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
for(j=0;j<count;j++){{s32 value=fn_801EF138(((s32)arg0->fB0),j);T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}}
} else {{s32 value=0;T801E9BC4_node *node=(T801E9BC4_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}}
}
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801EA510(Obj80408900_801E4380 *arg0){
u64 IzHslNode_GetChild(void*,s32);u64 IzHslNode_GetValue(void*);u64 IzHslNode_GetNext(void*);
void MrsUnit_SetResult(void*,s32*);char *GnkMainHeapAlloc(s32,s32);M2C_UNK fn_8001788C(void *, const char *, ...);M2C_UNK fn_800179FC(void *, const char *, ...);void *IzStringRep_Create(void*,s8*,s32,s32);s32 strlen(s8*);

ScriptPairEA510 src;ScriptWordEA510 x;
ScriptWordEA510 t0;
ScriptWordEA510 t1;
ScriptWordEA510 t2;
ScriptWordEA510 t3;
ScriptWordEA510 t4;
ScriptWordEA510 t5;
ScriptWordEA510 t6;
ScriptWordEA510 t7;
ScriptWordEA510 t8;
ScriptWordEA510 t9;
ScriptWordEA510 t10;
ScriptWordEA510 t11;
ScriptWordEA510 t12;
ScriptWordEA510 t13;
ScriptWordEA510 t14;
ScriptWordEA510 t15;
ScriptWordEA510 t16;
ScriptWordEA510 t17;
ScriptWordEA510 t18;
ScriptWordEA510 t19;
ScriptWordEA510 t20;
ScriptWordEA510 t21;
ScriptWordEA510 t22;
ScriptWordEA510 t23;
ScriptWordEA510 t24;
ScriptWordEA510 t25;
ScriptWordEA510 t26;
ScriptWordEA510 t27;
ScriptWordEA510 t28;
ScriptWordEA510 t29;
ScriptWordEA510 t30;
ScriptWordEA510 t31;
ScriptWordEA510 t32;
ScriptWordEA510 t33;
ScriptWordEA510 t34;
ScriptWordEA510 t35;
ScriptWordEA510 t36;
ScriptWordEA510 t37;
ScriptWordEA510 t38;
ScriptWordEA510 t39;
ScriptWordEA510 t40;
ScriptWordEA510 t41;
ScriptWordEA510 t42;
ScriptWordEA510 t43;
ScriptWordEA510 t44;
ScriptWordEA510 t45;
ScriptWordEA510 t46;
ScriptWordEA510 t47;
ScriptWordEA510 t48;
s32 zero0,zero1,zero2,zero3;
s32 j;s8 *str;Obj80408900_801E4380 *p; /* steps one record (0x24 bytes) through the object */ s32 i;Str801E4380 *obj;Str801E4380 *res;s32 len;
ScriptPairEA510 *input=arg0->f38;
src.hi=input->hi;src.lo=input->lo;
t0.v=IzHslNode_GetChild(&src,0);x=t0;t1.v=IzHslNode_GetValue(&x);
if(t1.i.lo){t2.v=IzHslNode_GetNext(&x);x=t2;}else{zero0=0;MrsUnit_SetResult(arg0,&zero0);return;}
if(arg0->f58==0)goto stage0;if(arg0->f58==1)goto stage1;return;{ /* goto ladder: a switch compiles to a different compare sequence */
stage0:
t3.v=IzHslNode_GetValue(&x);arg0->f460=t3.i.lo;
t4.v=IzHslNode_GetNext(&x);x=t4;
t5.v=IzHslNode_GetValue(&x);arg0->f45C=t5.i.lo;
t6.v=IzHslNode_GetNext(&x);x=t6;
t7.v=IzHslNode_GetValue(&x);arg0->f468=t7.i.lo;
t8.v=IzHslNode_GetNext(&x);x=t8;
t9.v=IzHslNode_GetValue(&x);arg0->f46C=t9.i.lo;
t10.v=IzHslNode_GetNext(&x);x=t10;
t11.v=IzHslNode_GetValue(&x);arg0->f470=t11.i.lo;
t12.v=IzHslNode_GetNext(&x);x=t12;
t13.v=IzHslNode_GetValue(&x);arg0->f474=t13.i.lo;
t14.v=IzHslNode_GetNext(&x);x=t14;
t15.v=IzHslNode_GetValue(&x);arg0->f478=t15.i.lo;
t16.v=IzHslNode_GetNext(&x);x=t16;
t17.v=IzHslNode_GetValue(&x);arg0->f47C=t17.i.lo;
t18.v=IzHslNode_GetNext(&x);x=t18;
t19.v=IzHslNode_GetValue(&x);arg0->f480=t19.i.lo;
t20.v=IzHslNode_GetNext(&x);x=t20;
t21.v=IzHslNode_GetValue(&x);arg0->f488=t21.i.lo;
t22.v=IzHslNode_GetNext(&x);x=t22;
p=arg0;i=0;do {
t23.v=IzHslNode_GetValue(&x);p->f48C[0].f0=t23.i.lo;
t24.v=IzHslNode_GetNext(&x);x=t24;
t25.v=IzHslNode_GetValue(&x);p->f48C[0].f4=t25.i.lo;
t26.v=IzHslNode_GetNext(&x);x=t26;
t27.v=IzHslNode_GetValue(&x);p->f48C[0].f8=t27.i.lo;
t28.v=IzHslNode_GetNext(&x);x=t28;
t29.v=IzHslNode_GetValue(&x);p->f48C[0].fC=t29.i.lo;
t30.v=IzHslNode_GetNext(&x);x=t30;
t31.v=IzHslNode_GetValue(&x);p->f48C[0].f10=t31.i.lo;
t32.v=IzHslNode_GetNext(&x);x=t32;
t33.v=IzHslNode_GetValue(&x);p->f48C[0].f14=t33.f.lo;
t34.v=IzHslNode_GetNext(&x);x=t34;
t35.v=IzHslNode_GetValue(&x);p->f48C[0].f18=t35.f.lo;
t36.v=IzHslNode_GetNext(&x);x=t36;
t37.v=IzHslNode_GetValue(&x);p->f48C[0].f1C=t37.f.lo;
t38.v=IzHslNode_GetNext(&x);x=t38;
i++;p=(Obj80408900_801E4380 *)&p->f24;}while(i<3);
t39.v=IzHslNode_GetValue(&x);arg0->f464=t39.i.lo;
t40.v=IzHslNode_GetNext(&x);x=t40;
t41.v=IzHslNode_GetValue(&x);str=(s8*)t41.i.lo;obj=arg0->f4FC;if(obj && --obj->f8==0)IzFree(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=(Str801E4380 *)IzStringRep_Create(&arg0->f4FC,str,len,0);arg0->f4FC=res;}else arg0->f4FC=0;
t42.v=IzHslNode_GetNext(&x);x=t42;
t43.v=IzHslNode_GetValue(&x);str=(s8*)t43.i.lo;obj=arg0->f4F8;if(obj && --obj->f8==0)IzFree(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=(Str801E4380 *)IzStringRep_Create(&arg0->f4F8,str,len,0);arg0->f4F8=res;}else arg0->f4F8=0;
t44.v=IzHslNode_GetNext(&x);x=t44;
t45.v=IzHslNode_GetValue(&x);arg0->f484=t45.i.lo;
t46.v=IzHslNode_GetNext(&x);x=t46;
if(arg0->f484>0){arg0->fF4=(s32)GnkMainHeapAlloc(arg0->f484,0);if(!arg0->fF4)goto fail;
for(j=0;j<arg0->f484;j++){t47.v=IzHslNode_GetValue(&x);((char *)arg0->fF4)[j]=t47.i.lo;t48.v=IzHslNode_GetNext(&x);x=t48;
}}
fn_801E9400(arg0,0x11,1);fn_801E9400(arg0,0x12,1);
if(arg0->f468==6)fn_801E9400(arg0,0x13,1);
if(arg0->f45C>=0)fn_801E5770(arg0, arg0->f460, arg0->f45C);
arg0->f55C=1;arg0->f58++;
stage1:
if(arg0->f45C<0 && !fn_801E9438(arg0,4)){
fn_801E9400(arg0,0x11,0);fn_801E9400(arg0,0x12,0);fn_8001788C(arg0,"[AMV] Resume Success.");zero1=0;MrsUnit_SetResult(arg0,&zero1);}
if(!fn_801E9438(arg0,0x11)){fn_8001788C(arg0,"[AMV] Resume Success.");zero2=0;MrsUnit_SetResult(arg0,&zero2);}return;
}return;
fail:fn_800179FC(arg0,"[AMV] Resume Failed");arg0->f500=-1;arg0->f4|=0x40000000;zero3=0;MrsUnit_SetResult(arg0,&zero3);
}
#pragma pop

void fn_801EAC8C(Obj80408900_801E4380 *arg0);

void fn_801EAC8C(Obj80408900_801E4380 *arg0) {
    s32 fn_8000F1B8();
    s32 fn_800160C8();

    arg0->f488 = 0;
    arg0->f488 |= 0x1000;
    if (fn_800160C8() == 0xFA0 && fn_8000F1B8() == 0) {
        fn_801E9400(arg0, 0xE, 1);
    } else {
        fn_801E9400(arg0, 0xE, 0);
    }
}

void fn_801EACFC(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 MrsGetUnit(s32);
    s32 fn_800DB500(void);
    void fn_801E0EF8(void *, s32);
    s32 fn_801E13CC(void *);
    s32 fn_801F50DC(s32);
    
    void *mgr;
    Puppet801E4380 *obj;
    s32 state;
    s32 i;
    u8 *p;

    mgr = fn_801E61BC(arg0);
    if (mgr == NULL) {
        fn_800179FC(arg0, "[AMV] AMConductor Error (Can't Get CTron)");
        arg0->f500 = -1;
        arg0->f4 |= 0x40000000;
    }
    obj = (Puppet801E4380 *)MrsGetUnit(0x1003);
    if (obj == NULL) {
        fn_800179FC(arg0, "[AMV] AMConductor Error (Can't Get ADV Log.)");
        arg0->f500 = -1;
        return;
    }
    state = arg0->f500;
    if (state == 1 || (u32) (state - 0x10) <= 1) {
        fn_801E9400(arg0, 2, 0);
    } else {
        fn_801E9400(arg0, 2, 1);
    }
    if (obj->f5C == 2 || fn_800DB500() != 0 || arg0->f47C != 0) {
        fn_801E9400(arg0, 2, 1);
    }
    if (fn_801E13CC(mgr) != 0) {
        fn_801E9400(arg0, 3, 1);
    } else {
        fn_801E9400(arg0, 3, 0);
    }
    if (arg0->f500 == 0x11 && obj->f5C != 2) {
        fn_801E0EF8(mgr, 1);
    } else {
        fn_801E0EF8(mgr, 0);
    }
    i = 0;
    
    while (i < 3) {
        s32 o = (s32)arg0->fA0[i];
        if (o != 0 && fn_801F50DC(o) == 4) {
            fn_801E0EF8(mgr, 0);
        }
        i++;
        
    }
}

void fn_801EAEB8(Obj80408900_801E4380 *arg0) {
s32 AmvEventGetStartPlace(void*); s32 AmvEventGetHost(s32,s32);
M2C_UNK fn_801EF864(s32,s32); 

s32 value,other;void *p;
arg0->f50C=-1;
arg0->f510=4;
arg0->f514=0;
arg0->f520=3;
arg0->f52C=-1;
arg0->f534=-1;
if(fn_801E9438(arg0,17)!=0 && fn_801E9438(arg0,24)==0) {
p=fn_801E61BC(arg0);if(p) fn_801E0B20(p,arg0->f46C);
if(arg0->fB0!=0 && arg0->fF4!=0) {fn_801EF864(((s32)arg0->fB0),arg0->fF4);GnkMainHeapFree(((void *)arg0->fF4),0);arg0->fF4=0;}
} else {arg0->f464=0;arg0->f47C=0;arg0->f480=0;}
fn_801E9400(arg0,13,1);
if(fn_801E9438(arg0,7)!=0 && (fn_801E9438(arg0,17)==0 || fn_801E9438(arg0,24)!=0)) {
value=AmvEventGetStartPlace(((void *)arg0->fB0));
arg0->f468=value/100-1;
fn_801EC764(arg0,-1);
arg0->f48C[0].f8=value;
arg0->f48C[0].f0=AmvEventGetHost(((s32)arg0->fB0),0);
arg0->f48C[0].f4=1;
arg0->f48C[0].f10|=0x82;
arg0->f48C[0].f14=arg0->f48C[0].f18=arg0->f48C[0].f1C=0.0f;
arg0->f48C[0].f20=1.0f;
other=AmvEventGetHost(((s32)arg0->fB0),1);
arg0->f48C[1].f0=other;
if(other!=-1) {
arg0->f48C[1].f8=value;
arg0->f48C[1].f4=2;
arg0->f48C[1].fC=0;
arg0->f48C[1].f10|=2;
arg0->f48C[1].f14=arg0->f48C[1].f18=arg0->f48C[1].f1C=0.0f;
arg0->f48C[1].f20=1.0f;
}
fn_801E9400(arg0,24,0);
}}

void *fn_801F0698(void *);
void *AmvWorld_ctor(void *, void *, void *, s32, s32);
void *AmvMap_ctor(void *, void *, void *, s32);
void fn_801EB0B4(Obj80408900_801E4380 *arg0) {
    MrsUnit *obj;

    if (arg0->f468 == 6) {
        if (arg0->f94 == NULL) {
            obj = (MrsUnit *)GnkTask_New(0xC8);
            if (obj != NULL) {
                obj = (MrsUnit *)AmvWorld_ctor(obj, arg0, fn_801F0698(arg0->fB4),
                                  arg0->f510, arg0->f538);
            }
            arg0->f94 = obj;
        }
    } else if (arg0->f9C == NULL && fn_801E9438(arg0, 0xD) != 0) {
        obj = (MrsUnit *)GnkTask_New(0x400);
        if (obj != NULL) {
            obj = (MrsUnit *)AmvMap_ctor(obj, arg0, fn_801F0698(arg0->fB4),
                              arg0->f468);
        }
        arg0->f9C = (Scene801E4380 *)obj;
    }
}

void fn_801EB190(Obj80408900_801E4380 *arg0) {
    s32 GnkTask_New(s32);
    s32 AmvFile_GetPuppetFile(s32, s32);
    s32 AmvPuppet_ctor(s32, void *, s32, void *, s32);
    Puppet801E4380 *obj;
    Obj80408900_801E4380 *child;
    Obj80408900_801E4380 *entry;
    u8 *info;
    s32 i;

    info = (u8 *)&arg0->f48C;
    i = 0;
    child=arg0;
    entry=arg0;
    do {
        if ((s32)child->fA0[0] == 0 && entry->f48C[0].f0 != -1) {
            obj = (Puppet801E4380 *)(GnkTask_New(0x118));
            if (obj != 0) {
                obj = (Puppet801E4380 *)(AmvPuppet_ctor((s32)obj, arg0, AmvFile_GetPuppetFile(((s32)arg0->fB4), i), info, i));
            }
            child->fA0[0] = obj;
        }
        i++;
        child=(Obj80408900_801E4380 *)&child->f4;
        entry=(Obj80408900_801E4380 *)&entry->f24;
        info += 0x24;
    } while (i < 3);
}

void fn_801EB238(Obj80408900_801E4380 *arg0) {
    extern const s32 lbl_803C5C98[];
    s32 fn_801F50DC(s32);
    void fn_801E64AC(Obj80408900_801E4380 *);
    s32 obj;
    s32 kind;
    obj = fn_801E6820(arg0);
    if (obj != 0) kind = fn_801F50DC(obj);
    else kind = -1;
    if (fn_801E9438(arg0, 0xD) != 0 && obj != 0 &&
        ((arg0->f510 == 6 && arg0->f468 != 6) ||
         (arg0->f510 == 4 && arg0->f468 == 5 && kind != 4) ||
         (arg0->f510 == 5 && arg0->f468 == 4 && kind != 4))) {
        if (arg0->f510 == 5 && arg0->f468 == 4) {
            fn_801E6580(arg0, 0xB4);
        } else {
            fn_801E6580(arg0, lbl_803C5C98[arg0->f468]);
        }
        fn_801E9698(arg0, 0);
    } else {
        fn_801E64AC(arg0);
    }
}

void fn_801EB34C(Obj80408900_801E4380 *arg0);

void fn_801EB34C(Obj80408900_801E4380 *arg0) {
    M2C_UNK IzString_Format(const void *, const void *, ...);

    arg0->f460 = 0;
    arg0->f45C = -1;
    arg0->f478 = 0;
    arg0->f47C = 0;
    fn_801EC764(arg0, -1);
    IzString_Format((u8 *)&arg0->f4FC, "");
    IzString_Format((u8 *)&arg0->f4F8, "");
}

void fn_801EB3C4(Obj80408900_801E4380 *arg0){
s32 fn_801EBE6C(Obj80408900_801E4380 *);s32 fn_801F083C(s32);void *fn_801F0ED0(s32,s32);
s32 fn_801F0F1C(s32);s32 fn_801F0F54(s32);void *fn_801F0F8C(s32);
s32 fn_801F4FE8(void*,s32);M2C_UNK fn_801F4FFC(s32,s32,s32,s32);
s32 fn_801F50DC(s32);M2C_UNK fn_801F5130(s32,void*);
void fn_801F5304(s32,s32);void fn_801F5408(s32,s32);void fn_801F54A4(s32,void*,s32);
s32 fn_801F7A94(s32);
u8 sp8[12];Obj80408900_801E4380 *p,*q;u8 *r;s32 i,n,id;
fn_801E2980(arg0->fAC,arg0->f468);
if(fn_801E9438(arg0,17)){
fn_801E0DE8(fn_801E61BC(arg0),arg0->f470);
fn_801E0E9C(fn_801E61BC(arg0),arg0->f474);
}
arg0->f514=0;
fn_801EBE6C(arg0);
if(arg0->f94!=0)return;
switch(arg0->f520){
case 0:{
s32 i,n;Obj80408900_801E4380 *p,*q;
n=(arg0->f468+1)*100;
fn_801E9400(arg0,10,1);
for(i=0,p=arg0,q=arg0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4,q=(Obj80408900_801E4380 *)&q->f24){
if((s32)p->fA0[0]&&fn_801F50DC((s32)p->fA0[0])!=6&&(fn_801F4FE8(p->fA0[0],7)||fn_801F50DC((s32)p->fA0[0])!=4)){
if(arg0->f558){
fn_801F5194(p->fA0[0],(void *)q->f48C[0].f8);
fn_801E9400(arg0,10,0);
}else if(arg0->f510==5&&arg0->f468==4){
fn_801F5130((s32)p->fA0[0],fn_801F0ED0(51,fn_801F50DC((s32)p->fA0[0])));
if(fn_801F4FE8(p->fA0[0],7))fn_801F4FFC((s32)p->fA0[0],4,507,0);
}else{
fn_801F5194(p->fA0[0],fn_801F0F8C(arg0->f468));
if(fn_801F4FE8(p->fA0[0],7))fn_801F4FFC((s32)p->fA0[0],4,n,0);
}}}break;}
case 1:{
s32 id,i;Obj80408900_801E4380 *p;
id=fn_801F7A94(fn_801E69F4(arg0));
for(i=0,p=arg0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4){
if((s32)p->fA0[0]&&fn_801F50DC((s32)p->fA0[0])!=6){
if(arg0->f510==5&&arg0->f468==4)fn_801F5194(p->fA0[0],(void*)42);
else fn_801F5194(p->fA0[0],fn_801F0F8C(arg0->f468));
if(fn_801F4FE8(p->fA0[0],7))fn_801F4FFC((s32)p->fA0[0],4,id,0);
}}break;}
case 3:{
s32 id,i;Obj80408900_801E4380 *p,*q;
for(i=0,p=arg0,q=arg0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4,q=(Obj80408900_801E4380 *)&q->f24){
if((s32)p->fA0[0]&&fn_801F50DC((s32)p->fA0[0])!=6){
id=fn_801F083C(q->f48C[0].f8);
fn_801F5194(p->fA0[0],(void *)q->f48C[0].f8);
fn_801F5304((s32)p->fA0[0],fn_801F0F1C(id));
}}break;}
}
for(i=0,p=arg0,q=arg0,r=(u8*)arg0+0x4A0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4,q=(Obj80408900_801E4380 *)&q->f24,r+=36){
if((s32)p->fA0[0]){
if(fn_801F50DC((s32)p->fA0[0])==2)fn_801F5408((s32)p->fA0[0],1);
else if(fn_801F50DC((s32)p->fA0[0])==6){
id=fn_801F083C(q->f48C[0].f8);
fn_801F5130((s32)p->fA0[0],fn_801F0ED0(id,1));
fn_801F5304((s32)p->fA0[0],fn_801F0F54(id));
}
if(fn_801E9438(arg0,17)){
fn_801F5130((s32)p->fA0[0],r);
if(fn_801F4FE8(p->fA0[0],7)){
fn_801E29A8(arg0->fAC,(s32)sp8,arg0->f468);
fn_801F54A4((s32)p->fA0[0],sp8,0);
}}}}
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801EB7A4(Obj80408900_801E4380 *arg0) {
s32 ScrSystem_Get(void);
s32 ScrSystem_FindHandle(s32,s32);
s32 MrsGetUnit(s32);
s32 AmvEventGetWatch(s32);
s32 AmvEventGetFinish(s32);
s32 AmvEventGetTimeUpModule(s32);
s32 ScrSystem_CreateHandle(s32,s32,s32,s32,s32);
M2C_UNK fn_8001788C(void *, const char *, ...);
M2C_UNK fn_800179FC(void *, const char *, ...);
M2C_UNK ScrReadFlag(void*,s32,s32);
void MrsUnit_PostCommand2(void*,s32,void*,void*);
void fn_801F1C40(void*);
void fn_801F53F8(void*,s32);
void fn_801ECA0C(Obj80408900_801E4380 *);
M2C_UNK fn_801EC764(Obj80408900_801E4380 *,s32);

Variant v;
s32 command;
f32 value;
MrsUnit *p; T_fn_801EB7A4_manager *manager; void *owner;
s32 threshold,id;
s32 i; struct {s32 value;} j,k;struct {Obj80408900_801E4380 *p;} rec,child; Obj80408900_801E4380 *q;
p=(MrsUnit *)((void*)ScrSystem_FindHandle(ScrSystem_Get(),arg0->f464));
manager=(T_fn_801EB7A4_manager *)MrsGetUnit(0x1000);
owner=fn_801E61BC(arg0);
if(p) {p->f4|=0x1000;return;}
for(;;) {
if(fn_801E9438(arg0,15)) {
if(manager->f4&0x80000000) return;
break;
}
arg0->f480=arg0->f47C;
arg0->f47C=0;
arg0->f464=0;
if(AmvEventGetWatch(((s32)arg0->fB0)) && !fn_801E9438(arg0,23)) {
threshold=AmvEventGetFinish(((s32)arg0->fB0));
if(fn_801E0B18(owner)>=threshold) {
id=AmvEventGetTimeUpModule(((s32)arg0->fB0));
if(id) {
arg0->f464=ScrSystem_CreateHandle(ScrSystem_Get(),arg0->f460,id,1,0);
arg0->f47C=2;
fn_8001788C(arg0,"[AMV] AMConductor : Run Module [%s]",id);
} else {fn_800179FC(arg0,"[AMV] AMConductor : TimeUpModule Error");arg0->f500=-1;}
return;
}
}
ScrReadFlag(&v,2,1);
{ f32 result;
if(v.type==0) result=(f32)v.value.i;
else if(v.type==1) result=v.value.f;
else result=0.0f;
value=result; }
command=0;
MrsUnit_PostCommand2(manager,0x10001001,&command,&value);
if(&v.obj != NULL) { T801E61C4_type *ref=(T801E61C4_type *)v.obj; if(ref != NULL) {s32 count=ref->f8-1;ref->f8=count;if(count==0) IzFree(ref,0);}}
fn_801E9400(arg0,15,1);
}
if(arg0->f98) {
arg0->f528=-1;
fn_801F1C40(arg0->f98);
}
fn_801E9400(arg0,15,0);
{q=arg0;for(i=0;i<3;i++,q=(Obj80408900_801E4380 *)&q->f4) if(q->fA0[0]) fn_801F53F8(q->fA0[0],0);}
switch(arg0->f480) {
case 4: {
rec.p=arg0;child.p=arg0;
for(j.value=0;j.value<3;j.value++,rec.p=(Obj80408900_801E4380 *)(&rec.p->f24),child.p=(Obj80408900_801E4380 *)(&child.p->f4)) {
if(rec.p->f48C[0].f4==6) {
fn_801EC764(arg0,j.value);
if(((VChild *)child.p->fA0[0])) {
((VChild *)child.p->fA0[0])->destroy();
child.p->fA0[0]=0;
}
}
}
break; }
case 6:
fn_801ECA0C(arg0);
fn_801E1348(owner);
arg0->f500=17;
return;
default: {
rec.p=arg0;
for(k.value=0;k.value<3;k.value++,rec.p=(Obj80408900_801E4380 *)(&rec.p->f24)) if(rec.p->f48C[0].f4==6) fn_801EC764(arg0,k.value);
break; }
}
if(fn_801E0E94(owner)) fn_801E1018(owner);
if(arg0->f50C==-1 || (arg0->f468!=6 && arg0->f50C==6)) fn_801E64AC(arg0);
if(arg0->f50C==-1) {
if((u32)(arg0->f480-3)<=1) fn_801E9698(arg0, 4);
else fn_801E9698(arg0, 3);
fn_801E9400(arg0,13,0);
arg0->f500=7;
} else fn_801E6648(arg0, arg0->f50C, 0);
}
#pragma opt_lifetimes reset
void fn_801F531C(void *);
void fn_801EBB88(Obj80408900_801E4380 *arg0) {
    u8 *p;
    u8 *q;
    s32 i;
    if (fn_801E9438(arg0, 0xD) != 0) {
        if (arg0->f98 != 0) {
            ((VChild *)arg0->f98)->destroy();
            arg0->f98 = 0;
        }
        if (arg0->f94 != 0) {
            ((VChild *)arg0->f94)->destroy();
            arg0->f94 = 0;
        }
    }
    
    
    for (i = 0; i < 3; i++) {
        if ((s32)arg0->fA0[i] != 0) {
            if ((arg0->f48C[i].f10 & 0x80) || fn_801E9438(arg0, 0xD) == 0) {
                fn_801F531C(arg0->fA0[i]);
            } else if (arg0->f48C[i].f4 == 2) {
                fn_801F531C(arg0->fA0[i]);
            } else if (fn_801E9438(arg0, 0x11) == 0 && fn_801E9438(arg0, 0x12) == 0) {
                arg0->f48C[i].f0 = -1;
                if (((VChild *)arg0->fA0[i]) != 0) {
                    ((VChild *)arg0->fA0[i])->destroy();
                    ((VChild *)arg0->fA0[i]) = 0;
                }
            }
        }
        
        
    }
}

void fn_801EBCCC(Obj80408900_801E4380 *arg0) {
s32 j;
Obj80408900_801E4380 *iter; /* steps one puppet slot (4 bytes) */
s32 i;
Obj80408900_801E4380 *base=arg0; /* steps one message entry (0x10 bytes) in the second loop */
VChild *p;
Obj803DFE00V *owned;
p=base->fE4; if(p) {p->v3(); base->fE4=0;}
p=base->fE8; if(p) {p->v3(); base->fE8=0;}
p=((VChild *)base->f98); if(p) {p->destroy(); base->f98=0;}
p=((VChild *)base->f94); if(p) {p->destroy(); base->f94=0;}
p=base->fB0; if(p) {p->destroy(); base->fB0=(s32)NULL;}
fn_801EAC8C(base);
iter=base;
for(i=0;i<3;i++,iter=(Obj80408900_801E4380 *)&iter->f4) {
p=(VChild *)iter->fA0[0]; if(p) {p->destroy(); iter->fA0[0]=0;}
}
fn_801EC764(base,-1);
for(j=0;j<0x36;j++,base=(Obj80408900_801E4380 *)&base->f10) {
owned=((Obj803DFE00V *)base->fFC[0].f0);
if(owned) {delete owned; base->fFC[0].f0=0;}
if(base->fFC[0].f4) {GnkMainHeapFree(base->fFC[0].f4,0); base->fFC[0].f4=NULL;}
}
}

s32 fn_801EBE6C(Obj80408900_801E4380 *arg0);

s32 fn_801EBE6C(Obj80408900_801E4380 *arg0) {
    void *GnkNew(s32);
    s32 HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK HyCalcScreenTexSize(s32 *, s32 *, s32);
    s32 spC;
    s32 sp8;
    void *obj;
    s32 var_r3;

    if (arg0->fD4 == 0) {
        HyCalcScreenTexSize(&spC, &sp8, 0x11);
        obj = GnkNew(0x40);
        var_r3 = (s32) obj;
        if (obj != NULL) {
            var_r3 = HyTexSurface_ctor2(obj, spC, sp8, 0xF3000011, 0, 0, 0);
        }
        arg0->fD4 = var_r3;
    }
    if (arg0->fD4 != 0) {
        return 1;
    }
    return 0;
}

s32 fn_801EBEFC(Obj80408900_801E4380 *arg0) {
void *GnkNew(s32);
s32 HyTexSurface_ctor2(void *,s32,s32,u32,s32,s32,s32);
void fn_801EC004(Obj80408900_801E4380 *);
M2C_UNK fn_8001BA88(s32,s32,s32);
VChild *p;
VChild *c; VChild *b; VChild *a;
fn_801EC004(arg0);
p=(VChild *)GnkNew(0x40);
a=p;
if(p) a=(VChild *)(HyTexSurface_ctor2(p,0x40,0x40,0xF3000002,0,0,0));
arg0->fD8[0]=a;
if(a){
p=(VChild *)GnkNew(0x40);b=p;
if(p)b=(VChild *)(HyTexSurface_ctor2(p,0x40,0x40,0xF3000002,0,0,0));
arg0->fD8[1]=b;
if(b){
p=(VChild *)GnkNew(0x40);c=p;
if(p)c=(VChild *)(HyTexSurface_ctor2(p,0x40,0x40,0xF3000002,0,0,1));
arg0->fD8[2]=c;
if(c){fn_8001BA88((s32)arg0->fD8[0],(s32)arg0->fD8[1],(s32)c);return 1;}
}}
fn_801EC004(arg0);return 0;
}

M2C_UNK fn_8001BA88(s32, s32, s32);
void fn_801EC004(Obj80408900_801E4380 *arg0) {
    VChild *zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (arg0->fD8[i] != NULL) {
            arg0->fD8[i]->v3();
            arg0->fD8[i] = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

M2C_UNK fn_801F4F70(void *, s32, s32);
void fn_801EC084(Obj80408900_801E4380 *arg0) {
    T801EC084_p *p;
    s32 i;

    p = (T801EC084_p *)arg0->fAC;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (T801EC084_p *)arg0->fB0;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (T801EC084_p *)arg0->f98;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (T801EC084_p *)arg0->f94;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != NULL) {
            fn_801F4F70(arg0->fA0[i], 1, 0);
        }
    }
}

void fn_801EC150(Obj80408900_801E4380 *arg0) {
    T801EC084_p *obj;
    u8 *p;
    s32 i;

    obj = (T801EC084_p *)arg0->fAC;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    obj = (T801EC084_p *)arg0->fB0;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    obj = (T801EC084_p *)arg0->f98;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    obj = (T801EC084_p *)arg0->f94;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != NULL) {
            fn_801F4F70(arg0->fA0[i], 1, 1);
        }
        
    }
}

void fn_801EC22C(Obj80408900_801E4380 *arg0) {

    s32 i;
    Obj80408900_801E4380 *base; /* steps one record (0x24 bytes) */
    void *p;
    VChild *q;

    switch (arg0->f524) {
    case 0:
        p = (void *)GnkTask_New(0x94);
        if (p != NULL) {
            p = (void *)GnuWipeCircle_ctor((s32)p, GnuWipeManager_Get(), fn_8000FD20(), 0xFFFF);
        }
        arg0->fCC = (s32)p;
        GnuWipeCircle_SetParam((s32)p, 3, 0, 320.0f, 240.0f, 10.0f);
        GnuWipeManager_SetWipe((void *)GnuWipeManager_Get(), ((void *)arg0->fCC));
        GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(), 1);
        fn_801E9400(arg0, 0x1C, 1);
        if (arg0->f98 != NULL) {
            fn_801F1C08(arg0->f98, 0, 0x64);
        }
        q = (VChild *)arg0->fD4;
        if (q != NULL) {
            q->v3();
            arg0->fD4 = (s32)NULL;
        }
        fn_801EC084(arg0);
        p = fn_801E61BC(arg0);
        if (p != NULL) {
            fn_801E1258(p, 2);
        }
        if (fn_801E9438(arg0, 0xE) != 0) {
            arg0->f524 = 3;
            return;
        }
        if (arg0->f560 != NULL && fn_801EDA78(arg0->f560) != 0) {
            arg0->f524 = 1;
        } else {
            arg0->f524 = 3;
        }
        if (arg0->f524 == 1) {
            GnuWipeManager_Start((void *)GnuWipeManager_Get());
        }
        return;
    case 1:
        if (GnuWipeManager_IsBusy((void *)GnuWipeManager_Get()) != 0) {
            return;
        }
        GnuWipeManager_StartOut((void *)GnuWipeManager_Get());
        arg0->f524 = 3;
    case 3:
        if (GnuWipeManager_IsBusy((void *)GnuWipeManager_Get()) != 0) {
            return;
        }
        arg0->f524 = 0;
        arg0->fCC = 0;
        fn_801E9400(arg0, 0x1C, 0);
        if (arg0->f98 != NULL && fn_801E7ABC(arg0) == 5) {
            fn_801F1B84(arg0->f98, 1, 0, 0, 0);
        }
        if (fn_801E9438(arg0, 7) != 0) {
            arg0->f500 = 0x12;
            base = arg0;
            for (i = 0; i < 3; i++) {
                if (arg0->fA0[0] != NULL) {
                    fn_801F5194(arg0->fA0[0], (void *)base->f48C[0].f8);
                }
                arg0 = (Obj80408900_801E4380 *)&arg0->f4;
                base = (Obj80408900_801E4380 *)&base->f24;
            }
        } else {
            arg0->f500 = 0x1F;
        }
        return;
    }
}

s32 GnuWipe_IsBusy(void *);
void GnuWipe_StartOut(void *);

void fn_801ECA0C(Obj80408900_801E4380 *);
void fn_801EC4A0(Obj80408900_801E4380 *arg0) {
MrsUnit *obj =arg0->fC8;
if(!obj && !arg0->fD0) {
fn_801E1258(fn_801E61BC(arg0),0);
if(arg0->f468==6) arg0->f500=16;
else { fn_801E7A54(arg0); arg0->f500=17; } return;
}
switch(arg0->f524) {
case 0: fn_801E7A54(arg0); arg0->f524=1;
case 1:
obj=arg0->fC8; if(obj && GnuWipe_IsBusy(obj)) return;
obj=arg0->fD0; if(obj && GnuWipe_IsBusy(obj)) return;
fn_801ECA0C(arg0); arg0->f524=2;
case 2:
arg0->fBC=(T_fn_801EB7A4_manager *)((s32)MrsGetUnit(0x105));
obj=(MrsUnit *)MrsGetUnit(0x1000); arg0->fC0=(s32)obj;
if(arg0->fBC->f4&0x80000000) return;
if(obj->f4&0x80000000) return;
obj=arg0->fC8;
if(obj) GnuWipe_StartOut(obj);
else { obj=arg0->fD0; if(obj) GnuWipe_StartOut(obj); }
arg0->f524=3; break;
case 3:
if(obj && GnuWipe_IsBusy(obj)) return;
obj=arg0->fD0; if(obj && GnuWipe_IsBusy(obj)) return;
obj=(MrsUnit *)MrsGetUnit(0x120);
if(arg0->f518>=0) {
if(obj && (obj->f4&0x80000000)) return;
arg0->f518=-1;
}
if(arg0->fC8) fn_801E9400(arg0,9,0);
obj=arg0->fC8;
if(obj) {
((VChild *)obj)->destroy();
arg0->fC8=0;
}
obj=arg0->fD0;
if(obj) {
((VChild *)obj)->destroy();
arg0->fD0=0;
}
arg0->f524=0;
fn_801E1258(fn_801E61BC(arg0),0);
if(arg0->f468==6) arg0->f500=16;
else arg0->f500=17;
break;
}
}

void fn_801EC6F0(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_801EF350(s32, s32, s32);
    void *mgr;
    s32 id;

    if (fn_801E9438(arg0, 7) == 0) {
        return;
    }
    mgr = fn_801E61BC(arg0);
    if (mgr == NULL) {
        return;
    }
    id = arg0->f468;
    if (id == -1 || id == 6) {
        return;
    }
    fn_801EF350(((s32)arg0->fB0), arg0->f468, fn_801E0B18(mgr));
}

M2C_UNK fn_801EC764(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 i;
    T_fn_801EC764_slot *slot;
    Rec801E4380 *rec;

    if (arg1 < 0) {
        for (i = 0; i < 3; i++) {
            rec = &arg0->f48C[i];
            rec->f0 = -1;
            rec->f4 = 0;
            rec->f8 = 0;
            rec->fC = 0;
            rec->f10 = 0;
        }
        return (M2C_UNK) arg0;
    }
    slot = (T_fn_801EC764_slot *)((u8 *) arg0 + arg1 * 0x24);
    slot->f48C = -1;
    slot->f490 = 0;
    slot->f494 = 0;
    slot->f498 = 0;
    slot->f49C = 0;
    return (M2C_UNK) slot;
}
f32 fn_801EC7DC(Obj80408900_801E4380 *arg0);

f32 fn_801EC7DC(Obj80408900_801E4380 *arg0) {
s32 fn_801E6AF0(Obj80408900_801E4380 *a0, const f32 *a1, f32 *a2, f32 *a3);
s32 fn_801F50DC(s32);
M2C_UNK fn_801F52EC(s32,M2C_UNK *);
f32 IzVecDistance(void *,s32);

f32 pos[4], hit[4];
f32 high, low, scale, result;
f32 value;
s32 i;
low=0.550000012f;
scale=0.0149999997f;
result=1.0f;
high=result;
i=0;
do {
if((s32)arg0->fA0[i]!=0 && fn_801F50DC((s32)arg0->fA0[i])!=6){
fn_801F52EC((s32)arg0->fA0[i],(M2C_UNK *)pos);
if(fn_801E6AF0(arg0, pos, hit, (f32 *)0)!=0){
hit[1]=pos[1];
value=scale*IzVecDistance(hit,(s32)pos)+low-arg0->f554;
if(value>high) value=high;
else if(value<low) value=low;
if(value<result) result=value;
}}
i++;
}while(i<3);
return result;
}

s32 fn_801EC908(Obj80408900_801E4380 *arg0,f32 *arg1,s32 arg2);

s32 fn_801EC908(Obj80408900_801E4380 *arg0,f32 *arg1,s32 arg2) {
s32 fn_801E6AF0(Obj80408900_801E4380 *a0, const f32 *a1, f32 *a2, f32 *a3);
M2C_UNK IzVec_Copy(s32, s32);
M2C_UNK IzVec_Normalize(void *,void *);
M2C_UNK IzVec_Sub(void *,void *,void *);
M2C_UNK IzVec_Scale(void *,void *,f32);

f32 v[4],hit[4]; s32 count; s32 type;
type=fn_801E7A80(arg0);
if(type==0) { fn_801E9850(arg0, arg1); return 1; }
if(type==1) {
count=0; IzVec_Copy((s32)v,arg2);
v[1]+=5.0f;
if(fn_801E6AF0(arg0, (const float *)arg2, hit, (f32 *)0)!=0) {
IzVec_Sub(arg1,v,hit); IzVec_Normalize(arg1,arg1); IzVec_Scale(arg1,arg1,50.0f);
count++; if(count>=1) return 1;
}
return count;
}
fn_801E9850(arg0, arg1); return 1;
}

void fn_801ECA0C(Obj80408900_801E4380 *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    M2C_UNK MrsUnit_PostCommand3(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    f32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    arg0->fBC = (T_fn_801EB7A4_manager *)MrsGetUnit(0x105);
    spC = 1;
    sp10 = 2;
    sp14 = 1.0f;
    MrsUnit_PostCommand3((s32)arg0->fBC, 0x01051002, &sp14, &sp10, &spC);
    MrsUnit_PostCommand0((s32)arg0->fBC, 0x01051005);
    arg0->fC0 = MrsGetUnit(0x1000);
    sp8 = 0;
    MrsUnit_PostCommand1(arg0->fC0, 0x10001001, &sp8);
}

void fn_801ECAA8(Obj80408900_801E4380 *arg0) {
M2C_UNK GnkSetFrameInterval(s32);
s32 fn_80010D10(void);
s32 MrsGetUnit(s32);
s32 fn_800DB500(void);
s32 fn_802065C0(void*);

s32 state,mode,kind,timer;
void *a; T_fn_801EB7A4_manager *b;
mode=fn_80010D10();
timer=arg0->f534;
if(timer>0) {arg0->f534=timer-1;return;}
state=arg0->f500;
if(state==16 || state==22 || state==27 || state==30 || state==31 || ((kind=arg0->f47C)>0 && kind!=6)) {
if(state==14 && fn_801E9438(arg0,28)==0) {
if(mode!=2) {GnkSetFrameInterval(2);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(2)");}
} else if(mode!=1) {GnkSetFrameInterval(1);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(1)");}
} else if(kind==6 && (((a=(void*)MrsGetUnit(0x1000),b=(T_fn_801EB7A4_manager *)MrsGetUnit(0x1003),a!=0) && fn_802065C0(a)!=0) || (b!=0 && (b->f4&0x1000)) || fn_800DB500()!=0)) {
if(mode!=1) {GnkSetFrameInterval(1);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(1)");}
} else if(mode!=2) {GnkSetFrameInterval(2);fn_8001788C(arg0,"[AMV] _gnkSetFrameCount(2)");}
}

void fn_801ECC68(void) {
    M2C_UNK fn_80372D98(M2C_UNK);
    fn_80372D98(1);
}

#pragma push
s32 fn_801ECC70(Obj80408900_801E4380 *arg0) {
    void *GnkNew(s32);
    char *GnkMainHeapAlloc(s32, s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    void *fn_800B071C(void *, s32);
    char *fn_800B09F4(void *, s32);
    void *GnuTextBuf_ctor(void *, s32, s32);
    M2C_UNK fn_800BA7A4(s32);
    M2C_UNK GnuTextBuf_SetText(void *, s32, s32);
    M2C_UNK fn_800BC65C(void *, s32, s32);
    s32 fn_800BE474(s32, s32);
    Info801E4380 *fn_801F0678(void *);
    M2C_UNK fn_801F072C(void *);
    void *HySprite_ctor2(void *, s32, void *);
    void *HyTexture_ctor(void *, s32, s32);
    s32 HyTexture_IsReady(void *);
    s32 IzStrLen(char *);
    
    s32 data;
    VChild *p;
    Obj80408900_801E4380 *slot;
    s32 res;
    void *reader;
    s32 i;
    char *src;
    char *dst;
    VChild *c;
    s32 w, h;
    char ch;

    data = fn_801F0678(arg0->fB4)->f48;
    if (data == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    if (arg0->fE8 == NULL) {
        p = (VChild *)(GnkNew(0x48));
        if (p != NULL) {
            p = (VChild *)(HyTexture_ctor(p, fn_800BE474(data, 2), 0));
        }
        arg0->fE8 = p;
    }
    if (arg0->fE8 == NULL) goto fail;
    if (HyTexture_IsReady(arg0->fE8) == 0) {
        return 0;
    }
    p = (VChild *)(GnkNew(0x80));
    if (p != NULL) {
        p = (VChild *)(HySprite_ctor2(p, fn_800BE474(data, 1), arg0->fE8));
    }
    arg0->fE4 = p;
    if (p == NULL) goto fail;
    res = fn_800BE474(data, 0);
    reader = GnkNew(8);
    if (reader != NULL) {
        reader = fn_800B071C(reader, res);
    }
    if (reader == NULL) goto fail;
    slot=arg0;
    for (i = 0; i < 0x36; i++, slot=(Obj80408900_801E4380 *)&slot->f10) {
        p = (VChild *)(GnkNew(0xA0));
        if (p != NULL) {
            p = (VChild *)(GnuTextBuf_ctor(p, 1, 1));
        }
        slot->fFC[0].f0 = (Text801E4380 *)p;
        if (p == NULL) goto fail;
        fn_800BA7A4((s32)p);
        GnuTextBuf_SetText(slot->fFC[0].f0, res, i);
        fn_800BC65C(slot->fFC[0].f0, res, i);
        w = slot->fFC[0].f0->f1C;
        h = slot->fFC[0].f0->f20;
        slot->fFC[0].fC = h;
        slot->fFC[0].f8 = w / 2;
        src = fn_800B09F4(reader, i);
        dst = GnkMainHeapAlloc(IzStrLen(src) + 1, 0);
        slot->fFC[0].f4 = dst;
        if (dst == NULL) goto fail;
        while ((ch = *src) != 0) {
            if (ch != '\r' && ch != '\n') {
                *dst++ = ch;
            }
            src++;
        }
        *dst = 0;
    }
    if (reader != NULL) {
        GnkDelete(reader);
    }
    fn_801F072C(arg0->fB4);
    return 1;
fail:
    c = arg0->fE8;
    if (c != NULL) {
        c->v3();
        arg0->fE8 = 0;
    }
    c = arg0->fE4;
    if (c != NULL) {
        c->v3();
        arg0->fE4 = 0;
    }
    if (reader != NULL) {
        GnkDelete(reader);
    }
    fn_800179FC(arg0, "[AMV] Create Tag Failed");
    arg0->f4 |= 0x40000000;
    return 0;
}
#pragma pop

void fn_801ECF10(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 fn_801F0B34(s32, s32);
    M2C_UNK AdvLogWin_TagMessage(s32);
    s32 temp_r0;
    s32 idx;

    temp_r0 = arg0->f52C;
    if (temp_r0 < 0) {
        idx = fn_801F0B34(arg1, arg0->f45C);
    } else {
        idx = fn_801F0B34(arg1, temp_r0);
    }
    if (idx > -1) {
        AdvLogWin_TagMessage((s32)arg0->fFC[idx].f4);
    }
}

s32 fn_801ECF74(Obj80408900_801E4380 *arg0, s32 arg1) {
    return (arg1 % 100) == 50;
}

void fn_801ECFA4(Obj80408900_801E4380 *arg0) {
    arg0->f53C[0] = 0xFFFFFF;
    arg0->f53C[1] = 0xFFFFFF;
    arg0->f53C[2] = 0xFFFFFF;
    arg0->f53C[3] = 0xFFFFFF;
    arg0->f54C = 0xFFFFFF;
    arg0->f550 = 0xFFFFFF;
    fn_801E8040(arg0, 0x1F5, 0);
}

void fn_801ECFD0(Obj80408900_801E4380 *arg0) {
    M2C_UNK fn_800BA7A4(s32);
    Obj80408900_801E4380 *p;
    s32 i;

    p = arg0;
    for (i = 0; i < 0x36; i++) {
        if (p->fFC[0].f0 != 0) {
            fn_800BA7A4((s32)(p->fFC[0].f0));
        }
        p = (Obj80408900_801E4380 *)(&p->f10);
    }
}

extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvControl_vtbl[16] = {
    0, 0, &AmvControl_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &AmvControl_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &AmvControl_Slot38, &MrsUnit_PrintStatus
};  /* 0x80408900 size 0x40 */

extern const Block6648 lbl_803C6300 = {
    0x4313999A, 0x418E6666, 0x42333333, 0
};  /* 0x803C6300 size 0x10 */
extern const Block6648 lbl_803C6310 = {
    0x42EF6666, 0x4190CCCD, 0xC2060000, 0
};  /* 0x803C6310 size 0x10 */

/* static initialiser of the command table (was text_801ED024.c) */
/* pointer to member function: {this delta, vtable offset (-1: not virtual), function} */
typedef struct{
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S3_data;
struct PmfClass_S3;
typedef void (PmfClass_S3::*S3)(); /* {0, -1, fn}: a pointer to member function */

S3_data lbl_80408940 = { 0, -1, (s32)&fn_801EA510 };  /* 0x80408940 size 0x10 */

void fn_801ED024(void) {
    extern S3 lbl_803C9750;

    *(S3 *)lbl_80408858[0].ptmf = *(S3 *)&lbl_80408940;
    *(S3 *)lbl_80408858[1].ptmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3168)(void) = (void (*)(void))fn_801ED024;

} /* extern "C" */
