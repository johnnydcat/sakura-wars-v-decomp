/* Functions from 0x801A3E10 to 0x801A60F4, a part of text_801A3E10.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"
#include "cls/SlgFreeCursorUnit.h"

extern "C" {

typedef void Ret801BC0DC;
typedef void Ret801C8D28;
typedef void Ret801C3E70;

#include "ActorSpawnVt.h"
#include "cls/SlgUnitDoukokuI.h"
#include "cls/SlgUnit.h"
#include "cls/HyBase.h"
#include "cls/Obj803EC830.h"
#include "cls/GnuGro3.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S801A54EC.h"
struct Pool_lbl_803C2E68 {
    char s0[41];
    char s29[59];
    char s64[44];
};
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct GnuGro3_f58 GnuGro3_f58;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S801A54EC_f1BC S801A54EC_f1BC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_fn_801A3E10_temp_r30 T_fn_801A3E10_temp_r30;
typedef struct T_fn_801A3E10_var_r3_8 T_fn_801A3E10_var_r3_8;
typedef struct T_fn_801A4B90_obj T_fn_801A4B90_obj;
typedef struct T_fn_801A5778_arg0 T_fn_801A5778_arg0;
typedef struct T_fn_801A57C4_arg0 T_fn_801A57C4_arg0;
typedef struct T_fn_801A57C4_arg0_f1BC T_fn_801A57C4_arg0_f1BC;
typedef struct T_lbl_8056FF88_f9C { u8 p0[0x48]; s32 f48; } T_lbl_8056FF88_f9C;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88; \
    u8 p8C[0x10]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    u8 p68[0x1C]; \
    s32 f84; \
    u8 p88[0xB28]; \
    s32 fBB0; \
    u8 pBB4[0x18C]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define GnuGro3_f58_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct GnuGro3_f58 { GnuGro3_f58_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x78]; \
    u64 f78; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S801A54EC_f1BC_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 p9[0x43]; \
    f32 f4C;
struct S801A54EC_f1BC { S801A54EC_f1BC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x30]; \
    void **f30; \
    u32 f34; \
    void **f38; \
    u32 f3C; \
    u8 p40[0x2C]; \
    void *f6C; \
    void *f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x40]; \
    struct T_lbl_8056FFBC_f50_rec *f40;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_fn_801A3E10_temp_r30_MEMBERS \
    u8 p0[0x24]; \
    s32 *f24; \
    u8 p28[0x4]; \
    s32 *f2C; \
    s32 *f30; \
    s32 *f34; \
    s32 *f38; \
    s32 *f3C; \
    u8 p40[0x4]; \
    s32* volatile f44; \
    s32 *f48;
struct T_fn_801A3E10_temp_r30 { T_fn_801A3E10_temp_r30_MEMBERS };
#define T_fn_801A3E10_var_r3_8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801A3E10_var_r3_8 { T_fn_801A3E10_var_r3_8_MEMBERS };
#define T_fn_801A4B90_obj_MEMBERS \
    u8 p0[0x6C]; \
    s16 f6C; \
    s16 f6E;
struct T_fn_801A4B90_obj { T_fn_801A4B90_obj_MEMBERS };
#define T_fn_801A5778_arg0_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_801A5778_arg0 { T_fn_801A5778_arg0_MEMBERS };
typedef struct T_fn_801A57C4_arg0 {
    u8 p0[0xAC];
    u32 fAC;
    union { u32 fB0; volatile u32 fB0_1; };
    u8 pB4[0xF4];
    struct HyObject *f1A8;
    u8 p1AC[0x10];
    struct T_fn_801A57C4_arg0_f1BC *f1BC;
    struct T_fn_801A57C4_arg0_f1BC *f1C0;
    f32 f1C4;
    f32 f1C8;
    f32 f1CC;
    f32 f1D0;
    f32 f1D4;
    f32 f1D8;
    u8 p1DC[0x290];
    void *f46C;
} T_fn_801A57C4_arg0;
#define T_fn_801A57C4_arg0_f1BC_MEMBERS \
    u32 *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_801A57C4_arg0_f1BC { T_fn_801A57C4_arg0_f1BC_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* first declared in a C region of the file this was cut from: keeps C linkage */
M2C_UNK GnuGro3_Setup(void *, s32, s32);

M2C_UNK AbkLoadResource(s32, s32, s32);
void GnuMdlInfo_AttachGro3(void *, s32, void *);
void GnuMdlInfo_AttachData(void *, s32, void *);
void SlgUnitAbk_AttachToUnit(void *, s32, s32);

void *SlgUnit_AddAbk(void *, s32, s32, s32, s32);

void *GnkNew(s32);

extern T_lbl_8056FFBC *gSlgWork;

s32 fn_8016C93C(void *, u32, void *, void *, void *, void **, void **);
void *GnuMdlInfo_ctor(void *);
void GnuMdlInfo_Load(void *, void *);

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF88 *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

s32 AbkData_IsResourceReady(s32,s32,s32);
s32 GnuGro3_IsReady(s32);
void *GnuChunk_GetChild(void *,u32);
void OSSleepTicks(s64);

void *GnkTask_New(s32);

static inline BOOL Actor_IsOne(SlgUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

s32 SlgUnit_RemapResId(void *, s32);

M2C_UNK HyObject_SetFrame(s32, f32);
M2C_UNK HyObject_SetMorphFrame(s32, f32);
M2C_UNK HyObject_SetBlendWeight(void *, f32);

void fn_801BFC14(s32);

s32 *SlgUnit_GetTeamData(void *);

void GnuMdlInfo_DetachGro3(void *, u32);
void GnuMdlInfo_DetachData(void *, u32);
M2C_UNK fn_801BF154(u8 *);

s32 SlgPadSys_IsInputEnabled(void);

void IzMemSet(void *, s32, s32);
void fn_801CDF04(s32, f32);

static inline BOOL Actor_IsType3(s32 arg0) { s32 SlgGetCharCategory(s32); return SlgGetCharCategory(arg0) == 3; }

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};
typedef struct T_lbl_8056FFBC_f50_rec { u8 p0[0x10]; struct Quat f10; u8 p20[0x8]; } T_lbl_8056FFBC_f50_rec;

struct V4 {
    f32 x, y, z, w;
};
typedef struct V4Words { u32 w[4]; } V4Words; /* struct V4 as words: C++ would copy it member by member */

void *SlgUnit_FindFirstAbk(void *, s32);

Ret801C8D28 SlgUnit_UpdateTransform(void *);

extern s32 gHyCurrentEnv;

M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);

static inline s32 ActorCheck25(Obj80406E20V *p) { return p->m801C03C4(); } 


struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

void *SlgUnits_FindByCharId(void *, s32, s32);

void SlgUnit_ResumeAbk(void *, s32);

s32 SlgGetCharCategory(s32);

s32 SlgPadSys_IsStickInput(void);

s32 SlgPadSys_IsAnyInput(void);

M2C_UNK IzFree(void *, M2C_UNK);

void SlgUnit_PauseAbk(void *arg0, s32 arg1);

M2C_UNK IzVec_Scale(struct Quat *, struct Quat *, f32);

