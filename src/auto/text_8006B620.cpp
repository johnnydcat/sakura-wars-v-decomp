/* Functions from 0x8006B620 to 0x8006EF18, a part of text_8006A228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkDebugMenuBase.h"
#include "cls/MrsUnit.h"
#include "cls/Obj8040A4D0.h"
#include "cls/S80362BB0.h"
#include "cls/GnuParts.h"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_MrsDebugGamma_ResetEntry_arg0: first parameter of MrsDebugGamma_ResetEntry */
#define T_MrsDebugGamma_ResetEntry_arg0_MEMBERS \
    u8 p0[0x120]; \
    s32 f120;
typedef struct T_MrsDebugGamma_ResetEntry_arg0 { T_MrsDebugGamma_ResetEntry_arg0_MEMBERS } T_MrsDebugGamma_ResetEntry_arg0;
/* S8006CC90: first parameter of fn_8006CC90 */
typedef struct S8006CC90 {
    struct S803AF2B4_f8 *f0;
} S8006CC90;
/* MrsDebugPlaneList: vtable MrsDebugPlaneList_vtbl (auto/text_8006B620.c) */
#define MrsDebugPlaneList_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    s32 f34;
typedef struct MrsDebugPlaneList { MrsDebugPlaneList_MEMBERS } MrsDebugPlaneList;
#include "cls/IzPadClient.h"
#include "cls/IzHslElement.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct T_MrsDebugPlane_Phase3Pre_obj T_MrsDebugPlane_Phase3Pre_obj;
typedef struct T_MrsDebugPlaneFace_Phase2Pre_item T_MrsDebugPlaneFace_Phase2Pre_item;
typedef struct T_MrsDebugPlaneFace_Phase2Pre_item_fA8 T_MrsDebugPlaneFace_Phase2Pre_item_fA8;
typedef struct T_MrsDebugScene_Phase3Pre_o T_MrsDebugScene_Phase3Pre_o;
typedef struct Obj803E71D0_f38 {
    u8 p0[0x8];
    void *f8;
    s32 fC;
    u8 p10[0x8];
    s32 f18;
    s32 f1C;
    u8 p20[0x8];
    struct IzPadClient *f28;
    u8 p2C[0x4];
    void *f30;
    s32 f34;
    s32 f38;
    u8 p3C[0x7C];
    struct T_MrsDebugScene_Phase3Pre_o *fB8;
} Obj803E71D0_f38;
#define T_MrsDebugPlane_Phase3Pre_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    s32 f98; \
    u32 f9C;
struct T_MrsDebugPlane_Phase3Pre_obj { T_MrsDebugPlane_Phase3Pre_obj_MEMBERS };
#define T_MrsDebugPlaneFace_Phase2Pre_item_MEMBERS \
    u8 p0[0xA0]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    struct T_MrsDebugPlaneFace_Phase2Pre_item_fA8 *fA8; \
    s32 fAC; \
    u8 pB0[0x4]; \
    struct GnkDebugMenuBase *fB4;
struct T_MrsDebugPlaneFace_Phase2Pre_item { T_MrsDebugPlaneFace_Phase2Pre_item_MEMBERS };
#define T_MrsDebugPlaneFace_Phase2Pre_item_fA8_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u32 f78; \
    u32 f7C; \
    u32 f80;
struct T_MrsDebugPlaneFace_Phase2Pre_item_fA8 { T_MrsDebugPlaneFace_Phase2Pre_item_fA8_MEMBERS };
typedef struct T_MrsDebugScene_Phase3Pre_o {
    u8 p0[0x14];
    u8 f14[0x88];
    f32 f9C;
    f32 fA0;
    u8 pA4[0x8];
    f32 fAC;
    f32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    u8 pC4[0x10];
    s32 fD4;
} T_MrsDebugScene_Phase3Pre_o;
/* Obj803E7A88: vtable lbl_803E7A88 (auto/text_8006B620.c) */
#define Obj803E7A88_MEMBERS

void IzDbgPrint(f32, f32, const char *, ...);

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);

M2C_UNK HyEnv_SetMatrix(void*,void*);

M2C_UNK HyEnv_CommitAttr(void*);

s32 GnkNew(s32);

extern S80362BB0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

typedef struct Names8006C694 { const char *names[6]; } Names8006C694;
typedef struct Params8006C694 { u32 kind; f32 values[6]; u32 flags; } Params8006C694;
extern const Names8006C694 MrsDebugGammaEntryNames;
extern const Params8006C694 lbl_803B84D8;

extern void *lbl_803E7A88[];


typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

struct DelObj0 { 
#ifdef TARGET_PC
    void *swv_vt_DelObj0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj0, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj0();
#endif
     };

M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
extern void *MrsDebugGamma_vtbl[];

struct VTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VTask, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VTask, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VTask, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VTask, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VTask, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VTask, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VTask, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VTask, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VTask, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VTask, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VTask, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VTask, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VTask, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VTask, 0x3C, void (*)(void *))((void *)this); }
    void v14(void *a0) { return SWV_VFN(swv_vt_VTask, 0x40, void (*)(void *, void *))((void *)this, a0); }
    void v15() { return SWV_VFN(swv_vt_VTask, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VTask, 0x48, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
#endif
};

struct VAt10_8006CD08 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VAt10_8006CD08; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x3C, void (*)(void *))((void *)this); }
    void v16(void *a0) { return SWV_VFN(swv_vt_VAt10_8006CD08, 0x40, void (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v16(void *);
#endif
};

struct VValue {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VValue; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VValue, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VValue, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VValue, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VValue, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VValue, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VValue, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VValue, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VValue, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VValue, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VValue, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VValue, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VValue, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VValue, 0x38, void (*)(void *))((void *)this); }
    u64 v13() { return SWV_VFN(swv_vt_VValue, 0x3C, u64 (*)(void *))((void *)this); }
    void v14(void *a0) { return SWV_VFN(swv_vt_VValue, 0x40, void (*)(void *, void *))((void *)this, a0); }
    void v15() { return SWV_VFN(swv_vt_VValue, 0x44, void (*)(void *))((void *)this); }
    void v16(void *a0) { return SWV_VFN(swv_vt_VValue, 0x48, void (*)(void *, void *))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
    virtual void v14(void *); virtual void v15(); virtual void v16(void *);
#endif
};

void GnkDebugMenu_Phase2Pre(void *);

s32 GnuValue_GetInt(void *);
f32 GnuValue_GetFloat(void *);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void MrsScene_SetPalette(void *, void *);
void MrsDebugGamma_SetEntry(MrsDebugGamma *, s32, f32 *);
void MrsDebugGamma_ResetEntry(T_MrsDebugGamma_ResetEntry_arg0 *, s32, M2C_UNK);
extern const Params8006C694 lbl_803B8460;
extern const Params8006C694 lbl_803B8480;
extern const Params8006C694 lbl_803B84A0;

void *GnkTask_New(s32);

s32 GnkDelete(void *arg0);

s32 GnkEnvPush(void);

s32 GnkEnvPop(void);

void GnkEnvSelectLast(void);

void * GnkDebugMenu_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void GnkDebugMenu_Phase3Pre(void *arg0);

void GnkDebugMenu_Phase3Post(void *arg0);

void GnkDebugMenu_OnActivate(void);

void GnkDebugMenu_Input(void *arg0);

s32 GnkDebugMenuBase_Slot44(void);

void GnkDebugMenuBase_SetValue(void *arg0, void *arg1);

u64 GnkDebugMenuBase_GetValue(void *arg0);

void * GnkDebugMenuBase_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4);

M2C_UNK GnkDebugMenuBase_DrawName(void *arg0);

void GnkDebugMenuBase_Printf(void *arg0, void *fmt, ...);

void GnkDebugMenuBase_Kill(void *arg0);

s32 fn_80064378(void *arg0);

void fn_800643FC(void *arg0, s32 arg1);

void * GnkDebugMenuLabel_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * GnkDebugMenuInt_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);

void * GnkDebugMenuSelect_ctor2(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6);

void * GnkDebugMenuSwitch_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

