/* Functions from 0x801180C4 to 0x801195C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* GnuMdlInfo_entry: object returned by LookupEntry_80118D18 (s52) */
/* Obj803FCE9C_f4C_f46C: object pointed to by Obj803FCE9C_f4C.f46C (pointee struct, s52) */
#define Obj803FCE9C_f4C_f46C_MEMBERS \
    u8 p0[0x1A8]; \
    struct SlgUnitUkikumo *f1A8;
typedef struct Obj803FCE9C_f4C_f46C { Obj803FCE9C_f4C_f46C_MEMBERS } Obj803FCE9C_f4C_f46C;
/* Obj80406E20_f220: object pointed to by SlgUnit.f220 (pointee struct, s52) */
#define Obj80406E20_f220_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 *f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    s32 *f48;
typedef struct Obj80406E20_f220 { Obj80406E20_f220_MEMBERS } Obj80406E20_f220;
/* Obj803FCE9C_f4C: object pointed to by SlgUnitUkikumo4001StateAtkSpecial.f4C (pointee struct, s52) */
#define Obj803FCE9C_f4C_MEMBERS \
    u8 p0[0x46C]; \
    struct Obj803FCE9C_f4C_f46C *f46C;
typedef struct Obj803FCE9C_f4C { Obj803FCE9C_f4C_MEMBERS } Obj803FCE9C_f4C;
/* Obj803FCE48_f4C: object pointed to by SlgUnitUkikumo4001StateDestroy.f4C (pointee struct, s52) */
#define Obj803FCE48_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C; \
    u8 p470[0x64]; \
    s32 f4D4;
typedef struct Obj803FCE48_f4C { Obj803FCE48_f4C_MEMBERS } Obj803FCE48_f4C;
/* S_GetParamStr_80118D18_801180C4: first parameter of GetParamStr_80118D18; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S_GetParamStr_80118D18_801180C4_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_GetParamStr_80118D18_801180C4 { S_GetParamStr_80118D18_801180C4_MEMBERS } S_GetParamStr_80118D18_801180C4;
/* SlgUnitUkikumo4001StateDestroy: vtable SlgUnitUkikumo4001StateDestroy_vtbl (auto/text_801180C4.c) */
#define Obj803FCE48_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FCE48_f4C *f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    s32 f78;
typedef struct SlgUnitUkikumo4001StateDestroy { Obj803FCE48_MEMBERS } SlgUnitUkikumo4001StateDestroy;
/* SlgUnitUkikumo4001StateAtkSpecial: vtable SlgUnitUkikumo4001StateAtkSpecial_vtbl (auto/text_801180C4.c); ctor/dtor SlgUnitUkikumo4001StateAtkSpecial_ctor; alloc size 0x8C/0xD4 */
#define Obj803FCE9C_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    struct Obj803FCE9C_f4C *f4C; \
    u8 p50[0x54]; \
    f32 fA4[3][4]; /* model matrix */
typedef struct SlgUnitUkikumo4001StateAtkSpecial { Obj803FCE9C_MEMBERS } SlgUnitUkikumo4001StateAtkSpecial;
/* SlgUnitUkikumo4001StateAtkNormal: vtable SlgUnitUkikumo4001StateAtkNormal_vtbl (auto/text_801180C4.c) */
#define Obj803FCF20_MEMBERS \
    u8 p0[0x4C]; \
    struct SlgUnitUkikumo4001StateAtkNormal *f4C; \
    u8 p50[0x38]; \
    s32 f88; \
    u8 p8C[0x3E0]; \
    s32 f46C;
typedef struct SlgUnitUkikumo4001StateAtkNormal { Obj803FCF20_MEMBERS } SlgUnitUkikumo4001StateAtkNormal;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_8011864C_a T_fn_8011864C_a;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_8011864C_a_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8011864C_a { T_fn_8011864C_a_MEMBERS };
extern const f32 lbl_805728B0;
extern const f32 lbl_805728B4;
extern const f32 lbl_805728B8;
extern const f32 lbl_805728BC;