void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);

void SlgUnit_RequestState(SlgUnitDoukokuI *, s32, s32, s32, s32, f32);

void fn_801B8538(s32);

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

extern const char lbl_803C2BB0[];

void *HyObject_ctor(void *);

M2C_UNK GnkDeleteArray(void *);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_801A3E10_arg0_var_r26 {
    u8 p0[0x1F0];
    void* f1F0;
} V_fn_801A3E10_arg0_var_r26;
void *SlgUnit_ctor(SlgUnit *arg0, s32 arg1, s32 arg2, s32 arg3, Obj80406E20_f240 *arg4) {
    SlgUnit *self = arg0;
M2C_UNK GnkTask_ctor2(void*,s32);M2C_UNK SlgMsgNode_ctor(s32,s32);void SlgCollisionObj_ctor(void*,s32);
void *GnkNew(s32);void *GnkTask_New(s32);
void *HyCollider_ctor(void*);void *HyObject_ctor(void*);
M2C_UNK IzMtx_Identity(s32);void IzMemSet(void*,s32,s32);
s32 fn_801C113C(void*);s32 fn_801CC868(s32,s32);
void *GnuMdlInfo_ctor(void*);s32 GnuCcol_ctor(s32);void *GnuCod_ctor(void*,void*);
void *SlgMyTurnNc_ctor(void*,s32);
void GnuMdlInfo_Load(void*,void*);s32 GnuCcol_Setup(void*);
void GnuMdlInfo_AttachGro3(void*,s32,void*);void GnuMdlInfo_AttachData(void*,s32,void*);
s16 fn_80169714(s32,s32);s32 SlgGetCharCategory(s32);
void fn_801BBE88(void*);Ret801C8D28 SlgUnit_UpdateTransform(void*);
s32 SlgUnit_RemapResId(void*,s32);void SlgUnitAbk_AttachToUnit(void*,s32,s32);
void *SlgUnit_CreateAbkFromDesc(void*,void*,s32,s32);void *SlgUnitState_Create(void*,s32,s32,s32);
M2C_UNK GnkPrintf(const char*,...);M2C_UNK GnkErrorf(char*,...);
extern void *SlgUnit_vtbl[];extern const struct Pool_lbl_803C2E68 lbl_803C2E68;

    BOOL ordinary;
    GnuMdlInfo *command; void *handle;
    s32 temp_r31;
    s16 temp_r3_10;
    s16 temp_r3_11;
    s32 temp_r3_14;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 *temp_r4_2;
    s32 temp_r4_5;
    s32 *temp_r4_6;
    s32 *temp_r4_7;
    s32 *temp_r5;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r26;
    s32 var_r3_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r5_2;
    u32 temp_r3;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_2;
    s32 *temp_r4_3;
    u32 var_r25;
    void **temp_r4;
    u32 flagset;
    u32 flags;
 void *manager;
    s32 temp_r0;
    S801A67E0_f238 *temp_r4_4;
    void **var_r0;
    T_fn_801A3E10_temp_r30 *temp_r30;
    GnuGro3 *temp_r3_6;
    s32 *temp_r4_8;
    GnuGro3 *temp_r3_7;
    GnuGro3_f58 *temp_r4_9;
    GnuGro3 *temp_r3_8;
    GnuGro3_f58 *temp_r4_11;
    SlgFreeCursorUnit *temp_r3_9;
    GnuGro3 *temp_r4_10;
    GnuGro3_f58 *temp_r5_2;
    GnuGro3 *temp_r4_12;
    GnuGro3_f58 *temp_r5_3;
    GnuMdlInfo *temp_r5_4;
    GnuMdlInfo *temp_r5_5;
    void *var_r3;
    void *var_r3_2;
    GnuMdlInfo *var_r3_4;
    void *var_r3_5;
    Obj80406E20_f3F0 *var_r3_6;
    Obj80406E20_f3F0 *var_r3_7;
    T_fn_801A3E10_var_r3_8 *var_r3_8;
    T_fn_801A3E10_var_r3_8 *var_r3_9;
    void *var_r5;

    GnkTask_ctor2(arg0,arg1);
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = (u8 *)SlgUnit_vtbl;
    arg0->f34 = &SlgUnit_vtbl[14];
    SlgCollisionObj_ctor(&arg0->f2E0, 0);
    arg0->f0 = 0x544E5553;
    arg0->f8C = (S8019F284 *) &gSlgWork->f64;
    arg0->f90 = arg3;
    arg0->f3F8 = 0;
    arg0->f3FC = 0;
    arg0->f400 = 0;
    arg0->f238 = 0;
    arg0->f23C = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
    arg0->fB0 = 0;
    arg0->fB4 = 0;
    arg0->f21C = 0;
    arg0->f180 = 0;
    arg0->f1A8 = 0;
    arg0->f1AC = 0;
    arg0->f1B0 = 0;
    arg0->f220 = 0;
    arg0->f224 = 0;
    arg0->f228 = 0;
    arg0->f22C = 0;
    arg0->f230 = 0;
    arg0->f234 = 0;
    arg0->f4BC = 0;
    arg0->f398 = 0;
    arg0->f39C = 0;
    arg0->f1B4 = 0x4D;
    arg0->f1B8 = 0x4D;
    arg0->f1BC = 0;
    arg0->f1C0 = 0;
    arg0->f3E0 = 0;
    arg0->f3B4 = 0;
    arg0->f3B8 = 0;
    arg0->f1C4 = (f32) 1.0f;
    arg0->f1C8 = (f32) 0.0f;
    arg0->f1CC = (f32) 1.0f;
    arg0->f1D0 = (f32) 0.0f;
    arg0->f1D8 = (f32) 0.0f;
    arg0->f3EC = 0;
    arg0->f3F0 = 0;
    arg0->f3F4 = 0;
    arg0->f1DC = 0;
    arg0->f1E0 = 0;
    arg0->f98 = 0;
    arg0->fA0 = 0;
    arg0->f460 = 0;
    arg0->f464 = 0;
    arg0->f468 = 0;
    arg0->f4C0 = -1;
    arg0->f4C4 = 0;
    arg0->f9C = 0;
    arg0->f14C = 0;
    arg0->f3D8 = (f32) 0.0f;
    arg0->f3DC = (f32) 0.0f;
    arg0->f3D4 = 0;
    arg0->f4A4 = -1;
    arg0->f4C8 = -1;
    arg0->f4A8 = 0;
    arg0->f1EC = 0;
    arg0->f184 = 0;
    arg0->f3C4 = (f32) 0.0f;
    arg0->f3C0 = (f32) 0.0f;
    arg0->f3BC = (f32) 0.0f;
    arg0->f3C8 = (f32) 1.0f;
    arg0->f218 = 0;
    arg0->f434 = (f32) 0.0f;
    arg0->f438 = (f32) -1.0f;
    arg0->f43C = (f32) 0.0f;
    arg0->f440 = (f32) 1.0f;
    arg0->f44C = (f32) 0.0f;
    arg0->f448 = (f32) 0.0f;
    arg0->f444 = (f32) 0.0f;
    arg0->f450 = (f32) 1.0f;
    IzMtx_Identity((s32)arg0->f404);
    IzMtx_Identity((s32)&arg0->f150);
    IzMtx_Identity((s32)arg0->f368);
    IzMemSet(arg0->f1F0, 0, 0x28);
    flags=arg0->fA4;
    temp_r4 = (void **)(arg0->f8C);
    flagset=flags|0x02000000;
    flags = arg4->f14;
    flagset|=0x40;
 arg0->fA4=flagset;
    temp_r30 = (T_fn_801A3E10_temp_r30 *)(*temp_r4);
    flagset=(u32)gSlgWork;
 temp_r31 = (s32)((T_lbl_8056FFBC *)flagset)->f50;
    arg0->f454 = flags;
    arg0->f458 = flags;
    arg0->f240 = arg4;
    temp_r3 = (u32)(arg4->f8[fn_801C113C(arg0)]);
    temp_r4_2 = temp_r30->f38;
    if ((temp_r4_2 == 0) || (temp_r3 >= (u32) temp_r30->f3C)) {
        var_r0 = (void **)(0);
    } else {
        var_r0 = (void **)(temp_r4_2[temp_r3]);
    }
    arg0->f238 = var_r0;
    temp_r3_2 = (u32)(arg4->f10); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    temp_r4_3 = (s32 *)(temp_r30->f44);
    if ((temp_r4_3 == 0) || (temp_r3_2 >= (u32) temp_r30->f48)) {
        var_r0_2 = (s32)(0);
    } else {
        var_r0_2 = (s32)(temp_r4_3[temp_r3_2]);
    }
    arg0->f23C = var_r0_2;
    temp_r4_4 = arg0->f238_p;
    arg0->f94 = temp_r4_4->f1C;
    arg0->f48 = temp_r4_4->f2C;
    arg0->f4C = temp_r4_4->f30;
    arg0->f50 = temp_r4_4->f34;
    arg0->f54 = temp_r4_4->f38;
    arg0->f58 = temp_r4_4->f3C;
    arg0->f5C = temp_r4_4->f40;
    arg0->f60 = temp_r4_4->f44;
    arg0->f64 = temp_r4_4->f48;
    arg0->f68 = temp_r4_4->f4C;
    arg0->f6C = (s16) temp_r4_4->f50;
    arg0->f6E = (s16) temp_r4_4->f52;
    arg0->f70 = (s16) temp_r4_4->f54;
    arg0->f72 = (s16) temp_r4_4->f56;
    arg0->f74 = (s16) temp_r4_4->f58;
    arg0->f76 = (s16) temp_r4_4->f5A;
    arg0->f78 = (s16) temp_r4_4->f5C;
    arg0->f7A = (s16) temp_r4_4->f5E;
    arg0->f7C = (s16) temp_r4_4->f60;
    arg0->f7E = (s16) temp_r4_4->f62;
    arg0->f80 = (s16) temp_r4_4->f64;
    arg0->f82 = (s16) temp_r4_4->f66;
    arg0->f84 = (s16) temp_r4_4->f68;
    arg0->f86 = (s16) temp_r4_4->f6A;
    arg0->f88 = (s16) temp_r4_4->f6C;
    arg0->f8A = (s16) temp_r4_4->f6E;
    arg0->f194 = (f32) 1.0f;
    arg0->f188 = (f32) 1.0f;
    arg0->f18C = (f32) 1.0f;
    arg0->f190 = (f32) 1.0f;
    arg0->f1A4 = (f32) 1.0f;
    arg0->f198 = (f32) 1.0f;
    arg0->f19C = (f32) 1.0f;
    arg0->f1A0 = (f32) 1.0f;
    temp_r3_3 = (s32)(fn_801CC868(fn_801C113C(arg0),arg0->f94));
    arg0->f45C = temp_r3_3;
    if(temp_r3_3==0)goto mode0; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r3_3==1)goto mode1;