/* ---- the file's data, in ROM order (.data 0x803E7708, .sdata 0x8056ED68) ---- */
static char *sTypeNames[4] = { "NC", "BG", "FACE", "(---)" };
static char *sBlendNames[5] = { "BNC", "NC ", "BBG", "BG ", "ABG" };
s32 lbl_8056ED94 = (s32)"PlanePalette";
s32 lbl_8056ED9C = (s32)"id";
extern void *MrsDebugPlane_vtbl[];
extern void *MrsDebugPlaneFace_vtbl[];
extern void *MrsDebugScene_vtbl[];

void *MrsDebugPlane_ctor(MrsDebugPlane *arg0, s32 arg1, s32 arg2, s32 arg3) {

    GnkDebugMenuBase_ctor(arg0, arg1, arg2, arg3, "");
    arg0->f10 = (void *)MrsDebugPlane_vtbl;
    arg0->f0 = 0x4C50444D;
    arg0->fF0 = 0;
    arg0->fF4 = 0;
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
char MrsDebugPlaneStrings[0x6C] = { 0x4E, 0x43, 0x20, 0x25, 0x64, 0x2C, 0x25, 0x64, 0x00, 0x00, 0x00, 0x00, 0x41, 0x4C, 0x4C, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x00, 0x00, 0x52, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x20, 0x20, 0x00, 0x00, 0x47, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x20, 0x20, 0x00, 0x00, 0x42, 0x2D, 0x47, 0x41, 0x4D, 0x4D, 0x41, 0x20, 0x20, 0x20, 0x00, 0x00, 0x41, 0x4C, 0x4C, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x00, 0x00, 0x52, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x20, 0x20, 0x00, 0x00, 0x47, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x20, 0x20, 0x00, 0x00, 0x42, 0x2D, 0x42, 0x52, 0x49, 0x47, 0x48, 0x54, 0x20, 0x20, 0x00, 0x00 };
char lbl_803E77A8[13] = "Red   Gamma ";
char lbl_803E77B8[13] = "Green Gamma ";
char lbl_803E77C8[13] = "Blue  Gamma ";
char lbl_803E77D8[13] = "Red   Bright";
char lbl_803E77E8[13] = "Green Bright";
char lbl_803E77F8[13] = "Blue  Bright";
char lbl_803E7808[9] = "Palette ";

void MrsDebugPlane_Phase2Pre(MrsDebugPlane *arg0) {
s32 MrsGetUnit(s32);
void *MrsScene_GetFirstPlane(s32,s32);
void *MrsScene_GetNextPlane(s32,void *,s32);
void IzTask_Phase2Pre(void *);
s32 id;
MrsPlane *p;
id=MrsGetUnit(0x105);
if(!id) { IzTask_Phase2Pre(arg0); return; }
arg0->fF8=0;
arg0->fF0=-1;
p=(MrsPlane *)MrsScene_GetFirstPlane(id,-1);
while(p) {
if(((u32)arg0->fF4)==((u32)p->fA0)) arg0->fF0=arg0->fF8;
arg0->fF8++;
p=(MrsPlane *)MrsScene_GetNextPlane(id,p,-1);
}
if(arg0->fF0==-1) {
p=(MrsPlane *)MrsScene_GetFirstPlane(id,-1);
if(p) {
arg0->fF0=0;
arg0->fF4 = (s32)((u32)p->fA0);
}
}
if(arg0->fF0==-1) arg0->fF4 = 0;
IzTask_Phase2Pre(arg0);
}

void MrsDebugPlane_Input(MrsDebugPlane *arg0) {
 void *MrsScene_GetFirstPlane(s32,s32);
 void *MrsScene_GetNextPlane(s32,void *,s32);
 s32 MrsGetUnit(s32);
 s32 handle;
 s32 changed;
 s32 index;
 MrsPlane *node;
 handle=MrsGetUnit(0x105);
 if(handle) {
 changed=0;
 if(arg0->f38->f28->f60&8) {
 if(++arg0->fF0>=arg0->fF8) arg0->fF0=0;
 changed=1; fn_800643FC(arg0,2);
 }
 if(arg0->f38->f28->f60&4) {
 if(--arg0->fF0<0) arg0->fF0=arg0->fF8-1;
 changed=1; fn_800643FC(arg0,2);
 }
 if(arg0->f38->f28->f50&0x100010) fn_800643FC(arg0,1);
 if(changed) {
 index=arg0->fF0;
 node=(MrsPlane *)MrsScene_GetFirstPlane(handle,-1);
 while(node && index>0) { node=(MrsPlane *)MrsScene_GetNextPlane(handle,node,-1); index--; }
 if(node) arg0->fF4=node->fA0;
 else arg0->fF4=0;
 }
 }
}

void MrsDebugPlane_Phase3Pre(MrsDebugPlane *arg0) {
 void GnkDebugMenuBase_Printf(void *,void *,...);
 s32 MrsGetUnit(s32);
 void *MrsScene_FindPlane(s32,s32);
 s32 id;
 T_MrsDebugPlane_Phase3Pre_obj *obj;
 Obj803E71D0_f38 *p;
 id=MrsGetUnit(0x105);
 if(id && fn_80064378(arg0)) {
 GnkDebugMenuBase_DrawName(arg0);
 obj=(T_MrsDebugPlane_Phase3Pre_obj *)MrsScene_FindPlane(id,arg0->fF4);
 if(obj) {
 if(obj->f9C==1) GnkDebugMenuBase_Printf(arg0,MrsDebugPlaneStrings,obj->f94,obj->f98);
 else GnkDebugMenuBase_Printf(arg0,lbl_8056EDA4,obj->f94);
 } else GnkDebugMenuBase_Printf(arg0,lbl_8056EDAC);
 p=arg0->f38;
 p->f1C+=p->fC;
 }
}

void *MrsDebugPlaneFace_ctor(MrsDebugPlaneFace *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {

    GnkDebugMenuBase_ctor(arg0, arg1, arg2, arg3, "");
    arg0->f10 = (void *)MrsDebugPlaneFace_vtbl;
    arg0->f0 = 0x4C50444D;
    arg0->fF0 = -2;
    arg0->fF4 = arg4;
    arg0->fF8 = arg4;
    arg0->fFC = 0;
    return arg0;
}

void MrsDebugPlaneFace_Phase2Pre(MrsDebugPlaneFace *arg0) {
 s32 MrsGetUnit(s32);
 void *MrsScene_FindPlane(s32,s32);
 void *MrsPlane_GetFirstLayer(void*,s32);
 void *MrsPlane_GetNextLayer(void*,void*,s32);
 void IzTask_Phase2Pre(void*);
 void *group; s32 handle; T_MrsDebugPlaneFace_Phase2Pre_item *item; T_MrsDebugPlaneFace_Phase2Pre_item_fA8 *data;
 handle=MrsGetUnit(0x105);
 if(handle) {
 if(((u32)arg0->fF8)!=((u32)arg0->fF4)) {
 group=MrsScene_FindPlane(handle,arg0->fF8);
 if(group) {
 for(item=(T_MrsDebugPlaneFace_Phase2Pre_item *)MrsPlane_GetFirstLayer(group,-1);item;item=(T_MrsDebugPlaneFace_Phase2Pre_item *)MrsPlane_GetNextLayer(group,item,-1)) {
 item->fAC=0;
 data=item->fA8;
 data->f74=(data->f74&0xFFFFFF00)|0xFF;
 data->f78=(data->f78&0xFFFFFF00)|0xFF;
 data->f7C=(data->f7C&0xFFFFFF00)|0xFF;
 data->f80=(data->f80&0xFFFFFF00)|0xFF;
 }}
 arg0->fF0=-2;
 arg0->fF8 = (s32)((u32)arg0->fF4);
 }
 group=MrsScene_FindPlane(handle,arg0->fF4);
 if(group) {
 arg0->f100=0;
 for(item=(T_MrsDebugPlaneFace_Phase2Pre_item *)MrsPlane_GetFirstLayer(group,-1);item;item=(T_MrsDebugPlaneFace_Phase2Pre_item *)MrsPlane_GetNextLayer(group,item,-1)) {
 if(item->fA0==2) ++arg0->f100;
 }
 IzTask_Phase2Pre(arg0);
 arg0->f100=0;
 for(item=(T_MrsDebugPlaneFace_Phase2Pre_item *)MrsPlane_GetFirstLayer(group,-1);item;item=(T_MrsDebugPlaneFace_Phase2Pre_item *)MrsPlane_GetNextLayer(group,item,-1)) {
 if(item->fA0==2) {
 if(arg0->fF0==arg0->f100) {
 item->fAC=1;
 arg0->fFC = (void *)item->fB4;
 } else item->fAC=0;
 ++arg0->f100;
 }
 if(item->fA0==1) {
 if(arg0->fF0==-1) item->fAC=1;
 else item->fAC=0;
 }
 }
 }
 }
}

void MrsDebugPlaneFace_Input(MrsDebugPlaneFace *arg0) {
void fn_800643FC(void *,s32);
s32 temp_r0; s32 temp_r4;
if(arg0->f38->f28->f60&8){
temp_r4=arg0->fF0+1;
arg0->fF0=temp_r4;
if(temp_r4>=arg0->f100)arg0->fF0=-2;
fn_800643FC(arg0,2);
}
if(arg0->f38->f28->f60&4){
temp_r0=arg0->fF0-1;
arg0->fF0=temp_r0;
if(temp_r0 < -2)arg0->fF0=arg0->f100-1;
fn_800643FC(arg0,2);
}
if(arg0->f38->f28->f50&0x100010)fn_800643FC(arg0,1);
}

void MrsDebugPlaneFace_Phase3Pre(MrsDebugPlaneFace *arg0) {
void GnkDebugMenuBase_Printf(void *,void *,...);
s32 MrsGetUnit(s32);
void *MrsScene_FindPlane(s32,s32);
s32 id;
Obj803E71D0_f38 *p;
if (fn_80064378(arg0)) {
id = MrsGetUnit(0x105);
if(id) {
GnkDebugMenuBase_DrawName(arg0);
if(MrsScene_FindPlane(id,arg0->fF4)) {
switch(arg0->fF0) {
case -2: GnkDebugMenuBase_Printf(arg0,lbl_8056EDB0); break;
case -1: GnkDebugMenuBase_Printf(arg0,lbl_8056EDB8); break;
default: GnkDebugMenuBase_Printf(arg0,lbl_8056EDC0,((s32)arg0->fFC)); break;
}
} else GnkDebugMenuBase_Printf(arg0,lbl_8056EDAC);
p=arg0->f38;
p->f1C += p->fC;
}
}
}

void *MrsDebugGamma_dtor(MrsDebugGamma *arg0,s32 arg1) {
DelObj0 *p;
if(arg0) {
p=((DelObj0*)arg0->f11C);
arg0->f10=MrsDebugGamma_vtbl;
if(p) {SWV_VDELETE(p);arg0->f11C=0;}
p=((DelObj0*)arg0->f120);
if(p) {SWV_VDELETE(p);arg0->f120=0;}
if(arg0) GnkDebugMenuBase_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

void *fn_8006BE90(void *arg0, s32 arg1) {
    M2C_UNK IzHslElement_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != 0) {
        IzHslElement_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

typedef struct Names8006C694Words { u32 w[sizeof(Names8006C694) / 4]; } Names8006C694Words; /* Names8006C694 as words: C++ would copy it member by member */
typedef struct Params8006C694Words { u32 w[sizeof(Params8006C694) / 4]; } Params8006C694Words; /* Params8006C694 as words: C++ would copy it member by member */
void MrsDebugGamma_Phase2Pre(MrsDebugGamma *arg0) {
s32 MrsGetUnit(s32);
Params8006C694 params;
f32 vals[6];
Params8006C694 params2;
u64 q0;
GnuValue c0,c1,c2;
u64 q1;
GnuValue d0,d1,d2;
u64 q2,q3,q4,q5,q6,q7;
u64 q8,q9,q10,q11,q12,q13;
GnuValue e0,e1,e2,e3,e4,e5,e6,e7;
f32 f31;
s32 handle,ok,sel;
Obj803E71D0_f38 *obj;
VValue *o;
GnkDebugMenu_Phase2Pre(arg0);
if(arg0->f38->f8==arg0) {
handle=MrsGetUnit(0x105);
if(handle!=0) {
obj=arg0->f38;
ok=(obj->f38!=0 && obj->f30==arg0);
if(ok) {
sel=obj->f34+0x4F4C;
if(!(sel < 2 || 7 < sel)) goto common;
switch(sel) {
case 0:
q0=((VValue*)arg0->fF4)->v13();
f31=GnuValue_GetFloat(&q0);
o=((VValue*)arg0->fFC);c0.value_f=f31;c0.type=2;o->v14(&c0);
o=((VValue*)arg0->f104);c1.value_f=f31;c1.type=2;o->v14(&c1);
o=((VValue*)arg0->f10C);c2.value_f=f31;c2.type=2;o->v14(&c2);
goto common;
case 1:
q1=((VValue*)arg0->fF8)->v13();
f31=GnuValue_GetFloat(&q1);
o=((VValue*)arg0->f100);d0.value_f=f31;d0.type=2;o->v14(&d0);
o=((VValue*)arg0->f108);d1.value_f=f31;d1.type=2;o->v14(&d1);
o=((VValue*)arg0->f110);d2.value_f=f31;d2.type=2;o->v14(&d2);
common:
*(Params8006C694Words *)&params = *(Params8006C694Words *)&lbl_803B8460;
q2=((VValue*)arg0->fFC)->v13();params.values[0]=GnuValue_GetFloat(&q2);
q3=((VValue*)arg0->f104)->v13();params.values[1]=GnuValue_GetFloat(&q3);
q4=((VValue*)arg0->f10C)->v13();params.values[2]=GnuValue_GetFloat(&q4);
q5=((VValue*)arg0->f100)->v13();params.values[3]=GnuValue_GetFloat(&q5);
q6=((VValue*)arg0->f108)->v13();params.values[4]=GnuValue_GetFloat(&q6);
q7=((VValue*)arg0->f110)->v13();params.values[5]=GnuValue_GetFloat(&q7);
MrsScene_SetPalette((void*)handle,&params);
q8=((VValue*)arg0->fFC)->v13();vals[0]=GnuValue_GetFloat(&q8);
q9=((VValue*)arg0->f104)->v13();vals[1]=GnuValue_GetFloat(&q9);
q10=((VValue*)arg0->f10C)->v13();vals[2]=GnuValue_GetFloat(&q10);
q11=((VValue*)arg0->f100)->v13();vals[3]=GnuValue_GetFloat(&q11);
q12=((VValue*)arg0->f108)->v13();vals[4]=GnuValue_GetFloat(&q12);
q13=((VValue*)arg0->f110)->v13();vals[5]=GnuValue_GetFloat(&q13);
MrsDebugGamma_SetEntry(arg0,arg0->f124,vals);
break;
case 8:
o=((VValue*)arg0->fF4);e0.value_f=1.0f;e0.type=2;o->v14(&e0);
o=((VValue*)arg0->fF8);e1.value_f=1.0f;e1.type=2;o->v14(&e1);
o=((VValue*)arg0->fFC);e2.value_f=1.0f;e2.type=2;o->v14(&e2);
o=((VValue*)arg0->f100);e3.value_f=1.0f;e3.type=2;o->v14(&e3);
o=((VValue*)arg0->f104);e4.value_f=1.0f;e4.type=2;o->v14(&e4);
o=((VValue*)arg0->f108);e5.value_f=1.0f;e5.type=2;o->v14(&e5);
o=((VValue*)arg0->f10C);e6.value_f=1.0f;e6.type=2;o->v14(&e6);
o=((VValue*)arg0->f110);e7.value_f=1.0f;e7.type=2;o->v14(&e7);
*(Params8006C694Words *)&params2 = *(Params8006C694Words *)&lbl_803B8480;
MrsScene_SetPalette((void*)handle,&params2);
break;
case 9:
#ifdef TARGET_PC
((void (*)(void *, s32, M2C_UNK))MrsDebugGamma_ResetEntry)(arg0, arg0->f124, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((void (*)(void *, s32))MrsDebugGamma_ResetEntry)(arg0, arg0->f124);
#endif
break;
}
}
}
}
}

s32 MrsGetUnit(s32);
s32 MrsDebugGamma_GetEntry(MrsDebugGamma *, s32);
s32 IzHslElement_GetChild(s32, s32);

s32 IzHslElement_GetNext(s32);

void MrsDebugGamma_ApplyEntry(MrsDebugGamma *arg0, s32 arg1) {
    s32 MrsGetUnit(s32);
    s32 MrsDebugGamma_GetEntry(MrsDebugGamma *, s32);
    s32 IzHslElement_GetChild(s32, s32);
    f32 IzHslValue_GetFloat(s32);
    s32 IzHslElement_GetNext(s32);
    void MrsScene_SetPalette(void *, void *);
    f32 vals[6];
    Params8006C694 s;
    GnuValue a, b, c, d, e, f;
    f32 *p;
    s32 i;
    s32 node;
    s32 n;
    VValue *obj;

    i = MrsGetUnit(0x105);
    if (i == 0) {
        return;
    }
    node = IzHslElement_GetChild(MrsDebugGamma_GetEntry(arg0, arg1), 0);
    p = vals;
    n = 0;
    do {
        *p = IzHslValue_GetFloat(node + 8);
        node = IzHslElement_GetNext(node);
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
    MrsScene_SetPalette((void *) i, &s);
    obj = ((VValue*)arg0->fFC);
    a.value_f = vals[0];
    a.type = 2;
    obj->v14(&a);
    obj = ((VValue*)arg0->f104);
    b.value_f = vals[1];
    b.type = 2;
    obj->v14(&b);
    obj = ((VValue*)arg0->f10C);
    c.value_f = vals[2];
    c.type = 2;
    obj->v14(&c);
    obj = ((VValue*)arg0->f100);
    d.value_f = vals[3];
    d.type = 2;
    obj->v14(&d);
    obj = ((VValue*)arg0->f108);
    e.value_f = vals[4];
    e.type = 2;
    obj->v14(&e);
    obj = ((VValue*)arg0->f110);
    f.value_f = vals[5];
    f.type = 2;
    obj->v14(&f);
}

void MrsDebugGamma_SetEntry(MrsDebugGamma *arg0, s32 arg1, f32 *arg2) {
    M2C_UNK IzFree(void *,s32);
    void *IzStringRep_Create(void *,const char *,s32,s32);
    unsigned long strlen(const char *);
    Names8006C694 names;
    Params8006C694 params;
    GnuValue a,b,c,d,e,f;
    f32 *value;
    const char **namep;
    s32 handle;
    IzHslElement *node;
    s32 i;
    const char *name;
    S803AF2B4_f8 *str;
    s32 len;
    VTask *obj;
    f32 v;
    s32 kind=0;
    s32 type=1;
    handle=MrsGetUnit(0x105);
    if(handle) {
        node=(IzHslElement*)IzHslElement_GetChild(MrsDebugGamma_GetEntry(arg0,arg1),0);
        *(Names8006C694Words *)&names = *(Names8006C694Words *)&MrsDebugGammaEntryNames;
        value=arg2; namep=names.names;
        for(i=0;i<6;i++,value++,namep++) {
            f32 v=*value; node->f4=kind; node->f10=type; node->f8_v.f4_f=v;
            str=(S803AF2B4_f8 *)node->f8;
            if(str && --str->f8==0) IzFree(str,0);
            node->f8=0;
            name=*namep;
            str=(S803AF2B4_f8 *)node->f14;
            if(str && --str->f8==0) IzFree(str,0);
            if(name && *(const s8*)name) {
                len=strlen(name);
                if(!name || len<=0) str=0;
                else str=(S803AF2B4_f8 *)IzStringRep_Create(&node->f14,name,len,0);
                node->f14=str;
            } else node->f14=0;
            node=(IzHslElement*)IzHslElement_GetNext((s32)node);
        }

        v=arg2[0];obj=((VTask*)arg0->fFC);a.value_f=v;a.type=2;obj->v14(&a);
        v=arg2[1];obj=((VTask*)arg0->f104);b.value_f=v;b.type=2;obj->v14(&b);
        v=arg2[2];obj=((VTask*)arg0->f10C);c.value_f=v;c.type=2;obj->v14(&c);
        v=arg2[3];obj=((VTask*)arg0->f100);d.value_f=v;d.type=2;obj->v14(&d);
        v=arg2[4];obj=((VTask*)arg0->f108);e.value_f=v;e.type=2;obj->v14(&e);
        v=arg2[5];obj=((VTask*)arg0->f110);f.value_f=v;f.type=2;obj->v14(&f);
        *(Params8006C694Words *)&params = *(Params8006C694Words *)&lbl_803B84D8;
        params.values[0]=arg2[0];params.values[1]=arg2[1];params.values[2]=arg2[2];
        params.values[3]=arg2[3];params.values[4]=arg2[4];params.values[5]=arg2[5];
        MrsScene_SetPalette((void*)handle,&params);
    }
}

void MrsDebugGamma_ResetEntry(T_MrsDebugGamma_ResetEntry_arg0 *arg0, s32 arg1, M2C_UNK arg_sp0) {
void MrsDebugGamma_SetEntry(MrsDebugGamma *, s32, f32 *);
s32 IzHslValue_GetInt(void *);
f32 IzHslValue_GetFloat(s32);
s32 IzHslElement_GetChild(s32, M2C_UNK);
s32 IzHslElement_GetChildNamed(s32, s32, M2C_UNK);
s32 IzHslElement_GetNext(s32);
s32 IzHslElement_GetNextNamed(s32, s32);
M2C_UNK IzHslElement_GetAttr(s32, s32);
f32 values[6];
f32 *dst;
s32 node, child, i, root;
root=arg0->f120;
if(root) {
node=IzHslElement_GetChildNamed(root,lbl_8056ED94,0);
while(node) {
if(arg1==IzHslValue_GetInt((void *)(IzHslElement_GetAttr(node,lbl_8056ED9C)))) break;
node=IzHslElement_GetNextNamed(node,lbl_8056ED94);
}
if(node) {
child=IzHslElement_GetChild(node,0);
dst=values;
i=0;
do {
*dst=IzHslValue_GetFloat(child+8);
child=IzHslElement_GetNext(child);
i++;
dst++;
} while(i<6);
MrsDebugGamma_SetEntry((MrsDebugGamma *)arg0,arg1,values);
return;
}
}
values[0]=1.0f;
values[1]=1.0f;
values[2]=1.0f;
values[3]=1.0f;
values[4]=1.0f;
values[5]=1.0f;
MrsDebugGamma_SetEntry((MrsDebugGamma *)arg0,arg1,values);
}

s32 MrsDebugGamma_GetEntry(MrsDebugGamma *arg0,s32 arg1) {
void IzHslElement_ctorRoot(void *);
void *IzHslElement_AddChild(void *);
void *IzStringRep_Create(void *,const char *,s32,s32);
void IzHslElement_SetAttr(void *,s32,void *);
M2C_UNK IzFree(void *,s32);
s32 IzHslElement_GetChildNamed(s32,s32,M2C_UNK);
s32 IzHslElement_GetNextNamed(s32,s32);
M2C_UNK IzHslElement_GetAttr(s32,s32);
s32 IzHslValue_GetInt(void *);
unsigned long strlen(const char *);
IzHslValue temp;
IzHslElement *child;
IzHslElement *allocated;
S803AF2B4_f8 *str;
s8 *name;
s32 len,i;
IzHslElement *node;
if(!arg0->f11C) {
allocated=(IzHslElement *)GnkNew(0x30);
if(allocated) { IzHslElement_ctorRoot(allocated); allocated->f0=(u8 *)lbl_803E7A88; }
arg0->f11C=allocated;
}
node=(IzHslElement *)IzHslElement_GetChildNamed(((s32)arg0->f11C),lbl_8056ED94,0);
while(node) {
if(arg1==IzHslValue_GetInt((void *)(IzHslElement_GetAttr((s32)node,lbl_8056ED9C)))) break;
node=(IzHslElement *)IzHslElement_GetNextNamed((s32)node,lbl_8056ED94);
}
if(!node) {
node=(IzHslElement *)IzHslElement_AddChild(arg0->f11C);
name=(s8*)lbl_8056ED94;
node->f4=1;
node->f10=2;
str=(S803AF2B4_f8 *)node->f8;
if(str && --str->f8==0) IzFree(str,0);
if(name && *name) {
len=strlen((char*)name);
if(!name || len<=0) str=0;
else str=(S803AF2B4_f8 *)IzStringRep_Create(&node->f8,(char*)name,len,0);
node->f8=str;
} else node->f8=0;
temp.f0=0;temp.f4=arg1;temp.f8=0;
IzHslElement_SetAttr(node,lbl_8056ED9C,&temp);
if((u32)&temp!=0) {
str=temp.f0;
if(str && --str->f8==0) IzFree(str,0);
}
for(i=0;i<6;i++) {
child=(IzHslElement *)IzHslElement_AddChild(node);
child->f4=0;
child->f10=1;
child->f8_v.f4_f=1.0f;
str=(S803AF2B4_f8 *)child->f8;
if(str && --str->f8==0) IzFree(str,0);
child->f8=0;
}
}
return (s32)node;
}

void *fn_8006CC90(S8006CC90 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzFree(void *, s32);
    S803AF2B4_f8 *obj;

    if (arg0 != 0) {
        if (arg0 != 0) {
            obj = arg0->f0;
            if (obj != 0) {
                if (--obj->f8 == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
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
       array's base register before the stored values (MrsDebugScene_SInit's register order; same shape as AmvDebug_SInit). */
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
s32 gMrsGrFileType = 0;
s32 gMrsGrLoaderReadCount = 0;  /* .sbss tail 0x8056FDFC (counter used by text_80076DB4.c) */

#pragma push
void *MrsDebugScene_ctor(MrsDebugScene *arg0, s32 arg1, s32 arg2, s32 arg3) {

s32 a2[2], a0[2], a1[2];

GnkDebugMenu_ctor(arg0, arg1, arg2, arg3);
arg0->f10 = MrsDebugScene_vtbl;
arg0->f0 = 0x4353444D;
arg0->f160 = 0;
{
VAt10_8006CD08 *obj;
obj = (VAt10_8006CD08 *)GnkTask_New(0x140);
if (obj) obj = (VAt10_8006CD08 *)GnkDebugMenuSelect_ctor2(obj, (s32) arg0, -0x4E6A, (s32) &lbl_8056EDD0, (const Unk80065930 *)sGrid8006EDB4, 2, 1);
arg0->f15C_p = obj;
if (gMrsGrFileType == 0) {
a0[0] = 0; a0[1] = 1;
obj->v16(a0);
} else if (gMrsGrFileType == 1) {
a1[0] = 1; a1[1] = 1;
obj->v16(a1);
}
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) GnkDebugMenuLabel_ctor(obj, (s32) arg0, -1, (s32) &lbl_8056EDD8);
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E6E, (s32) &lbl_8056EDE0, (char *) &lbl_8056EDE8, 1, 0x63, 1, 1, 1);
arg0->f14C = (u32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E6D, (s32) &lbl_8056EDEC, (char *) &lbl_8056EDE8, 1, 0x63, 1, 1, 1);
arg0->f150 = (u32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) GnkDebugMenuLabel_ctor(obj, (s32) arg0, -1, (s32) &lbl_8056EDF8);
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E6C, (s32) &lbl_8056EE00, (char *) &lbl_8056EDE8, 0x3E8, 0x2328, 0x3E8, 0x3E8, 1);
arg0->f154 = (u32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E6B, (s32) &lbl_8056EE08, (char *) &lbl_8056EDE8, 0, 0x3E7, 0, 1, 1);
arg0->f158 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) GnkDebugMenuLabel_ctor(obj, (s32) arg0, -1, (s32) &lbl_8056EDC8);
}
{
void *obj;
obj = GnkTask_New(0xfc);
if (obj) obj = MrsDebugPlane_ctor((MrsDebugPlane *)obj, (s32) arg0, -0x4E7F, (s32) &lbl_8056EE10);
arg0->f108 = (GnkDebugMenuBase *)obj;
}
{
void *obj;
obj = GnkTask_New(0x104);
if (obj) obj = MrsDebugPlaneFace_ctor((MrsDebugPlaneFace *)obj, (s32) arg0, -0x4E70, (s32) &lbl_8056EE18, 0);
arg0->f144 = (GnkDebugMenuBase *)obj;
}
{
VAt10_8006CD08 *obj;
obj = (VAt10_8006CD08 *)GnkTask_New(0x140);
if (obj) obj = (VAt10_8006CD08 *)GnkDebugMenuSwitch_ctor(obj, (s32) arg0, -0x4E6F, (s32) &lbl_8056EE20, 0, 1);
arg0->f148 = (u32)obj;
a2[0] = 0; a2[1] = 1;
obj->v16(a2);
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) GnkDebugMenuLabel_ctor(obj, (s32) arg0, -1, (s32) &lbl_8056EDC8);
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) GnkDebugMenuLabel_ctor(obj, (s32) arg0, -1, (s32) &lbl_8056EE28);
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E84, (s32) &lbl_8056EE30, (char *) &lbl_8056EDE8, -1, 0x63, -1, 1, 1);
arg0->fF4 = (s32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E83, (s32) &lbl_8056EE38, (char *) &lbl_8056EDE8, 1, 0x63, 1, 1, 1);
arg0->fF8 = (s32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E82, (s32) &lbl_8056EE40, (char *) &lbl_8056EDE8, 0, 0xA, 0, 1, 1);
arg0->fFC = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E81, (s32) &lbl_8056EE48, (char *) &lbl_8056EDE8, 0, 6, 0, 1, 1);
arg0->f100 = (s32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) GnkDebugMenuLabel_ctor(obj, (s32) arg0, -1, (s32) &lbl_8056EDC8);
}
{
void *obj;
obj = GnkTask_New(0x140);
if (obj) obj = GnkDebugMenuSelect_ctor2(obj, (s32) arg0, -0x4E7E, (s32) &lbl_8056EE50, (const Unk80065930 *) sPos8006EDB4, 5, 1);
arg0->f10C = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E7D, (s32) &lbl_8056EE58, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f110 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E7C, (s32) &lbl_8056EE60, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f114 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E7B, (s32) &lbl_8056EE68, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f118 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E7A, (s32) &lbl_8056EE70, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f11C = obj;
}
{
void *obj;
obj = GnkTask_New(0x140);
if (obj) obj = GnkDebugMenuSelect_ctor2(obj, (s32) arg0, -0x4E79, (s32) &lbl_8056EE78, (const Unk80065930 *) sBlend8006EDB4, 2, 1);
arg0->f120 = obj;
}
{
void *obj;
obj = GnkTask_New(0x140);
if (obj) obj = GnkDebugMenuSelect_ctor2(obj, (s32) arg0, -0x4E78, (s32) lbl_803E7808, (const Unk80065930 *) sMode8006EDB4, 8, 1);
arg0->f124 = (s32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E77, (s32) &lbl_8056EE80, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f128 = (s32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E76, (s32) &lbl_8056EE88, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f12C = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E75, (s32) &lbl_8056EE90, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f130_p = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E74, (s32) &lbl_8056EE98, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f134 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E73, (s32) &lbl_8056EEA0, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f138 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E72, (s32) &lbl_8056EEA8, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f13C = (s32)obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuInt_ctor(obj, (s32) arg0, -0x4E71, (s32) &lbl_8056EEB0, (char *) &lbl_8056EDE8, 0, 0xFF, 0xFF, 1, 0);
arg0->f140 = obj;
}
{
void *obj;
obj = GnkTask_New(0xf0);
if (obj) obj = GnkDebugMenuLabel_ctor(obj, (s32) arg0, -0x4E80, (s32) &lbl_8056EEB8);
arg0->f104 = obj;
}
return arg0;
}

void *MrsScene_FindPlane(s32,s32);
void MrsUnit_PostCommand3(s32,s32,void*,void*,void*);
void MrsScene_SetEye(s32,s32,s32);
void MrsScene_SetMouth(s32,s32,s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
void MrsPlane_ResetPalette(void*);
void MrsPlane_SetPalette(void*,void*);

u8 IzPadClient_GetDeviceType(void*);
s16 IzPadClient_GetAxis(void*,s32);

/* 0.01f precedes MrsDebugScene_Phase2Pre's other constants in the file's float pool (0x8057180C), although MrsDebugScene_Phase2Pre uses 0.0f first:
   a function compiled before it owned the literal and the game's linker stripped it. Ours is unreferenced and stripped too. */
extern "C++" f32 StickStep8006B620(f32 v) { return 0.01f * v; }
static inline f32 AddScaledD4F8(f32 base, f32 delta, f32 scale) { return delta * scale + base; }
void MrsDebugScene_Phase2Pre(MrsDebugScene *arg0) {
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
 extern s32 gMrsGrFileType;
 s32 first;
 s32 *color;
 f32 *out;
 MrsPlane *group;
 Obj8040A4D0 *manager =(Obj8040A4D0 *)MrsGetUnit(0x105);
 GnuParts *obj; Obj803E71D0_f38 *event;
    VValue *self;
    VValue *p;
    VValue *q;
    VValue *vT;
 VValue *v_t;
 if(!manager) {GnkDebugMenu_Phase2Pre(arg0);return;}
 GnkDebugMenuBase *link=arg0->f108;
 group=(MrsPlane *)MrsScene_FindPlane((s32)manager,link->fF4);
 obj=0;
 if(group) obj=group->fB8;
 GnkDebugMenu_Phase2Pre(arg0);
 event=arg0->f38;
 if(event->f8!=arg0) return;
 s32 active=0;
 if(event->f38&&event->f30==arg0) active=1;
 if(active) {
 s32 action=event->f38;
 switch(event->f34+0x4E84) {
 case 1:
 if(action==1) {
 s32 z,y,x;
 value118=((VValue*)arg0->fFC)->v13();x=GnuValue_GetInt(&value118);
 self = (VValue *)arg0->fF8;
 value120=self->v13();y=GnuValue_GetInt(&value120);
 value128=((VValue*)arg0->fF4)->v13();z=GnuValue_GetInt(&value128);
 MrsUnit_PostCommand3((s32)manager,0x1051000,&z,&y,&x);
 }break;
 case 2:
 if(action==1) {
 value108=((VValue*)arg0->fFC)->v13();first=GnuValue_GetInt(&value108);
 value110=((VValue*)arg0->fF4)->v13();MrsScene_SetEye((s32)manager,GnuValue_GetInt(&value110),first);
 }break;
 case 3:
 if(action==1) {
    p = (VValue *)arg0->f100;
 valuef8=p->v13();first=GnuValue_GetInt(&valuef8);
 value100=((VValue*)arg0->fF4)->v13();MrsScene_SetMouth((s32)manager,GnuValue_GetInt(&value100),first);
 }break;
case 4:
 if(obj) {
 obj->f9C=0.0f;u32 flags=obj->fF0|0x80000000;obj->fA0=0.0f;obj->fBC=1.0f;obj->fC0=1.0f;obj->fAC=0.0f;obj->fB0=0.0f;obj->fD4=0;obj->fF0=flags;
 {VValue *control=((VValue*)arg0->f110);set19[0]=255;set19[1]=1;control->v14(set19);}{VValue *control=((VValue*)arg0->f114);set20[0]=255;set20[1]=1;control->v14(set20);}{VValue *control=((VValue*)arg0->f118);set21[0]=255;set21[1]=1;control->v14(set21);}{VValue *control=((VValue*)arg0->f11C);set22[0]=255;set22[1]=1;control->v14(set22);}
 obj->f74=(((u32)obj->f74)&0x00FFFFFF)|0xFF000000;obj->f78=(((u32)obj->f78)&0x00FFFFFF)|0xFF000000;obj->f7C=(((u32)obj->f7C)&0x00FFFFFF)|0xFF000000;obj->f80=(((u32)obj->f80)&0x00FFFFFF)|0xFF000000;
 obj->f74=(((u32)obj->f74)&0xFFFFFF00)|255;obj->f78=(((u32)obj->f78)&0xFFFFFF00)|255;obj->f7C=(((u32)obj->f7C)&0xFFFFFF00)|255;obj->f80=(((u32)obj->f80)&0xFFFFFF00)|255;
 obj->f74=(((u32)obj->f74)&0xFFFF00FF)|0xFF00;obj->f78=(((u32)obj->f78)&0xFFFF00FF)|0xFF00;obj->f7C=(((u32)obj->f7C)&0xFFFF00FF)|0xFF00;obj->f80=(((u32)obj->f80)&0xFFFF00FF)|0xFF00;
 obj->f74=(((u32)obj->f74)&0xFF00FFFF)|0xFF0000;obj->f78=(((u32)obj->f78)&0xFF00FFFF)|0xFF0000;obj->f7C=(((u32)obj->f7C)&0xFF00FFFF)|0xFF0000;obj->f80=(((u32)obj->f80)&0xFF00FFFF)|0xFF0000;
 }break;
case 7:case 8:case 9:case 10:
 if(obj) {
 value158=((VValue*)arg0->f10C)->v13();s32 index=GnuValue_GetInt(&value158);
 if(index<0) {{valued0=((VValue*)arg0->f110)->v13();s32 value=GnuValue_GetInt(&valued0);obj->f74&=0x00FFFFFF;obj->f74|=(((u32)value&255)<<24);obj->f78=(((u32)obj->f78)&0x00FFFFFF)|(((u32)value&255)<<24);obj->f7C=(((u32)obj->f7C)&0x00FFFFFF)|(((u32)value&255)<<24);obj->f80=(((u32)obj->f80)&0x00FFFFFF)|(((u32)value&255)<<24);}{valuec8=((VValue*)arg0->f114)->v13();s32 value=GnuValue_GetInt(&valuec8);obj->f74&=0xFFFFFF00;obj->f74|=(((u32)value&255)<<0);obj->f78=(((u32)obj->f78)&0xFFFFFF00)|(((u32)value&255)<<0);obj->f7C=(((u32)obj->f7C)&0xFFFFFF00)|(((u32)value&255)<<0);obj->f80=(((u32)obj->f80)&0xFFFFFF00)|(((u32)value&255)<<0);}{valuec0=((VValue*)arg0->f118)->v13();s32 value=GnuValue_GetInt(&valuec0);obj->f74&=0xFFFF00FF;obj->f74|=(((u32)value&255)<<8);obj->f78&=0xFFFF00FF;obj->f78|=(((u32)value&255)<<8);obj->f7C&=0xFFFF00FF;obj->f7C|=(((u32)value&255)<<8);obj->f80&=0xFFFF00FF;obj->f80|=(((u32)value&255)<<8);}{valueb8=((VValue*)arg0->f11C)->v13();s32 value=GnuValue_GetInt(&valueb8);obj->f74&=0xFF00FFFF;obj->f74|=(((u32)value&255)<<16);obj->f78&=0xFF00FFFF;obj->f78|=(((u32)value&255)<<16);obj->f7C&=0xFF00FFFF;obj->f7C|=(((u32)value&255)<<16);obj->f80&=0xFF00FFFF;obj->f80|=(((u32)value&255)<<16);}}
 else {{valueb0=((VValue*)arg0->f110)->v13();s32 value=GnuValue_GetInt(&valueb0);color=&(&obj->f74)[index];*color&=0x00FFFFFF;*color|=(((u32)value&255)<<24);}{valuea8=((VValue*)arg0->f114)->v13();s32 value=GnuValue_GetInt(&valuea8);*color&=0xFFFFFF00;*color|=(((u32)value&255)<<0);}{valuea0=((VValue*)arg0->f118)->v13();s32 value=GnuValue_GetInt(&valuea0);*color&=0xFFFF00FF;*color|=(((u32)value&255)<<8);}{value98=((VValue*)arg0->f11C)->v13();s32 value=GnuValue_GetInt(&value98);*color&=0xFF00FFFF;*color|=(((u32)value&255)<<16);}}
 }break;
case 11:
 if(obj) {
    q = (VValue *)arg0->f120;value150=q->v13();s32 mode=GnuValue_GetInt(&value150);obj->f94=mode;obj->fF0|=0x800;}break;
case 12:case 13:case 14:case 15:case 16:case 17:case 18:case 19:
 if(group) {
 value148=((VValue*)arg0->f124)->v13();s32 mode=GnuValue_GetInt(&value148);
 if(mode<0) MrsPlane_ResetPalette(group);
 else {
 value140=((VValue*)arg0->f124)->v13();s32 type=GnuValue_GetInt(&value140);
 struct {s32 type;f32 values[7];} blend;blend.type=type;
 out=(f32*)&blend;
 for(s32 i=0;i<7;i++) {value138=((VValue *)(&arg0->f128)[i])->v13();f32 f=GnuValue_GetFloat(&value138);if(blend.type==1)f/=100.0f;*++out=f;}
 MrsPlane_SetPalette(group,&blend);
 }
 }break;
case 22:case 23:
 if(action==1) {
 s32 x,y,one;one=1;
    vT = (VValue *)arg0->f150;value88=vT->v13();y=GnuValue_GetInt(&value88);
 v_t = (VValue *)arg0->f14C;value90=v_t->v13();x=GnuValue_GetInt(&value90);MrsUnit_PostCommand3((s32)manager,0x1051003,&x,&y,&one);
 f32 f; s32 zero,again;again=1;zero=0;f=1.0f;
 MrsUnit_PostCommand3((s32)manager,0x1051002,&f,&zero,&again);MrsUnit_PostCommand0((s32)manager,0x1051005);
 }break;
case 24:case 25:
 if(action==1) {
 value78=((VValue*)arg0->f158)->v13();s32 y=GnuValue_GetInt(&value78);value80=((VValue*)arg0->f154)->v13();s32 x=GnuValue_GetInt(&value80);s32 sum=x+y;MrsDebugGamma *control=arg0->f160;
 if(control) {control->f124=sum;MrsDebugGamma_ApplyEntry(arg0->f160,sum);}
 s32 c,b,a;a=0;b=0;c=sum;MrsUnit_PostCommand3((s32)manager,0x1051003,&c,&b,&a);
 f32 f;s32 e,d;d=0;e=2;f=1.0f;MrsUnit_PostCommand3((s32)manager,0x1051002,&f,&e,&d);MrsUnit_PostCommand0((s32)manager,0x1051005);
 }break;
case 26: {value70=((VValue *)arg0->f15C_p)->v13();s32 value=GnuValue_GetInt(&value70);gMrsGrFileType=value;}break;
case 21:
 {value68=((VValue*)arg0->f148)->v13();s32 enabled=GnuValue_GetInt(&value68);if(enabled) manager->f4|=0x80;else manager->f4&=~0x80;}break;

 }
 }

if(obj) {
 value130=((VValue*)arg0->f10C)->v13();s32 index=GnuValue_GetInt(&value130);if(index<0) index=0;
 u32 *color=&((u32 *)&obj->f74)[index];
 {VValue *ctl=((VValue*)arg0->f110);set23[0]=(*color>>24);set23[1]=1;ctl->v14(set23);}
 {VValue *ctl=((VValue*)arg0->f114);set24[0]=(*color&255);set24[1]=1;ctl->v14(set24);}
 {VValue *ctl=((VValue*)arg0->f118);set25[0]=((*color>>8)&255);set25[1]=1;ctl->v14(set25);}
 {VValue *ctl=((VValue*)arg0->f11C);set26[0]=((*color>>16)&255);set26[1]=1;ctl->v14(set26);}
}
link=arg0->f108;
group=(MrsPlane *)MrsScene_FindPlane((s32)manager,link->fF4);
GnkDebugMenuBase *display =arg0->f144;
display->fF4=group?group->fA0:0;
if(!group) return;
obj=group->fB8;
IzPadClient *pad=arg0->f38->f28;
if(!pad) return;
switch((u8)IzPadClient_GetDeviceType(pad)) {
case 0:
if(pad->f48_w[SWV_W64LO]&0x200) {
 {f32 base=obj->fAC;obj->fAC=(s32)(base+(s16)IzPadClient_GetAxis(pad,1)/48.0f);}obj->fF0|=0x80000000;
 {f32 base=obj->fB0;obj->fB0=(s32)(base-(s16)IzPadClient_GetAxis(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }else {
 {f32 base=obj->f9C;obj->f9C=base+(s16)IzPadClient_GetAxis(pad,1)/48.0f;}obj->fF0|=0x80000000;
 {f32 base=obj->fA0;obj->fA0=(s32)(base-(s16)IzPadClient_GetAxis(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }
if(pad->f48_w[SWV_W64LO]&0x10000) {obj->fD4+=128;obj->fF0|=0x80000000;}if(pad->f48_w[SWV_W64LO]&0x20000) {obj->fD4-=128;obj->fF0|=0x80000000;}break;case 1:
if(pad->f48_w[SWV_W64LO]&0x200) {
 {f32 base=obj->fAC;obj->fAC=(s32)(base+(s16)IzPadClient_GetAxis(pad,1)/48.0f);}obj->fF0|=0x80000000;
 {f32 base=obj->fB0;obj->fB0=(s32)(base-(s16)IzPadClient_GetAxis(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }else {
 {f32 base=obj->f9C;obj->f9C=base+(s16)IzPadClient_GetAxis(pad,1)/48.0f;}obj->fF0|=0x80000000;
 {f32 base=obj->fA0;obj->fA0=(s32)(base-(s16)IzPadClient_GetAxis(pad,0)/48.0f);}obj->fF0|=0x80000000;
 }
if((pad->f48_w[SWV_W64LO]&0x200)&&(pad->f50_w[SWV_W64LO]&0x40)) {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,1),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,0),0.015625f);}obj->fF0|=0x80000000;}else {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,1),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,0),0.015625f);}obj->fF0|=0x80000000;}if(pad->f48_w[SWV_W64LO]&0x10000) {obj->fD4+=128;obj->fF0|=0x80000000;}if(pad->f48_w[SWV_W64LO]&0x20000) {obj->fD4-=128;obj->fF0|=0x80000000;}break;case 2:
if(pad->f48_w[SWV_W64LO]&0x80) {
 {f32 base=obj->fAC;obj->fAC=(s32)(base+(s16)IzPadClient_GetAxis(pad,3)/48.0f);}obj->fF0|=0x80000000;
 {f32 base=obj->fB0;obj->fB0=(s32)(base-(s16)IzPadClient_GetAxis(pad,2)/48.0f);}obj->fF0|=0x80000000;
 }else {
 {f32 base=obj->f9C;obj->f9C=base+(s16)IzPadClient_GetAxis(pad,3)/48.0f;}obj->fF0|=0x80000000;
 {f32 base=obj->fA0;obj->fA0=(s32)(base-(s16)IzPadClient_GetAxis(pad,2)/48.0f);}obj->fF0|=0x80000000;
 }
if(pad->f48_w[SWV_W64LO]&0x80) {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,5),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,4),0.015625f);}obj->fF0|=0x80000000;}else {{f32 base=obj->fBC;obj->fBC=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,5),0.015625f);}obj->fF0|=0x80000000;
{f32 base=obj->fC0;obj->fC0=AddScaledD4F8(base,0.01f*(s16)IzPadClient_GetAxis(pad,4),0.015625f);}obj->fF0|=0x80000000;}if(pad->f48_w[SWV_W64LO]&0x800) {obj->fD4+=128;obj->fF0|=0x80000000;}if(pad->f48_w[SWV_W64LO]&0x400) {obj->fD4-=128;obj->fF0|=0x80000000;}break;
}

}

#pragma pop

/* Zero6E780().v is folded by the backend only: `q=arg0; if(Zero6E780().v) q=arg0;` gives the frontend a second definition of q and the
   backend a two-predecessor block, so arg0->0x38 is reloaded after the owner check (target); the copies coalesce, no code is left. */
struct Z6E780{s32 v;}; static inline struct Z6E780 Zero6E780(void){struct Z6E780 z; z.v=0; return z;}
void MrsDebugScene_Phase3Pre(MrsDebugScene *arg0) {
 extern S80362BB0 *gHyCurrentEnv;
 void GnkDebugMenu_Phase3Pre(void *);
 s32 MrsGetUnit(s32);
 void *MrsScene_FindPlane(s32,s32);
 void IzDbgPrint(f32,f32,const char *,...);
 s32 GnkEnvPush(void);
 void GnkEnvSelectLast(void);
 M2C_UNK HyEnv_CommitAttr(void *);
 M2C_UNK HyEnv_PushMatrix(void *);
 M2C_UNK HyEnv_SetMatrix(void *,void *);
 M2C_UNK HyEnv_PopMatrix(void *);
 M2C_UNK HyPrim_Begin(void);
 M2C_UNK HyPrim_BeginPacket(s32,s32);
 void HyPrim_AddFlatVerts(f32 *,s32,s32,s32);
 M2C_UNK HyPrim_End(void);
 s32 GnkEnvPop(void);
 f32 pts[5][4];
    GnkDebugMenuBase *self; struct P6E780 { s32 x, y; } s; struct P6E780 *ps=&s;
 f32 px,py;
 f32 ax,bx;
 T_MrsDebugScene_Phase3Pre_o *o;
 Obj803E71D0_f38 *p;
 S80362BB0 *ctx;
 MrsDebugScene *q;
 s32 mgr;
 u16 old;
 f32 f0,f1,f2,f3,f4,f5,f6;
 GnkDebugMenu_Phase3Pre(arg0);
 mgr=MrsGetUnit(0x105);
 if(mgr==0) return;
 o=0;
 self = arg0->f108;
 p=(Obj803E71D0_f38 *)MrsScene_FindPlane(mgr,self->fF4);
 if(p) o=p->fB8;
 p=arg0->f38;
 if(p->f8!=arg0) return;
 q=arg0; if(Zero6E780().v) q=arg0; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
 { Obj803E71D0_f38 *win =q->f38;
 s32 x=win->f18+win->fC*0x14;
 ps->y=win->f1C; ps->x=x; }
 if(o) {
  bx=o->fA0; ax=o->f9C;
  IzDbgPrint((f32)ps->x,(f32)ps->y,"Pos   (%.2f, %.2f)",ax,bx);
  ps->y+=arg0->f38->fC;
  px=(f32)ps->x; py=(f32)ps->y;
 bx=o->fC0; ax=o->fBC;
 IzDbgPrint(px,py,"Scale (%.2f, %.2f)",ax,bx);
  ps->y+=arg0->f38->fC;
  px=(f32)ps->x; py=(f32)ps->y;
 bx=o->fB0; ax=o->fAC;
 IzDbgPrint(px,py,"Center(%.2f, %.2f)",ax,bx);
  ps->y+=arg0->f38->fC;
  IzDbgPrint((f32)ps->x,(f32)ps->y,"Rotate(%d)",o->fD4);
  f5=o->fAC;
  f6=o->fB0;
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
  GnkEnvPush();
  GnkEnvSelectLast();
  ctx=gHyCurrentEnv;
  old=ctx->f120->f42;
  HyEnv_CommitAttr(ctx);
  ctx->f120->f42=0;
  HyEnv_PushMatrix((void *)gHyCurrentEnv);
  HyEnv_SetMatrix((void *)gHyCurrentEnv,o->f14);
  HyPrim_Begin();
  HyPrim_BeginPacket(8,1);
  HyPrim_AddFlatVerts(&pts[1][0],4,2,-1);
  HyPrim_End();
  HyEnv_PopMatrix((void *)gHyCurrentEnv);
  ctx=gHyCurrentEnv;
  HyEnv_CommitAttr(ctx);
  ctx->f120->f42=(u64)old & 0xFFFFULL;
  GnkEnvPop();
 } else {
  IzDbgPrint((f32)ps->x,(f32)ps->y,"Pos   (---, ---)");
  ps->y+=arg0->f38->fC;
  IzDbgPrint((f32)ps->x,(f32)ps->y,"Scale (---, ---)");
  ps->y+=arg0->f38->fC;
  IzDbgPrint((f32)ps->x,(f32)ps->y,"Center(---, ---)");
  ps->y+=arg0->f38->fC;
  IzDbgPrint((f32)ps->x,(f32)ps->y,"Rotate(---)");
 }
}

void MrsDebugPlaneList_Phase2Pre(void) {

}

void MrsDebugPlaneList_Phase3Pre(MrsDebugPlaneList *arg0) {
void *MrsScene_GetFirstPlane(s32, M2C_UNK);
void *MrsScene_GetNextPlane(s32, void *, M2C_UNK);
void IzDbgPrint(f32,f32,const char *,...);
s32 y;
MrsPlane *p;
s32 x;
if(arg0->f4&0x8000) {
y=200;
p=(MrsPlane *)MrsScene_GetFirstPlane(arg0->f34,-1);
x=300;
while(p) {
IzDbgPrint((f32)x,(f32)y,"%d - %4s(%d,%d)  %s,%d",
p->fA0, sTypeNames[p->f9C],
p->f94,p->f98,
sBlendNames[p->fA4],p->fAC);
y+=12;
p=(MrsPlane *)MrsScene_GetNextPlane(arg0->f34,p,-1);
}
}
}

void *MrsDebugPlaneList_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *MrsDebugScene_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            GnkDebugMenuBase_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *MrsDebugPlane_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        GnkDebugMenuBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *MrsDebugPlaneFace_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkDebugMenuBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        GnkDebugMenuBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void IzTask_Kill(), IzTask_Phase1Pre(), IzTask_Phase1Post(), IzTask_Phase2Post(), IzTask_Phase3Post(), IzTask_Phase4Pre(), IzTask_Phase4Post(), IzTask_CanDelete(), IzTask_Slot30();
/* ---- vtables (.data 0x803E7928-0x803E7A94) ---- */
void *MrsDebugPlaneList_vtbl[14] = { 0, 0, (void *)MrsDebugPlaneList_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsDebugPlaneList_Phase2Pre, (void *)IzTask_Phase2Post, (void *)MrsDebugPlaneList_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };
void *MrsDebugGamma_vtbl[19] = { 0, 0, (void *)MrsDebugGamma_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsDebugGamma_Phase2Pre, (void *)IzTask_Phase2Post, (void *)GnkDebugMenu_Phase3Pre, (void *)GnkDebugMenu_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)GnkDebugMenuBase_Kill, (void *)GnkDebugMenu_Input, (void *)GnkDebugMenuBase_GetValue, (void *)GnkDebugMenuBase_SetValue, (void *)GnkDebugMenuBase_Slot44, (void *)GnkDebugMenu_OnActivate };
void *MrsDebugScene_vtbl[19] = { 0, 0, (void *)MrsDebugScene_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsDebugScene_Phase2Pre, (void *)IzTask_Phase2Post, (void *)MrsDebugScene_Phase3Pre, (void *)GnkDebugMenu_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)GnkDebugMenuBase_Kill, (void *)GnkDebugMenu_Input, (void *)GnkDebugMenuBase_GetValue, (void *)GnkDebugMenuBase_SetValue, (void *)GnkDebugMenuBase_Slot44, (void *)GnkDebugMenu_OnActivate };
void *MrsDebugPlaneFace_vtbl[18] = { 0, 0, (void *)MrsDebugPlaneFace_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsDebugPlaneFace_Phase2Pre, (void *)IzTask_Phase2Post, (void *)MrsDebugPlaneFace_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)GnkDebugMenuBase_Kill, (void *)MrsDebugPlaneFace_Input, (void *)GnkDebugMenuBase_GetValue, (void *)GnkDebugMenuBase_SetValue, (void *)GnkDebugMenuBase_Slot44 };
void *MrsDebugPlane_vtbl[18] = { 0, 0, (void *)MrsDebugPlane_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsDebugPlane_Phase2Pre, (void *)IzTask_Phase2Post, (void *)MrsDebugPlane_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)GnkDebugMenuBase_Kill, (void *)MrsDebugPlane_Input, (void *)GnkDebugMenuBase_GetValue, (void *)GnkDebugMenuBase_SetValue, (void *)GnkDebugMenuBase_Slot44 };
void *lbl_803E7A88[3] = { 0, 0, (void *)fn_8006BE90 };

/* ---- .rodata 0x803B8460-0x803B84F8 (defined after their users so mwcc cannot fold them) ---- */
extern const Params8006C694 lbl_803B8460 = { 1, { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }, 0 };
extern const Params8006C694 lbl_803B8480 = { 1, { 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f }, 0 };
extern const Params8006C694 lbl_803B84A0 = { 1, { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }, 0 };
extern const Names8006C694 MrsDebugGammaEntryNames = { { lbl_803E77A8, lbl_803E77B8, lbl_803E77C8, lbl_803E77D8, lbl_803E77E8, lbl_803E77F8 } };
extern const Params8006C694 lbl_803B84D8 = { 1, { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f }, 0 };

} /* extern "C" */