extern void *SlgUnitUkikumo4001Thinker_vtbl[];
extern void *SlgUnitUkikumo4001StateGenerate_vtbl[];
extern void *SlgUnitUkikumo4001StateDestroy_vtbl[];
extern void *SlgUnitUkikumo4001StateAtkSpecial_vtbl[];
extern void *SlgUnitUkikumo4001StateAtkNormal_vtbl[];
extern void *SlgUnitUkikumo4001StateLockon_vtbl[];
extern void *SlgUnitUkikumo4001_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;

s32 SlgPadSys_IsInputEnabled(void);

u32 SlgUnit_RemapResId(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 GnkNew(s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
M2C_UNK SlgUnit_StopVibration(s32);

static inline void *FindObject(s32 id) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    return (void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, id, 0);
}

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_Vibrate(void *, s32);
    SlgUnit_Vibrate(arg0, arg1);
}

extern T_lbl_8056FF88 *gSlgMain;

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

void SlgUnitStateAtkNormal_BeginStep(void);

s32 SlgThinkCtrl_CreateThink(void);

s32 SlgUnitStateLockon_Slot58(void);

void SlgUnitStateLockon_OnMessageThunk(s32 arg0);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void SlgUnitStateAtkSpecial_Slot7C(void);

void SlgUnitStateAtkSpecial_Slot74(void);

void SlgUnitStateAtkSpecial_Slot70(void);

void SlgUnitStateAtkSpecial_Slot6C(void);

void SlgUnitStateAtkSpecial_Slot68(void);

void SlgUnitStateAtkSpecial_Slot64(void);

void SlgUnitStateAtkSpecial_Slot60(void);

void SlgUnitStateAtkSpecial_Slot5C(void);

void SlgUnitStateAtkSpecial_Slot58(void);

void SlgUnitStateAtkSpecial_Slot54(void);

void SlgUnitStateAtkSpecial_Slot78(void);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateGenerate_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif

M2C_UNK SlgUnitStateGenerate_Slot4C(s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

M2C_UNK SlgUnit_Vibrate(void *, s32);

typedef struct Obj803FCFE0_801180C4 {
    u8 p0[0x4D4];
    s32 f4D4;
} Obj803FCFE0_801180C4;
#ifdef TARGET_PC
void *SlgUnitUkikumo4001_ctor(SlgUnitUkikumo4001 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitUkikumo4001_ctor(SlgUnitUkikumo4001 *arg0) {
#endif
    Obj803FCFE0_801180C4 *self = (Obj803FCFE0_801180C4 *)arg0;
    
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    s32 GnkNew(s32);
    s32 HyObject_ctor4(s32, s32, s32);
    Obj80406E20_f220 *temp_r5;
    s32 var_r31;
    s32 var_r30;
    s32 var_r3;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4001_vtbl);
    temp_r5 = (Obj80406E20_f220 *)arg0->f220;
    arg0->f34 = ((u8 *)SlgUnitUkikumo4001_vtbl) + 0x38;
    arg0->f4D0 = 0;
    arg0->f4CC = -1;
    self->f4D4 = 0;
    if (temp_r5->f18 == NULL || temp_r5->f14 == 0) {
        var_r31 = 0;
    } else {
        var_r31 = *temp_r5->f18;
    }
    if (temp_r5->f48 == NULL || temp_r5->f44 == 0) {
        var_r30 = 0;
    } else {
        var_r30 = *temp_r5->f48;
    }
    if (var_r31 != 0 && var_r30 != 0) {
        var_r3 = GnkNew(0x150);
        if (var_r3 != 0) {
            var_r3 = HyObject_ctor4(var_r3, var_r31, var_r30);
        }
        arg0->f4D0 = var_r3;
    }
    return arg0;
}

void *SlgUnitUkikumo4001_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitUkikumo4001Thinker_vtbl);
        temp_r3->f34 = ((u8 *)SlgUnitUkikumo4001Thinker_vtbl) + 0x38;
    }
    return temp_r3;
}

void SlgUnitUkikumo4001_Kill(SlgUnitUkikumo4001 *arg0) {
    Obj80406E20V *child;

    child = (Obj80406E20V *)arg0->f4D0;
    if (child != NULL) {
        child->m803ABC68();
        arg0->f4D0 = (s32)NULL;
    }
    SlgUnit_Kill((s32) arg0);
}
#ifdef TARGET_PC
struct T_fn_8011871C_arg0;
struct T_fn_80118A9C_arg0;