if(temp_r3_3==2)goto mode2;
goto modeDone;
mode0:
        arg0->fA4 = (s32) (arg0->fA4 | 0x80000);
        goto modeDone;
mode1:
        arg0->fA4 = (s32) (arg0->fA4 | 0x100000);
        goto modeDone;
mode2:
        arg0->fA4 = (s32) (arg0->fA4 | 0x200000);
modeDone:
    var_r25 = (u32)(0U);
    var_r26 = (s32)(0);
loop_16:
    var_r3 = (void *)(GnkNew(0x40));
    if (var_r3 != 0) {
        var_r3 = (void *)(HyCollider_ctor(var_r3));
    }
    ((V_fn_801A3E10_arg0_var_r26 *)(((u8*)arg0 + var_r26)))->f1F0 = var_r3;
    if (var_r3 != 0) {
        var_r25 += 1;
        var_r26 += 4;
        if (var_r25 >= 0xAU) {
            var_r3_2 = (void *)(GnkNew(0x150));
            if (var_r3_2 != 0) {
                var_r3_2 = (void *)(HyObject_ctor(var_r3_2));
            }
            arg0->f1A8 = (s32)var_r3_2;
            if (var_r3_2 != 0) {
                if (arg0->f54 & 1) {
                    var_r3_3 = (s32)(GnkTask_New(0x60));
                    if (var_r3_3 != 0) {
                        var_r3_3 = (s32)(SlgMyTurnNc_ctor((void*)var_r3_3,(s32)arg0));
                    }
                    arg0->f460 = var_r3_3;
                    if (var_r3_3 != 0) {
                        goto block_27;
                    }
                    goto block_118;
                }
block_27:
                if ((s32) arg4->f4 >= 0) {
                    var_r3_4 = (GnuMdlInfo *)(GnkNew(0x28));
                    if (var_r3_4 != 0) {
                        var_r3_4 = (GnuMdlInfo *)(GnuMdlInfo_ctor(var_r3_4));
                    }
                    arg0->f21C = var_r3_4;
                    if (var_r3_4 != 0) {
                        temp_r5 = temp_r30->f30;
                        temp_r4_5 = (s32)(((s32*)arg4->f4));
                        if ((temp_r5 == 0) || ((u32) temp_r4_5 >= (u32) temp_r30->f34)) {
                            var_r4 = (s32)(0);
                        } else {
                            var_r4 = (s32)(temp_r5[temp_r4_5]);
                        }
                        GnuMdlInfo_Load(var_r3_4,(void*)var_r4);
                        GnuMdlInfo_AttachGro3(arg0->f21C, 0, (gSlgWork->f64->f6C));
                        GnuMdlInfo_AttachData(arg0->f21C, 0, (gSlgWork->f64->f70));
                        temp_r4_6 = temp_r30->f24;
                        temp_r3_4 = (s32)(arg4->f4);
                        if ((temp_r4_6 == 0) || ((u32) temp_r3_4 >= (u32) temp_r30->f34)) {
                            var_r5 = (void *)(0);
                        } else {
                            var_r5 = (void *)(temp_r4_6[temp_r3_4]);
                        }
                        arg0->f220 = var_r5;
                        GnuMdlInfo_AttachGro3(arg0->f21C, 1, var_r5);
                        temp_r4_7 = temp_r30->f2C;
                        temp_r3_5 = (s32)(arg4->f4);
                        if ((temp_r4_7 == 0) || ((u32) temp_r3_5 >= (u32) temp_r30->f34)) {
                            var_r5_2 = (s32)(0);
                        } else {
                            var_r5_2 = (s32)(temp_r4_7[temp_r3_5]);
                        }
                        arg0->f22C = var_r5_2;
                        GnuMdlInfo_AttachData(arg0->f21C, 1, (void*)(var_r5_2));
                        temp_r3_6 = (GnuGro3 *)(arg0->f220);
                        temp_r4_8 = (((s32*)temp_r3_6->f58));
                        if ((temp_r4_8 == 0) || ((s32) ((s32*)temp_r3_6->f54) == 0)) {
                            var_r0_3 = (s32)(0);
                        } else {
                            var_r0_3 = (s32)(*temp_r4_8);
                        }
                        if (var_r0_3 != 0) {
                            var_r3_5 = (void *)(GnkNew(0x50));
                            if (var_r3_5 != 0) {
                                var_r3_5 = (void *)(GnuCod_ctor(var_r3_5,(void *)arg0->f1A8));
                            }
                            arg0->f3EC = (s32)var_r3_5;
                            if (var_r3_5 != 0) {
                                goto block_51;
                            }
                            goto block_118;
                        }
block_51:
                        temp_r3_7 = (GnuGro3 *)(arg0->f220);
                        temp_r4_9 = (GnuGro3_f58 *)(((s32*)temp_r3_7->f58));
                        if ((temp_r4_9 == 0) || ((u32) ((s32*)temp_r3_7->f54) <= 2U)) {
                            var_r0_4 = (s32)(0);
                        } else {
                            var_r0_4 = (s32)(temp_r4_9->f8);
                        }
                        if (var_r0_4 != 0) {
                            var_r3_6 = (Obj80406E20_f3F0 *)(GnkNew(0x28));
                            if (var_r3_6 != 0) {
                                var_r3_6 = (Obj80406E20_f3F0 *)(GnuCcol_ctor((s32)var_r3_6));
                            }
                            arg0->f3F0 = var_r3_6;
                            if (var_r3_6 != 0) {
                                temp_r4_10 = (GnuGro3 *)(arg0->f220);
                                temp_r5_2 = (GnuGro3_f58 *)(((s32*)temp_r4_10->f58));
                                if ((temp_r5_2 == 0) || ((u32) ((s32*)temp_r4_10->f54) <= 2U)) {
                                    var_r4_2 = (s32)(0);
                                } else {
                                    var_r4_2 = (s32)(temp_r5_2->f8);
                                }
                                ((s32(*)(void*,void*))GnuCcol_Setup)(var_r3_6,(void*)var_r4_2);
                                arg0->f3F0->f20 = (void *) arg0->f1A8;
                                goto block_64;
                            }
                            goto block_118;
                        }
block_64:
                        temp_r3_8 = (GnuGro3 *)(arg0->f220);
                        temp_r4_11 = (GnuGro3_f58 *)(((s32*)temp_r3_8->f58));
                        if ((temp_r4_11 == 0) || ((u32) ((s32*)temp_r3_8->f54) <= 3U)) {
                            var_r0_5 = (s32)(0);
                        } else {
                            var_r0_5 = (s32)(temp_r4_11->fC);
                        }
                        if (var_r0_5 != 0) {
                            var_r3_7 = (Obj80406E20_f3F0 *)(GnkNew(0x28));
                            if (var_r3_7 != 0) {
                                var_r3_7 = (Obj80406E20_f3F0 *)(GnuCcol_ctor((s32)var_r3_7));
                            }
                            arg0->f3F4 = var_r3_7;
                            if (var_r3_7 != 0) {
                                temp_r4_12 = (GnuGro3 *)(arg0->f220);
                                temp_r5_3 = (GnuGro3_f58 *)(((s32*)temp_r4_12->f58));
                                if ((temp_r5_3 == 0) || ((u32) ((s32*)temp_r4_12->f54) <= 3U)) {
                                    var_r4_3 = (s32)(0);
                                } else {
                                    var_r4_3 = (s32)(temp_r5_3->fC);
                                }
                                ((s32(*)(void*,void*))GnuCcol_Setup)(var_r3_7,(void*)var_r4_3);
                                arg0->f3F4->f20 = (void *) arg0->f1A8;
                                goto block_77;
                            }
                            goto block_118;
                        }
                        goto block_77;
                    }
                    goto block_118;
                }
block_77:
                temp_r3_9 = (SlgFreeCursorUnit *)(SlgUnits_FindByCharId((u8*)&gSlgWork->f64, arg0->f238_p->f784, 0));
                arg0->f46C = temp_r3_9;
                arg0->f470 = (s32) arg0->f238_p->f788;
                arg0->f362 = (s16) arg0->f90;
                if (temp_r3_9 != 0) {
                    temp_r3_9->fA4 = (s32) (temp_r3_9->fA4 | 0x800000);
                    temp_r3_10 = (s32)(arg0->f46C->f90);
                    arg0->f360 = (s16) temp_r3_10;
                    if ((s16) arg0->f362 < 0) {
                        arg0->f362 = (s16) temp_r3_10;
                    }
                } else {
                    temp_r3_11 = (s32)(((volatile SlgUnit *)arg0)->f90); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    arg0->f360 = (s16) temp_r3_11;
                    if ((s16) arg0->f362 < 0) {
                        arg0->f362 = (s16) temp_r3_11;
                    }
                }
                if (arg0->f54 & 2) {
                    arg0->f358 = (s32) (arg0->f358 | 1);
                }
                if (arg0->f58 & 4) {
                    arg0->f358 = (s32) (arg0->f358 | 2);
                }
                fn_801BBE88(arg0);
                SlgUnit_UpdateTransform(arg0);
                fn_801BF154((u8 *)arg0);
                ordinary=SlgGetCharCategory(arg0->f94) == 0;
                if (ordinary && !(arg0->f54 & 0x100)) {
                    arg0->f6E = (s16) arg0->f6C;
                    if (((s32) arg0->f94 == 7) && (gSlgFlag->f0 == 0xA)) {
                        arg0->f74 = (s16) arg0->f72;
                    } else {
                        arg0->f74 = (s16) ((arg0->f72 * fn_80169714(temp_r31, arg0->f94)) / 100);
                    }
                }
                command=arg0->f21C;
                if (command == 0) {
                    var_r0_6 = (s32)(0);
                } else {
                    temp_r3_12 = (u32)(SlgUnit_RemapResId(arg0, 0x38));
                    temp_r5_4 = (arg0->f21C);command=temp_r5_4;
                    if (temp_r3_12 >= (u32) temp_r5_4->f18->f8) {
                        var_r3_8 = (T_fn_801A3E10_var_r3_8 *)(0);
                    } else {
                        var_r3_8 = (T_fn_801A3E10_var_r3_8 *)((&temp_r5_4->f1C[temp_r3_12]));
                    }
                    if (var_r3_8 != 0) {
                        if ((s32) var_r3_8->f9 == 0) {
                            var_r0_6 = (s32)(0);
                        } else {
                            var_r0_6 = (s32)(var_r3_8->f4);
                        }
                    } else {
                        var_r0_6 = (s32)(0);
                    }
                }
                if (var_r0_6 != 0) {
                    if (command == 0) {
                        var_r4_4 = (s32)(0);
                    } else {
                        temp_r3_13 = (u32)(SlgUnit_RemapResId(arg0, 0x38));
                        temp_r5_5 = (arg0->f21C);
                        if (temp_r3_13 >= (u32) temp_r5_5->f18->f8) {
                            var_r3_9 = (T_fn_801A3E10_var_r3_8 *)(0);
                        } else {
                            var_r3_9 = (T_fn_801A3E10_var_r3_8 *)((&temp_r5_5->f1C[temp_r3_13]));
                        }
                        if (var_r3_9 != 0) {
                            if ((s32) var_r3_9->f9 == 0) {
                                var_r4_4 = (s32)(0);
                            } else {
                                var_r4_4 = (s32)(var_r3_9->f4);
                            }
                        } else {
                            var_r4_4 = (s32)(0);
                        }
                    }
                    handle=SlgUnit_CreateAbkFromDesc(arg0,(void*)var_r4_4,0x283C,0);
                    if (handle != 0) {
                        SlgUnitAbk_AttachToUnit(handle,arg0->f90, -1);
                        goto block_115;
                    }
                    goto block_118;
                }
block_115:
                arg0->f3F8 = 1;
                temp_r3_14 = (s32)(Actor_Spawn(arg0,1,0,0));
                var_r0_7 = (s32)(temp_r3_14);
                if (temp_r3_14 == 0) {
                    var_r0_7 = (s32)(SlgUnitState_Create(arg0, 1, 0, 0));
                }
                arg0->f400 = (void *)var_r0_7;
                GnkPrintf(lbl_803C2E68.s0, arg3, arg0->f94);
                return arg0;
            }
            goto block_118;
        }
        goto loop_16;
    }
block_118:
    GnkErrorf((char*)lbl_803C2E68.s29, arg3, arg0->f94);
    arg0->f4 = (s32) (arg0->f4 | 0x40000000);
    return arg0;
}
#pragma pop

void SlgUnit_Kill(SlgUnit *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgUnit_Release(SlgUnit *);
    extern const struct Pool_lbl_803C2E68 lbl_803C2E68;

    SlgUnit_Release(arg0);
    GnkPrintf(lbl_803C2E68.s64, arg0->f90, arg0->f94);
    arg0->f18 |= 0x80000000;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgUnit_DeleteAllAbk(void*);
void fn_801B2E58(void*);
void SlgUnit_ClearResRemap(void*);

typedef struct T_fn_801A4820_walk { u8 p0[0x4]; u8 f4[0x1EC]; Obj80406E20V *f1F0; } T_fn_801A4820_walk;
void SlgUnit_Release(SlgUnit *arg0){
    Obj80406E20V *self = (Obj80406E20V *)arg0;
Obj80406E20V *p; Obj80406E20V *p400,*p464,*p460,*p1ac,*p1a8,*p1f0,*p4bc;Obj803DFE00V *d;DelObj4 *d4;s32 offset;u32 i;T_fn_801A4820_walk *walk;
p=(Obj80406E20V *)arg0->f468;if(p){p->m800074F8();arg0->f468=0;}
SlgUnit_DeleteAllAbk(arg0);
p400=(Obj80406E20V *)arg0->f400;if(p400){p400->m800074F8();arg0->f400=0;}
p464=(Obj80406E20V *)arg0->f464;if(p464){p464->m800074F8();arg0->f464=0;}
p460=(Obj80406E20V *)arg0->f460;if(p460){p460->m800074F8();arg0->f460=0;}
{d=(Obj803DFE00V *)arg0->f3F4;if(d){delete d;arg0->f3F4=0;}}
{d=(Obj803DFE00V *)arg0->f3F0;if(d){delete d;arg0->f3F0=0;}}
{d=(Obj803DFE00V *)arg0->f3EC;if(d){delete d;arg0->f3EC=0;}}
{d=(Obj803DFE00V *)arg0->f21C;if(d){delete d;arg0->f21C=0;}}
if(arg0->f1AC){
for(i=0,offset=0;i<((u32)arg0->f1B0);offset+=12,i++){
p1ac=M2C_FIELD(arg0->f1AC,Obj80406E20V**,offset);
if(p1ac){p1ac->m803ABC68();M2C_FIELD(arg0->f1AC,s32*,offset)=0;}
}
if(arg0->f1AC){GnkDeleteArray(arg0->f1AC);arg0->f1AC=0;}
}
fn_801B2E58(arg0);SlgUnit_ClearResRemap(arg0);self->m801C01AC();
p1a8=(Obj80406E20V *)arg0->f1A8;if(p1a8){p1a8->m803ABC68();arg0->f1A8=0;}
{d=(Obj803DFE00V *)arg0->f224;if(d){delete d;arg0->f224=0;}}
{d=(Obj803DFE00V *)arg0->f228;if(d){delete d;arg0->f228=0;}}
{d4=(DelObj4 *)arg0->f230;if(d4){delete d4;arg0->f230=0;}}
{d4=(DelObj4 *)arg0->f234;if(d4){delete d4;arg0->f234=0;}}
walk=(T_fn_801A4820_walk *)arg0;i=0;
do{p1f0=walk->f1F0;if(p1f0){p1f0->m803ABC68();walk->f1F0=0;}i++;walk = (T_fn_801A4820_walk *)walk->f4;}while(i<10);
if(arg0->f184){IzFree(arg0->f184,0);arg0->f184=0;}
p4bc=(Obj80406E20V *)arg0->f4BC;if(p4bc){p4bc->m800074F8();arg0->f4BC=0;}
}

s32 fn_801B8144(void *, s32);
Ret801C3E70 fn_801C3E70(void *);
void fn_801A4B90(SlgUnit *arg0) {
    Obj80406E20V *self = (Obj80406E20V *)arg0;
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    
    T_fn_801A4B90_obj *obj;
    u32 mode;
    s32 active;
    s32 cur;
    s32 found;
    s32 next;
    s32 dir;
    s32 v;

    if (!(((u32)arg0->fA8) & 1)) {
        return;
    }
    mode = 0;
    v = arg0->f3F8;
    if (v == 6) goto m69; /* goto ladder: a switch compiles to a different compare sequence */
    if (v == 9) goto m69;
    if (v == 7) goto m7;
    goto mdone;
m69:
    mode |= 3;
    if (gSlgWork->f84 == 0) {
        mode |= 0x3C;
    }
    goto mdone;
m7:
    mode |= 2;
mdone:
    if ((mode & 1) && SlgPadSys_IsStickInput() != 0 && self->m801A789C() != 0) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 7, 0, 0, 1, 0.0f);
        return;
    }
    if (arg0->f3B4 == 1) {
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            active = 0;
        } else {
            active = (gSlgPadSys->f80 & 0x100010) != 0;
        }
        if (active != 0) {
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                active = 0;
            } else {
                active = (gSlgPadSys->f78 & 0x20) != 0;
            }
            if (active == 0 && (mode & 0x20) && gSlgWork->fBB0 != 0 && self->m801A8368(1, 1) != 0) {
                SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0x11, 0, 0, 1, 0.0f);
                return;
            }
        }
    }
    if (mode & 2) {
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            active = 0;
        } else {
            active = (gSlgPadSys->f80 & 3) != 0;
        }
        if (active != 0) {
            mode = 0;
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                active = 0;
            } else {
                active = (gSlgPadSys->f80 & 2) != 0;
            }
            if (active != 0) {
                mode = 1;
            }
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                active = 0;
            } else {
                active = (gSlgPadSys->f80 & 1) != 0;
            }
            if (active != 0) {
                mode--;
            }
            if (mode == 0) {
                return;
            }
            cur = arg0->f3B4;
            found = 0;
            next = (s32)(cur + mode + 4) % 4;
            while (next != cur) {
                if (next == 0) goto n0; /* goto ladder: a switch compiles to a different compare sequence */
                if (next == 3) goto n3;
                if (next == 2) goto n2;
                if (next == 1) goto n1;
                goto ndone;
            n0:
                found = 1;
                goto ndone;
            n3:
                if (self->m801A80F4(0, 1, 1) != 0) {
                    found = 1;
                }
                goto ndone;
            n2:
                if (self->m801A7B10(0, 1) != 0) {
                    found = 1;
                }
                goto ndone;
            n1:
                fn_801C3E70(gSlgMain != 0 ? gSlgMain->f88 : 0);
                if (self->m801A8368(0, 1) != 0) {
                    found = 1;
                }
            ndone:
                if (found != 0) {
                    break;
                }
                next = (s32)(next + mode + 4) % 4;
            }
            if (found == 0) {
                SlgSound_Play((gSlgMain != 0 ? gSlgMain->f9C : 0)->f48, 0xB, 0, 1, -1, 0.0f);
                self->m8019A3D0(0x1F);
                return;
            }
            fn_801C04AC(arg0, next, 1);
            if (!(((u32)arg0->fAC) & 0x400)) {
                fn_801BFC14((s32)arg0);
            }
            return;
        }
    }
    if (mode & 4) {
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            active = 0;
        } else {
            active = (gSlgPadSys->f80 & 8) != 0;
        }
        if (active == 0) {
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                active = 0;
            } else {
                active = (gSlgPadSys->f80 & 4) != 0;
            }
            if (active == 0) {
                goto check8;
            }
        }
        if (self->m801A7C78() != 0) {
            if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                dir = 0;
            } else {
                dir = (gSlgPadSys->f80 & 4) != 0;
            }
            if (fn_801B8144(arg0, dir) != 0) {
                SlgSound_Play((gSlgMain != 0 ? gSlgMain->f9C : 0)->f48, 5, 0, 1, -1, 0.0f);
                fn_801B8538((s32)arg0);
                if (arg0->f3B4 == 1) {
                    self->m8019A3D0(0x20);
                }
                return;
            }
        }
    }