#else

#endif
s32 SlgUnitUkikumo4001_CreateState(SlgUnitUkikumo4001 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitUkikumo4001StateLockon_ctor(SlgUnitUkikumo4001StateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitUkikumo4001StateLockon_ctor(SlgUnitUkikumo4001StateLockon *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitUkikumo4001StateAtkSpecial_ctor(SlgUnitUkikumo4001StateAtkSpecial *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void *SlgUnitUkikumo4001StateAtkSpecial_ctor(SlgUnitUkikumo4001StateAtkSpecial *arg0);
#endif
void *SlgUnitUkikumo4001StateGenerate_ctor(SlgUnitUkikumo4001StateGenerate *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
#ifdef TARGET_PC
    void *SlgUnitUkikumo4001StateAtkNormal_ctor(struct T_fn_8011871C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitUkikumo4001StateAtkNormal_ctor(struct T_fn_8011871C_arg0 *arg0);
#endif
#ifdef TARGET_PC
    void *SlgUnitUkikumo4001StateDestroy_ctor(struct T_fn_80118A9C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitUkikumo4001StateDestroy_ctor(struct T_fn_80118A9C_arg0 *arg0);
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) arg0->f8C->f4 == (u32) arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= temp_r5->f18->f8) {
                    var_r3_2 = 0;
                } else {
                    var_r3_2 = (&temp_r5->f1C[temp_r3]);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                SlgUnitAbk_AttachToUnit(result, arg0->f46C->f90, -1);
            }
        }
    }
    switch(arg1) {
case 9: var_r3=(s32)GnkTask_New(116); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4001StateLockon_ctor)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 14: var_r3=(s32)GnkTask_New(140); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4001StateAtkNormal_ctor)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 15: var_r3=(s32)GnkTask_New(212); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4001StateAtkSpecial_ctor)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 21: var_r3=(s32)GnkTask_New(124); if(var_r3) return (s32)((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4001StateDestroy_ctor)((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 26: var_r3=(s32)GnkTask_New(116); if(var_r3) return (s32)SlgUnitUkikumo4001StateGenerate_ctor((SlgUnitUkikumo4001StateGenerate *)var_r3, (void *)arg0, arg1, arg2, arg3); return var_r3;
default:return 0;
}
}

void SlgUnitUkikumo4001_Phase3Pre(SlgUnitUkikumo4001 *arg0) {
    Obj803FCFE0_801180C4 *self = (Obj803FCFE0_801180C4 *)arg0;
    M2C_UNK SlgUnit_Phase3Pre(void*);
    M2C_UNK SlgUnit_UpdateTransform(void*);
    M2C_UNK HyEnv_PushMatrix(s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK HyEnv_GetMatrix(s32);
    M2C_UNK HyEnv_SetMatrix(s32,s32);
    void *HyObject_GetNodeMatrixPtr(s32,s32);
    M2C_UNK HyObject_Draw(s32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_Concat(void*,void*,void*);
    extern T_lbl_8056FFBC *gSlgWork;
    extern s32 gHyCurrentEnv;
    f32 matrix[3][4];
    s32 last;
    void *bone;
    void **p;
    SlgUnit *obj;
    s32 count;
    s32 i;
    BOOL flag;
    SlgUnit_Phase3Pre(arg0);
    if (!(arg0->f4&0x40000000) && (((u32)arg0->fAC&1) || self->f4D4!=0)) {
        if (gSlgWork->f10==1) {
            flag=SlgGetCharCategory(gSlgWork->f68->f94)==3;
            if (!flag) {
                i=0;
                count=gSlgWork->fBB0;
                p=(void**)&gSlgWork->fBB4;
                last=count-1;
                for (;i<count;++p,++i) {
                    flag=SlgGetCharCategory(((T_lbl_8056FFBC_f68 *)(*p))->f94)==3;
                    if (flag) break;
                    if (i==last) return;
                }
            }
        }
        HyEnv_PushMatrix(gHyCurrentEnv);
#ifdef TARGET_PC
        ((void (*)(void *))IzMtx_Identity)((void *)HyEnv_GetMatrix(gHyCurrentEnv));
#else
        HyEnv_GetMatrix(gHyCurrentEnv);
        ((void (*)(void))IzMtx_Identity)();
#endif
        obj=(SlgUnit *)arg0->f46C;
        bone=HyObject_GetNodeMatrixPtr(obj->f1A8,6);
        SlgUnit_UpdateTransform(obj);
        IzMtx_Concat(matrix,&obj->f150,bone);
        HyEnv_SetMatrix(gHyCurrentEnv,(s32)matrix);
        HyObject_Draw(arg0->f4D0);
        HyEnv_PopMatrix(gHyCurrentEnv);
    }
}

#ifdef TARGET_PC
void *SlgUnitUkikumo4001StateLockon_ctor(SlgUnitUkikumo4001StateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitUkikumo4001StateLockon_ctor(SlgUnitUkikumo4001StateLockon *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4001StateLockon_vtbl);
    arg0->f34.f0 = ((u8 *)SlgUnitUkikumo4001StateLockon_vtbl) + 0x38;
    arg0->f70 = 0;
    return arg0;
}

void SlgUnitUkikumo4001StateLockon_Phase2Pre(SlgUnitUkikumo4001StateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    f32 mat[12];
    union { f32 v[4]; u32 bits[4]; } a; /* cleared as words, then y set */
    T_lbl_8056FFBC_fBB4 *temp_r30;
    R_fn_801B4334 *temp_r31;

    SlgUnitStateLockon_Phase2Pre(arg0);
    if (arg0->f70 == 0 && arg0->f4C->f3B8 == 1) {
        temp_r31 = (R_fn_801B4334 *)SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x2A94);
        temp_r30 = gSlgWork->fBB4[0];
        if (temp_r31 != NULL && temp_r30 != NULL) {
            f32 y;
            IzMtx_SetIdentity(mat);
            y = temp_r30->fC0;
            a.bits[1] = 0;
            a.bits[0] = 0;
            a.bits[2] = 0;
            a.bits[3] = 0;
            a.v[1] = y;
            IzMtx_CopyTranslate(mat, mat, a.v);
            IzMtx_Copy(temp_r31->f114, mat);
            temp_r31->fE8 |= 2;
            arg0->f70 = 1;
        }
    }
}

/* T_fn_8011871C_arg0: what arg0 of SlgUnitUkikumo4001StateAtkNormal_ctor points to */
typedef struct T_fn_8011871C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x50]; s32 f88; } T_fn_8011871C_arg0;
#ifdef TARGET_PC
void *SlgUnitUkikumo4001StateAtkNormal_ctor(T_fn_8011871C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitUkikumo4001StateAtkNormal_ctor(T_fn_8011871C_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4001StateAtkNormal_vtbl);
    arg0->f34 = ((u8 *)SlgUnitUkikumo4001StateAtkNormal_vtbl) + 0x38;
    arg0->f88 = -1;
    return arg0;
}

void SlgUnitUkikumo4001StateAtkNormal_Kill(SlgUnitUkikumo4001StateAtkNormal *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
    M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif
    M2C_UNK SlgUnit_StopVibration(s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_Kill(arg0);
#else
    SlgUnitStateAtkNormal_Kill();
#endif
    if (arg0->f4C != 0) {
        SlgUnit_StopVibration((s32)arg0->f4C);
    }
}

void SlgUnitUkikumo4001StateAtkNormal_Phase2Pre(SlgUnitUkikumo4001StateAtkNormal *arg0) {
 M2C_UNK IzTask_Phase2Pre(void *);
 s32 count;
 void *p;
 IzTask_Phase2Pre(arg0);
 p=(void *)arg0->f4C;
 if(p && arg0->f88>=0) {
 count=arg0->f88+1;
 arg0->f88=count;
 switch(count) {
 case 87: Actor_Call19C8(p,6); break;
case 99: Actor_Call19C8(p,6); break;
case 109: Actor_Call19C8(p,6); break;
case 116: Actor_Call19C8(p,6); break;
case 127: Actor_Call19C8(p,6); break;
case 133: Actor_Call19C8(p,6); break;
case 140: Actor_Call19C8(p,6); break;
case 148: Actor_Call19C8(p,6); break;
 case 0xBA:Actor_Call19C8(p,7);arg0->f88=-1;break;
 }
 }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitUkikumo4001StateAtkNormal_OnMessage(SlgUnitUkikumo4001StateAtkNormal *arg0, s32 arg1) {
M2C_UNK SlgUnit_ResetMotionFrame(s32);
M2C_UNK IzVec_Add(f32 *, f32 *, s32);
extern T_lbl_8056FFBC *gSlgWork;
f32 q[4]; SlgUnitUkikumo4001StateAtkNormal *self; s32 zero; T_lbl_8056FFBC_fBB4 *p;
self=arg0;
if (arg1==0x2C) {
arg0=(SlgUnitUkikumo4001StateAtkNormal *)arg0->f4C;
SlgUnit_ResetMotionFrame(arg0->f46C);
zero=0;
p=gSlgWork->fBB4[0];
p->fEC=zero;
p->fA4|=0x2000000;
p->fB0|=0x40;
q[0]=lbl_805728B0; q[1]=lbl_805728B4; q[2]=lbl_805728B8; q[3]=lbl_805728BC;
IzVec_Add(q,q,self->f4C->f46C+0xBC);
p->fBC=q[0]; p->fC0=q[1]; p->fC4=q[2]; p->fC8=q[3];
p->fA4|=0x2000000;
p->fB0|=0x40;
self->f88 = zero;
}
}
#pragma global_optimizer reset
#ifdef TARGET_PC
void *SlgUnitUkikumo4001StateAtkSpecial_ctor(SlgUnitUkikumo4001StateAtkSpecial *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitUkikumo4001StateAtkSpecial_ctor(SlgUnitUkikumo4001StateAtkSpecial *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
#endif
    M2C_UNK HyObject_SetNodeOverride(void *, s32, s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    
    void *temp_r31;

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkSpecial_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4001StateAtkSpecial_vtbl);
    arg0->f34 = ((u8 *)SlgUnitUkikumo4001StateAtkSpecial_vtbl) + 0x38;
    temp_r31 = (void *) HyObject_SetNodeOverride((void *)arg0->f4C->f46C->f1A8, 0x48, 0, 0);
    IzMtx_Copy(arg0->fA4, temp_r31);
    IzMtx_Identity(temp_r31);
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitUkikumo4001StateAtkSpecial_Kill(void *arg0) {
#else
void SlgUnitUkikumo4001StateAtkSpecial_Kill(void) {
#endif
    M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_Kill(arg0);
#else
    ((M2C_UNK (*)(void))SlgUnitStateAtkSpecial_Kill)();
#endif
}

void SlgUnitUkikumo4001StateAtkSpecial_Exit(SlgUnitUkikumo4001StateAtkSpecial *arg0) {
    M2C_UNK HyObject_SetNodeOverride(void *, s32, s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    Obj803FCE9C_f4C_f46C *temp_r3;

    temp_r3 = arg0->f4C->f46C;
    if (temp_r3 != NULL && temp_r3->f1A8 != 0) {
        IzMtx_Copy((void *) HyObject_SetNodeOverride(temp_r3->f1A8, 0x48, 0, 0), arg0->fA4);
    }
    SlgUnitStateAtkSpecial_Slot4C(arg0);
}

/* T_fn_80118A9C_arg0: what arg0 of SlgUnitUkikumo4001StateDestroy_ctor points to */
typedef struct T_fn_80118A9C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x3C]; s32 f74; s32 f78; } T_fn_80118A9C_arg0;
#ifdef TARGET_PC
void *SlgUnitUkikumo4001StateDestroy_ctor(T_fn_80118A9C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitUkikumo4001StateDestroy_ctor(T_fn_80118A9C_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4001StateDestroy_vtbl);
    arg0->f34 = ((u8 *)SlgUnitUkikumo4001StateDestroy_vtbl) + 0x38;
    arg0->f78 = 0;
    arg0->f74 = 0;
    return arg0;
}

void SlgUnitUkikumo4001StateDestroy_Phase2Pre(SlgUnitUkikumo4001StateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);

    IzTask_Phase2Pre(arg0);
    arg0->f74++;
    if (arg0->f78 == 0 && arg0->f74 > 0x5A) {
        fn_801B2D98(arg0->f4C->f46C, 6, 1);
        arg0->f4C->f4D4 = 1;
        arg0->f78 = 1;
    }
}

void *SlgUnitUkikumo4001StateGenerate_ctor(SlgUnitUkikumo4001StateGenerate *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateGenerate_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    s32 IzIRand(s32);
    void *SlgUnitSys_GenerateUnit(s32, s32, s32, s32, void *, void *, s32);
    
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 list[8];
    s32 sel[2];
    f32 vec[4];
#ifdef TARGET_PC
    s32 rot[4]; /* PC: SlgUnitSys_GenerateUnit reads a 16-byte vector */
#else
    s32 rot[3];
#endif
    s32 i;
    s32 *p;
    s32 count;
    s32 manager;

#ifdef TARGET_PC
    SlgUnitStateGenerate_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateGenerate_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo4001StateGenerate_vtbl);
    arg0->f34.f0 = ((u8 *)SlgUnitUkikumo4001StateGenerate_vtbl) + 0x38;
    arg0->f64 = 0;
    arg0->f68 = 0;
    for (i = 0; i < 8; i++) {
        list[i] = -1;
    }
    sel[0] = -1;
    sel[1] = -1;
    p = list;
    count = 0;
    i = 0;
    while (i < 8) {
        if (SlgUnits_FindByCharId((s32)gSlgWork->f64, i + 0xFA6, 0) == 0) {
            *p = i;
            p++;
            count++;
        }
        i++;
    }
    sel[0] = IzIRand(count - 1);
    sel[1] = IzIRand(count - 1);
    if (sel[1] == sel[0]) {
        sel[1]++;
        if (sel[1] >= count) {
            sel[1] = 0;
        }
    }
    arg0->f6C = list[sel[0]] + 0xFA6;
    arg0->f70 = list[sel[1]] + 0xFA6;
    vec[0] = vec[1] = vec[2] = lbl_805728B0;
    vec[3] = lbl_805728BC;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    i = 0;
    while (i < 2) {
        if (gSlgMain != 0) manager = gSlgMain->f88;
        else manager = 0;
        SlgUnitSys_GenerateUnit(manager, arg0->f4C->f90,
                    list[sel[i]], (s32)arg0->f4C->f454,
                    vec, rot, -1);
        i++;
    }
    return arg0;
}

inline void *LookupEntry_80118D18(S_GetParamStr_80118D18_801180C4 *obj, s32 id) {
    u32 index;
    GnuMdlInfo *table;
    index = SlgUnit_RemapResId(obj, id);
    table = obj->f21C;
    if (index >= table->f18->f8) return NULL;
    return &table->f1C[index];
}
inline s32 GetParamStr_80118D18(S_GetParamStr_80118D18_801180C4 *obj, s32 id) {
    GnuMdlInfo_entry *entry;
    if (obj->f21C == NULL) return 0;
    entry = (GnuMdlInfo_entry *)LookupEntry_80118D18(obj, id);
    if (entry) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    return 0;
}
inline s32 GetParam_80118D18(S_GetParamStr_80118D18_801180C4 *obj, s32 id) {
    GnuMdlInfo_entry *entry;
    if (obj->f21C == NULL) return 0;
    entry = (GnuMdlInfo_entry *)LookupEntry_80118D18(obj, id);
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct T80118D18_a {
    u8 p0[0x6C];
    s32 f6C[1];
} T80118D18_a;
void SlgUnitUkikumo4001StateGenerate_Phase1Pre(SlgUnitUkikumo4001StateGenerate *arg0) {
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void fn_80118FF8(SlgUnitUkikumo4001StateGenerate *, s32);
    s32 SlgPadSys_IsInputEnabled(void);
    M2C_UNK SlgUnit_ResetMotionFrame(s32);
    M2C_UNK SlgUnitStateGenerate_Phase1Pre(void *);
    void *obj;
    s32 i;
    s32 enabled; T80118D18_a *self = (T80118D18_a *)arg0;
    SlgUnit *p;

    switch (arg0->f64) {
    case 0:
        if (GetParamStr_80118D18((S_GetParamStr_80118D18_801180C4 *)arg0->f4C, 0x43) == 0) return;
        i = GetParam_80118D18((S_GetParamStr_80118D18_801180C4 *)arg0->f4C, 0x44);
        obj = SlgUnit_CreateAbkFromDesc(arg0->f4C, i, 0x4E20, 1);
        if (obj == NULL) return;
        SlgUnit_DeleteAbk((s32) arg0->f4C, 0x2B5C);
    p = (SlgUnit *)arg0->f4C->f46C;
        SlgUnitAbk_AttachToUnit(obj, p->f90, -1);
        arg0->f68 = 0;
        arg0->f64 = 1;
        ActorVt_v44_19((Obj80406E20V *)arg0->f4C);
        SlgUnit_ResetMotionFrame((s32) (void *)arg0->f4C->f46C);
    case 1:
        arg0->f68++;
        if (arg0->f68 == 0x50) {
            for (i = 0; i < 2; i++) {
                fn_80118FF8(arg0, self->f6C[i]);
            }
        }
        if (arg0->f68 <= 0x154) {
            if (gSlgFlag->f25C != 1) return;
            if (arg0->f68 <= 0xA) return;
            if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
                enabled = 0;
            } else {
                enabled = (gSlgPadSys->f80 & 0x200020ULL) != 0;
            }
            if (enabled == 0) return;
        }
        for (i = 0; i < 2; i++) {
            fn_80118FF8(arg0, self->f6C[i]);
        }
        SlgUnit_DeleteAbk((s32) arg0->f4C, 0x4E20);
        arg0->f64 = 3;
        arg0->f68 = 0;
        if (lbl_8056FF6C == 0) gSlgFlag->f258 = 1;
        if (lbl_8056FF6C == 0) gSlgFlag->f25C = 1;
    case 3:
        SlgUnitStateGenerate_Phase1Pre(arg0);
        break;
    }
}

void fn_80118FF8(SlgUnitUkikumo4001StateGenerate *arg0, s32 arg1) {
 M2C_UNK fn_801B2D98(s32,s32,s32);
 s32 obj=arg0->f4C->f46C;
 switch(arg1) {
case 4006: fn_801B2D98(obj,57,0); fn_801B2D98(obj,59,0); break;
case 4007: fn_801B2D98(obj,53,0); fn_801B2D98(obj,55,0); break;
case 4008: fn_801B2D98(obj,49,0); fn_801B2D98(obj,51,0); break;
case 4009: fn_801B2D98(obj,45,0); fn_801B2D98(obj,47,0); break;
case 4010: fn_801B2D98(obj,41,0); fn_801B2D98(obj,43,0); break;
case 4011: fn_801B2D98(obj,69,0); fn_801B2D98(obj,71,0); break;
case 4012: fn_801B2D98(obj,65,0); fn_801B2D98(obj,67,0); break;
case 4013: fn_801B2D98(obj,61,0); fn_801B2D98(obj,63,0); break;
 }
}

s32 SlgUnitUkikumo4001Thinker_IsThinkEnabled(void *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4001_dtor(SlgUnitUkikumo4001 *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4001StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4001StateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4001StateAtkSpecial_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4001StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4001StateGenerate_dtor(SlgUnitStateBase *arg0, s32 arg1);
void * SlgUnitUkikumo4001Thinker_dtor(SlgUnitStateBase *arg0, s32 arg1);
void SlgUnitUkikumo4001_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4001StateLockon_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4001StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumo4001StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4001StateAtkNormal_OnMessageThunk(s32 arg0);
#endif
void SlgUnitUkikumo4001StateAtkSpecial_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4001StateDestroy_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4001StateGenerate_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumo4001Thinker_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnitStateGenerate_Kill(void *);

M2C_UNK SlgUnit_SlotB0(void *);

extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateAtkSpecial_Slot80();
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateGenerate_Phase3Pre();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnitStateBase_Phase4Pre();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void SlgThinkCtrl_GetThinkCost();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitUkikumo4001Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitUkikumo4001Thinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitUkikumo4001StateGenerate_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateGenerate_dtor, (void *)SlgUnitUkikumo4001StateGenerate_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateGenerate_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateGenerate_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateGenerate_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateGenerate_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo4001StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4001StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo4001StateAtkSpecial_vtbl[0x21] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4001StateAtkSpecial_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitUkikumo4001StateAtkSpecial_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C, (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C, (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C, (void *)SlgUnitStateAtkSpecial_Slot80 };
void *SlgUnitUkikumo4001StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4001StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4001StateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitUkikumo4001StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitUkikumo4001StateAtkNormal_OnMessage };
void *SlgUnitUkikumo4001StateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4001StateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001StateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitUkikumo4001_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitUkikumo4001_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4001_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4001_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo4001_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitUkikumo4001_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

s32 SlgUnitUkikumo4001Thinker_IsThinkEnabled(void *arg0, s32 arg1) {
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
    s32 count;
    s32 i;

    if (arg1 == 9) {
        count = 0;
        for (i = 0; i < 8; i++) {
            if (FindObject(i + 0xFA6) == NULL) {
                count++;
            }
        }
        if (count < 2) {
            return 0;
        }
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

M2C_UNK SlgUnitUkikumo4001_dtor(SlgUnitUkikumo4001 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitUkikumo4001StateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumo4001StateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumo4001StateAtkSpecial_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumo4001StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumo4001StateGenerate_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *SlgUnitUkikumo4001Thinker_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitUkikumo4001_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4001_dtor(SlgUnitUkikumo4001 *, s32);
#else
    M2C_UNK SlgUnitUkikumo4001_dtor(void *, s32);
#endif
    SlgUnitUkikumo4001_dtor((SlgUnitUkikumo4001 *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4001StateLockon_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4001StateLockon_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitUkikumo4001StateLockon_dtor(void *, s32);
#endif
    SlgUnitUkikumo4001StateLockon_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4001StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4001StateAtkNormal_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitUkikumo4001StateAtkNormal_dtor(void *, s32);
#endif
    SlgUnitUkikumo4001StateAtkNormal_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitUkikumo4001StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitUkikumo4001StateAtkNormal_OnMessage(SlgUnitUkikumo4001StateAtkNormal *arg0, s32 arg1);
    SlgUnitUkikumo4001StateAtkNormal_OnMessage((SlgUnitUkikumo4001StateAtkNormal *)(arg0 - 0x34), arg1);
#else
void SlgUnitUkikumo4001StateAtkNormal_OnMessageThunk(s32 arg0) {
    void SlgUnitUkikumo4001StateAtkNormal_OnMessage(SlgUnitUkikumo4001StateAtkNormal *arg0, s32 arg1);
    ((void (*)(s32))SlgUnitUkikumo4001StateAtkNormal_OnMessage)(arg0 - 0x34);
#endif
}

void SlgUnitUkikumo4001StateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4001StateAtkSpecial_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitUkikumo4001StateAtkSpecial_dtor(void *, s32);
#endif
    SlgUnitUkikumo4001StateAtkSpecial_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4001StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4001StateDestroy_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitUkikumo4001StateDestroy_dtor(void *, s32);
#endif
    SlgUnitUkikumo4001StateDestroy_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4001StateGenerate_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitUkikumo4001StateGenerate_dtor(SlgUnitStateBase *, s32);
#else
    M2C_UNK SlgUnitUkikumo4001StateGenerate_dtor(void *, s32);
#endif
    SlgUnitUkikumo4001StateGenerate_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitUkikumo4001Thinker_dtorThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void *SlgUnitUkikumo4001Thinker_dtor(SlgUnitStateBase *, s32);
#else
    void *SlgUnitUkikumo4001Thinker_dtor(void *, s32);
#endif
#ifdef TARGET_PC
    SlgUnitUkikumo4001Thinker_dtor((SlgUnitStateBase *)((char *) arg0 - 0x34), arg1);
#else
    SlgUnitUkikumo4001Thinker_dtor((char *) arg0 - 0x34, arg1);
#endif
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo4002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo4002_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4002_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo4002_ctor(void *arg0);

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805728B0 = 0.0f;  /* 0x805728B0 */
extern const f32 lbl_805728B4 = 750.0f;  /* 0x805728B4 */
extern const f32 lbl_805728B8 = 650.0f;  /* 0x805728B8 */
extern const f32 lbl_805728BC = 1.0f;  /* 0x805728BC */

} /* extern "C" */