check8:
    if (mode & 8) {
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            active = 0;
        } else {
            active = (gSlgPadSys->f80 & 0x200040) != 0;
        }
        if (active != 0 && self->m801A78F0() != 0) {
            SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0xC, 0, 0, 1, 0.0f);
            return;
        }
    }
    if (mode & 0x10) {
        if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
            active = 0;
        } else {
            active = (gSlgPadSys->f80 & 0x300) != 0;
        }
        if (active != 0 && self->m801A7A0C() != 0) {
            SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0xA, 0, 0, 1, 0.0f);
            return;
        }
    }
    v = arg0->f3F8;
    if (v == 4) goto s4; /* goto ladder: a switch compiles to a different compare sequence */
    if (v == 9) goto s9;
    return;
s4:
    if (SlgPadSys_IsAnyInput() != 0) {
        fn_801BFC14((s32)arg0);
    }
    return;
s9:
    if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
        active = 0;
    } else {
        active = (gSlgPadSys->f80 & 0x100010) != 0;
    }
    if (active == 0) {
        return;
    }
    if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
        active = 0;
    } else {
        active = (gSlgPadSys->f78 & 0x20) != 0;
    }
    if (active != 0) {
        return;
    }
    obj = (T_fn_801A4B90_obj *)(gSlgWork->fD40 != 0 ? *gSlgWork->fD40 : 0);
    if (obj == 0) {
        return;
    }
    v = arg0->f3B8;
    if (v == 0) goto t0; /* goto ladder: a switch compiles to a different compare sequence */
    if (v == 1) goto t1;
    if (v == 2) goto t2;
    if (v == 3) goto t3;
    if (v == 4) goto t4;
    if (v == 5) goto t5;
    return;
t0:
    if (self->m801A8000(1, 1) != 0) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0xE, 0, 0, 1, 0.0f);
    }
    return;
t1:
    if (self->m801A80F4(1, 1, 1) != 0) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0xF, 0, 0, 1, 0.0f);
    }
    return;
t2:
    if (self->m801A86D4(1, 1, 1) != 0 || self->m801A8AB8(1, 1, 1) != 0) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0x10, 0, 0, 1, 0.0f);
    }
    return;
t3:
    if (self->m801A82DC(1, 1, 1) != 0) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0xF, 0, 0, 1, 0.0f);
    }
    return;
t4:
    if (self->m801A7B10(1, 1) != 0 && obj->f6E < obj->f6C) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0xB, 0, 0, 1, 0.0f);
    }
    return;
t5:
    if (self->m801A8368(1, 1) != 0) {
        SlgUnit_RequestState((SlgUnitDoukokuI *)arg0, 0x11, 0, 0, 1, 0.0f);
    }
}

#pragma global_optimizer reset

void SlgUnit_Phase1Pre(void) {

}

Ret801BC0DC fn_801BC0DC(void *);

typedef struct V_fn_801A54EC_arg0 {
    u8 p0[0xB0];
    s32 fB0;
    u8 pB4[0xF4];
    struct HyObject *f1A8;
    u8 p1AC[0x10];
    struct HyObject *f1BC;
    u8 p1C0[0x8];
    f32 f1C8;
    u8 p1CC[0x4];
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
} V_fn_801A54EC_arg0;
void SlgUnit_Phase1Post(Obj80406E20V *arg0) {
    V_fn_801A54EC_arg0 *self = (V_fn_801A54EC_arg0 *)arg0;
    s32 bits;
    s32 ready;
    s32 blocked;
    HyObject *p;
    f32 current;
    if (arg0->m801C03C4()!=0) {
        p=self->f1BC;
        if (((S801A54EC_f1BC *)p)->f8==0) ready=0;
        else ready=p->f0;
        if (ready!=0) {
            bits=self->fB0;
            blocked=0;
            if ((bits&0x20000000) && !(bits&0x40000000)) blocked=1;
            p=self->f1A8;
            if (p->f48!=0) {
                if (!(bits&0x04000000) && blocked==0 && (current=p->f4C_1, self->f1C8!=current)) {
                    HyObject_SetFrame((s32)p,self->f1C8);
                    self->fB0|=0x80;
                }
                if (self->fB0&0x10000000) {
                    HyObject_SetBlendWeight(self->f1A8,self->f1D8);
                    self->fB0|=0x80;
                }
            }
            p=self->f1A8;
            if (p->f58!=0 && !(self->fB0&0x04000000) && blocked==0 && (current=p->f5C, self->f1D0!=current)) {
                HyObject_SetMorphFrame((s32)p,self->f1D0);
                self->fB0|=0x80;
            }
        }
        fn_801BC0DC(arg0);
    }
}

void SlgUnit_Phase2Post(SlgUnitTn2 *arg0) {
 Ret801C8D28 SlgUnit_UpdateTransform(void *);
 M2C_UNK IzVec_Scale(struct Quat *,struct Quat *,f32);
 void SlgUnit_SendAbkMessage(void *,s32,s32,s32,s32,s32);
 extern T_lbl_8056FFC8 *gSlgRoot;
 extern T_lbl_8056FFBC *gSlgWork;
 extern T_lbl_8056FF68 *gSlgFlag;
 
 extern struct V4 lbl_8044AE40;
 struct V4 copy;
 struct Quat v;
 f32 dt;
 u32 idx;
 T_lbl_8056FFBC_f50 *p;
 T_lbl_8056FFBC_f50_rec *q;
 if (ActorCheck25((Obj80406E20V *)arg0)) {
 if(((s32)arg0->f46C)|| (arg0->fA4&0x02000000)) SlgUnit_UpdateTransform(arg0);
 if(arg0->f8C->f4==arg0 && *SlgUnit_GetTeamData(arg0)==2) {
 dt=(gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000?0.0f:gSlgRoot->f50;
 p=gSlgWork->f50;
 if(p) { idx=(&gSlgFlag->f0)[(u32)(gSlgFlag->f8+0xB0)]&15; q=&p->f40[idx]; }
 else q=0;
 IzVec_Scale(&v,&q->f10,dt);
 *(V4Words *)&copy=*(V4Words *)&v;
 lbl_8044AE40.x=copy.x;lbl_8044AE40.y=copy.y;lbl_8044AE40.z=copy.z;lbl_8044AE40.w=copy.w;
 SlgUnit_SendAbkMessage(arg0,-1,-1,1000,0,(s32)&lbl_8044AE40);
 }
 }
}

void SlgUnit_Phase3Pre(T_fn_801A5778_arg0 *arg0) {
    M2C_UNK SlgUnit_DrawAbk(void *);
    f32 fn_801BC04C(const void *arg0);
    extern s32 gHyCurrentEnv;
    if (arg0->fB0 & 0x800) {
        fn_801CDF04(gHyCurrentEnv, fn_801BC04C(arg0));
        SlgUnit_DrawAbk(arg0);
    }
}

void SlgUnit_Phase3Post(void) {

}

void SlgUnit_Phase4Post(T_fn_801A57C4_arg0 *arg0) {
M2C_UNK HyObject_ClearBlend(void*); void SlgUnit_UpdateAbks(void*);
s32 HyObject_GetFrameCount(s32);s32 HyObject_GetMorphFrameCount(s32);
extern T_lbl_8056FFC8 *gSlgRoot;

u32 old,flags,update; u32 *current,*other; T_fn_801A57C4_arg0_f1BC *ref;
    T_fn_801A57C4_arg0_f1BC *next;
    HyObject *model; f32 dt,length,limit;
old=arg0->fB0_1;update=old&0x800; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->fB0&=0xFEFFE07F;
arg0->fAC&=~0x80;
if(old&0x400){
if(arg0->f46C)(arg0)->fB0|=0x800000;
ref=arg0->f1BC;
if(ref->f8==0)current=(u32 *)NULL;else current=ref->f0;
if(current){
flags=arg0->fB0&0x7DFFFFFF;
model=arg0->f1A8;
arg0->fB0=flags;
if(model->f48){
if(flags&0x10000000){
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=gSlgRoot->f50;
arg0->f1D8=arg0->f1D4*dt+arg0->f1D8;
next=arg0->f1C0;
if(next){if(next->f8==0)other=0;else other=next->f0;}else other=0;
if((other && *other!=*current)||arg0->f1D8>1.0f){
HyObject_ClearBlend(arg0->f1A8);
arg0->fB0=(arg0->fB0&~0x10000000)|0x02000000;
}
}else HyObject_ClearBlend(model);
flags=arg0->fB0;
if(!(flags&0x04000000)&&(!(flags&0x20000000)||(flags&0x40000000))){
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=gSlgRoot->f50;
arg0->f1C8=arg0->f1C4*dt+arg0->f1C8;
length=((f32(*)(s32))HyObject_GetFrameCount)(((s32)arg0->f1A8));
flags=arg0->fB0_1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(flags&0x08000000){if(arg0->f1C8>length){arg0->f1C8-=length;arg0->fB0|=0x80000000;}}
else if(flags&0x20000000){if(arg0->f1C8>length){arg0->f1C8=0.0f;arg0->fB0=(arg0->fB0&~0x40000000)|0x80000000;}}
else{if(arg0->f1C8>length-1.0f){arg0->f1C8=length-1.0f;arg0->fB0|=0x80000000;}}
}
}
model=arg0->f1A8;
if(model->f58){
flags=arg0->fB0;
if(!(flags&0x04000000)&&(flags&0x20000000)&&!(flags&0x40000000)){
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)dt=0.0f;else dt=gSlgRoot->f50;
arg0->f1D0=arg0->f1CC*dt+arg0->f1D0;
length=((f32(*)(s32))HyObject_GetMorphFrameCount)(((s32)arg0->f1A8));
flags=arg0->fB0_1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(flags&0x08000000){if(arg0->f1D0>length){arg0->f1D0-=length;arg0->fB0|=0x80000000;}}
else if(flags&0x20000000){if(arg0->f1D0>length){arg0->f1D0=0.0f;arg0->fB0=(arg0->fB0&~0x40000000)|0x80000000;}}
else{if(arg0->f1D0>length-1.0f){arg0->f1D0=length-1.0f;arg0->fB0|=0x80000000;}}
}
}
}
}
if(update)SlgUnit_UpdateAbks(arg0);
}

void SlgUnit_RequestState(SlgUnitDoukokuI *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    M2C_UNK SlgStateRequest_Push(s32, void *);
    extern s32 gSlgMsgRouter;
    struct {
        f32 f;
        s32 v[7];
    } msg;

    msg.f = farg0;
    msg.v[0] = arg0->f90;
    msg.v[1] = arg1;
    msg.v[2] = arg2;
    msg.v[3] = arg3;
    msg.v[4] = arg4;
    if (gSlgMsgRouter != 0) {
        SlgStateRequest_Push(gSlgMsgRouter, &msg);
    }
}

void *SlgUnitState_Create(void *, s32, s32, s32);

void SlgUnit_ChangeState(SlgUnit *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ActorSpawnVt *self = (ActorSpawnVt *)arg0;
    Obj80406E20V *temp_r7;
    void *var_r3;
    void *obj;
    s32 check;
    s32 state;

    temp_r7 = (Obj80406E20V *)arg0->f400;
    arg0->f3FC = arg0->f3F8;
    arg0->f3F8 = arg1;
    if (temp_r7 != NULL) {
        temp_r7->m800F0240(arg1);
    }
    temp_r7 = (Obj80406E20V *)arg0->f400;
    if (temp_r7 != NULL) {
        temp_r7->m800074F8();
        arg0->f400 = NULL;
    }
    var_r3 = self->v21(arg1, arg2, arg3);
    if (var_r3 == NULL) {
        var_r3 = SlgUnitState_Create(arg0, arg1, arg2, arg3);
    }
    arg0->f400 = var_r3;
    if (arg0->f3B4 == 3) {
        if ((u32) (arg0->f3F8 - 6) <= 3U) {
            if (SlgUnit_FindFirstAbk(arg0, 0x27D8) == NULL) {
                if (!Actor_IsType3(arg0->f94)) {
                    check = Actor_IsZero(arg0);
                    obj = SlgUnit_AddAbk(arg0, ((s32)gSlgWork->f64->f70),
                                      check ? 0xC : 0xD, 0x27D8, 0);
                    if (obj != NULL) {
                        SlgUnitAbk_AttachToUnit(obj, arg0->f90, -1);
                    }
                }
            }
        } else {
            fn_801B43D8(arg0, 0x258);
        }
    }
    if (Actor_IsOne(arg0)) {
        state = arg0->f3F8;
        if ((u32) (state - 0x11) <= 1U || state == 7 || state == 0xE || state == 0x18) {
            SlgUnit_PauseAbk(arg0, 0x283C);
        } else {
            SlgUnit_ResumeAbk(arg0, 0x283C);
        }
    }
}

s32 fn_801A5D48(SlgUnit *arg0, Obj803EC830 *arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_801A5D48(SlgUnit *arg0, Obj803EC830 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void GnuMdlInfo_AttachGro3(void *,s32,void *);
    void GnuMdlInfo_AttachData(void *,s32,void *);
    M2C_UNK AbkLoadResource(s32, s32, s32);
    M2C_UNK GnuGro3_Setup(void *, s32, s32);
    void *GnkNew(s32);
    void *spC;
    void *sp8;
    u32 i;
    u32 n;
    u32 idx;
    void *chunk;
    T_lbl_8056FFBC_f64 *tbl;
    void **arr;
    GnuMdlInfo *p;
    u32 id;
    void *mdl;
    void *gro;
    void *abd;

    id = ((u32)arg0->f240->f4);
    GnuMdlInfo_DetachGro3(arg0->f21C, (u8)arg3);
    GnuMdlInfo_DetachData(arg0->f21C, (u8)arg3);
    arg0->f220 = 0;
    mdl = NULL;
    gro = NULL;
    arg0->f22C = 0;
    abd = NULL;
    n = ((u32)arg1->f10);
    n = ((n >> 24) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000));
    for (i = 0; i < n; i++) {
        chunk = GnuChunk_GetChild(arg1, i);
        if (chunk != NULL) {
            switch (*(u32 *)chunk) {
            case 'MDLI': if (mdl == NULL) mdl = chunk; break;
            case 'GRO3': if (gro == NULL) gro = chunk; break;
            case 'ABDA': if (abd == NULL) abd = chunk; break;
            }
        }
    }
    idx = arg0->f240->f8[arg2];
    tbl = gSlgWork->f64;
    if (tbl->f38 == NULL || idx >= tbl->f3C) p = 0;
    else p = (GnuMdlInfo *)tbl->f38[idx];
    arg0->f238 = p;
    spC = NULL;
    sp8 = NULL;
    if (fn_8016C93C(*((void **)arg0->f8C), id, mdl, gro, abd, &spC, &sp8) == 0) {
        return 0;
    }
    if (mdl != NULL) {
        struct Obj21C { u8 pad[0x10]; virtual void Destroy(s32) = 0; };
        struct Obj21C *o = (struct Obj21C *)arg0->f21C;
        if (o != NULL) {
            if (o != NULL) {
                o->Destroy(1);
            }
            arg0->f21C = 0;
        }
        p = (GnuMdlInfo *)GnkNew(0x28);
        if (p != NULL) p = (GnuMdlInfo *)GnuMdlInfo_ctor(p);
        arg0->f21C = p;
        if (p == NULL) return 0;
        tbl = gSlgWork->f64;
        arr = tbl->f30;
        if (arr == NULL || id >= tbl->f34) chunk = NULL;
        else chunk = arr[id];
        GnuMdlInfo_Load(p, chunk);
        GnuMdlInfo_AttachGro3(arg0->f21C, 0, gSlgWork->f64->f6C);
        GnuMdlInfo_AttachData(arg0->f21C, 0, gSlgWork->f64->f70);
    }
    {
        u32 j;
        u32 m;
        void *c;
        m = ((u32)arg1->f10);
        m = ((m >> 24) | ((m >> 8) & 0xFF00)) | ((m << 24) | ((m << 8) & 0xFF0000));
        for (j = 0; j < m; j++) {
            c = GnuChunk_GetChild(arg1, j);
            if (c != NULL) {
                switch (*(u32 *)c) {
                case 'GRO3':
                    if (c != gro && spC != NULL) {
                        GnuGro3_Setup(spC, (s32)c, 0);
                        for (;;) {
                            if (GnuGro3_IsReady((s32)spC)) break;
                            OSSleepTicks((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                case 'ABRS':
                    if (sp8 != NULL) {
                        AbkLoadResource((s32)sp8, (s32)c, 0);
                        for (;;) {
                            if (AbkData_IsResourceReady((s32)sp8, (s32)c, 0)) break;
                            OSSleepTicks((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                }
            }
        }
    }
    arg0->f220 = spC;
    GnuMdlInfo_AttachGro3(arg0->f21C, (u8)arg4, spC);
    arg0->f22C = (s32)sp8;
    GnuMdlInfo_AttachData(arg0->f21C, (u8)arg4, sp8);
    return 1;
}

M2C_UNK GnkErrorf(char *, ...);

s32 fn_801CC868(s32, s32);

void * SlgUnit_CreateAbkFromDesc(void *arg0, void *arg1, s32 arg2, s32 arg3);

M2C_UNK SlgUnit_DrawAbk(void *arg0);
void SlgUnit_UpdateAbks(void *arg0);

void SlgUnit_SendAbkMessage(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

M2C_UNK SlgStateRequest_Push(s32 arg0, void *arg1);

void * SlgMyTurnNc_ctor(void *arg0, s32 arg1);

void fn_801BBE88(void *arg0);

f32 fn_801BC04C(const void *arg0);

extern const struct Pool_lbl_803C2E68 lbl_803C2E68 = {
    "[SLG][Unit] Initialized. Unit:%d Char:%d",
    "[Error][SLG][Unit] Fail in initialization. Unit:%d Char:%d",
    "[SLG][Unit] Release. Unit:%d Char:%d\0\0\0\0\0\0\0"
};

struct V4 lbl_8044AE40 = {0};

} /* extern "C" */
