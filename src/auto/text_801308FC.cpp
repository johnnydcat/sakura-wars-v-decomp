/* Functions from 0x801308FC to 0x80132168, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cpp/SlgUnit.hpp"

typedef struct Str803BF260 {
    /* 0x000 */ char s0[0x1A]; /* "[SLG][Think] Start akagi." */
    /* 0x01A */ char s1A[0x18]; /* "[SLG][Think] End akagi." */
    /* 0x032 */ u8 pad32[0x6];
} Str803BF260;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801318CC_lbl_8056FFBC {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0x4C];
    struct T_fn_801318CC_base *f60;
    union {
        S8019F284 f64_s; /* the stage actor manager */
        struct {
            u8 p64[0x1C4];
            u8 f228[0x18C];
            u32 f3B4;
            u8 p3B8[0x7F8];
            u32 fBB0;
            void *fBB4[99];
        };
    };
} Vfn_801318CC_lbl_8056FFBC;
/* S_SelValue8013AC4C_801308FC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801308FC_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_801308FC { S_SelValue8013AC4C_801308FC_MEMBERS } S_SelValue8013AC4C_801308FC;
/* SlgUnitAkagiThinker: vtable SlgUnitAkagiThinker_vtbl (auto/text_801308FC.c) */
typedef struct SlgUnitAkagiThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} SlgUnitAkagiThinker;
/* SlgUnitAkagiStateAtkNormal: vtable SlgUnitAkagiStateAtkNormal_vtbl (auto/text_801308FC.c) */
#define Obj803FF260_MEMBERS \
    u8 p0[0x4C]; \
    SlgUnitAkagi *f4C; \
    u8 p50[0x14]; \
    f32 f64; \
    u8 p68[0x20]; \
    s32 f88;
typedef struct SlgUnitAkagiStateAtkNormal { Obj803FF260_MEMBERS } SlgUnitAkagiStateAtkNormal;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FF2BC_f1A8 Obj803FF2BC_f1A8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80130D54_arg1 T_fn_80130D54_arg1;
typedef struct T_fn_80130DD8_g T_fn_80130DD8_g;
typedef struct T_fn_80130DD8_obj T_fn_80130DD8_obj;
typedef struct T_fn_80130DD8_g_f50 T_fn_80130DD8_g_f50;
typedef struct T_fn_80131008_p T_fn_80131008_p;
typedef struct T_fn_80131888_arg0 T_fn_80131888_arg0;
typedef struct T_fn_801318CC_query T_fn_801318CC_query;
typedef struct T_fn_801318CC_hit T_fn_801318CC_hit;
typedef struct T_fn_80131B58_p T_fn_80131B58_p;
typedef struct T_fn_80131BC8_result T_fn_80131BC8_result;
typedef struct T_fn_801318CC_base T_fn_801318CC_base;
#define Obj803FF2BC_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj803FF2BC_f1A8 { Obj803FF2BC_f1A8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80130D54_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    s32 f10;
struct T_fn_80130D54_arg1 { T_fn_80130D54_arg1_MEMBERS };
#define T_fn_80130DD8_g_MEMBERS \
    u8 p0[0x50]; \
    struct T_fn_80130DD8_g_f50 *f50;
struct T_fn_80130DD8_g { T_fn_80130DD8_g_MEMBERS };
#define T_fn_80130DD8_obj_MEMBERS \
    u8 p0[0x4AC]; \
    f32 f4AC; \
    f32 f4B0; \
    f32 f4B4; \
    f32 f4B8;
struct T_fn_80130DD8_obj { T_fn_80130DD8_obj_MEMBERS };
#define T_fn_80130DD8_g_f50_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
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
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
struct T_fn_80130DD8_g_f50 { T_fn_80130DD8_g_f50_MEMBERS };
#define T_fn_80131008_p_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[3][4]; /* model matrix */
struct T_fn_80131008_p { T_fn_80131008_p_MEMBERS };
#define T_fn_80131888_arg0_MEMBERS \
    u8 p0[0x38]; \
    f32 f38;
struct T_fn_80131888_arg0 { T_fn_80131888_arg0_MEMBERS };
/* T_fn_801318CC_query: the 0x90-byte ray query (SlgCollisionObj_ctor / SlgCollision_QueryInField): start, end, mode, a work area at 0x4C, ids */
struct T_fn_801318CC_query {
    struct { f32 v[4]; } f0; /* start */
    struct { f32 v[4]; } f10; /* end */
    u8 p20[0x20];
    s32 f40;
    u8 p44[0x8];
    u8 f4C[0x34];
    s16 f80;
    s16 f82;
    u8 p84[0xC];
};
#define T_fn_801318CC_hit_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_801318CC_hit { T_fn_801318CC_hit_MEMBERS };
#define T_fn_80131B58_p_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct T_fn_80131B58_p { T_fn_80131B58_p_MEMBERS };
#define T_fn_80131BC8_result_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0; \
    u8 pB4[0x34]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[3][4]; /* model matrix */
struct T_fn_80131BC8_result { T_fn_80131BC8_result_MEMBERS };
typedef struct T_fn_801318CC_base {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
} T_fn_801318CC_base;

extern u8 lbl_803C4928[];

extern void *SlgUnitAkagiThinker_vtbl[];
extern void *SlgThinkAkagi_vtbl[];
extern void *SlgUnitAkagiStateAtkNormal_vtbl[];
extern void *SlgUnitAkagi_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);
s32 SlgUnits_FindByCharId(s32, s32, s32);

extern Vfn_801318CC_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill();

void SlgUnitStateAtkNormal_Phase1Pre();

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 GnkNew(s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(const void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

static inline void *FindObject(s32 id) {
    extern Vfn_801318CC_lbl_8056FFBC *gSlgWork;
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
#endif
    return (void *) SlgUnits_FindByCharId(PC_CAST(s32)&gSlgWork->f64_s, id, 0);
}

extern T_lbl_8056FF88 *gSlgMain;

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

void SlgUnitStateAtkNormal_BeginStep(void);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

f32 GnuValue_GetFloat(s32);

/* data (moved from auto_data/sdata2_80572BA8.c) */
extern const f32 lbl_80572C38 = 0.0f;
extern const f32 lbl_80572C3C = 1.0f;
extern const f32 lbl_80572C40 = 680.0f;
extern const f32 lbl_80572C44 = 150.0f;
extern const f32 lbl_80572C48 = 300.0f;
extern const f32 lbl_80572C4C = 400.0f;
extern const f32 lbl_80572C50 = 360.0f;
extern const f32 lbl_80572C54 = 100.0f;
extern const f32 lbl_80572C58 = 700.0f;
extern const f32 lbl_80572C5C = 16384.0f;
extern const f32 lbl_80572C60 = 65536.0f;
extern const f32 lbl_80572C64 = 40.0f;
extern const f32 lbl_80572C68 = 2.0f;
extern const f32 lbl_80572C6C = 242.5f;

/* unit-local structs (m2 fork A) */
#ifdef TARGET_PC
void *SlgUnitAkagi_ctor(SlgUnitAkagi *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
void *SlgUnitAkagi_ctor(SlgUnitAkagi *arg0) {
    M2C_UNK SlgUnit_ctor(void *);
#endif
    
    extern const f32 lbl_80572C38;
    extern const f32 lbl_80572C3C;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3..r7 forwarded */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitAkagi_vtbl);
    arg0->f34 = &SlgUnitAkagi_vtbl[14];
    arg0->f4CC = 0;
    arg0->f4D8 = lbl_80572C38;
    arg0->f4D4 = lbl_80572C38;
    arg0->f4D0 = lbl_80572C38;
    arg0->f4DC = lbl_80572C3C;
    arg0->f4E0 = 0;
    return arg0;
}

#ifdef TARGET_PC
typedef struct T_fn_80131B0C_arg0 T_fn_80131B0C_arg0;
#endif
s32 SlgUnitAkagi_CreateState(SlgUnitAkagi *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitAkagiStateAtkNormal_ctor(struct T_fn_80131B0C_arg0 *arg0, SlgUnitAkagi *unused1, s32 unused2, s32 unused3, s32 unused4);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void *temp_r3;

    switch (arg1) {
    case 14:
        temp_r3 = GnkTask_New(0x8C);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitAkagiStateAtkNormal_ctor((T_fn_80131B0C_arg0 *)temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 21:
        SlgUnit_DeleteAbk((s32) arg0, 0x2BC0);
        arg0->f4E0 = 0;
        break;
    }
    return 0;
}

void *SlgUnitAkagi_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitAkagiThinker_vtbl);
        temp_r3->f34 = &SlgUnitAkagiThinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitAkagi_Kill(SlgUnitAkagi *arg0) {
    M2C_UNK SlgUnit_Kill(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    SlgUnit_DeleteAbk((s32) arg0, 0x2BC0);
    arg0->f4E0 = 0;
    SlgUnit_Kill((s32) arg0);
}

/* unit-local structs (m2 fork A) */
void SlgUnitAkagi_Phase2Pre(SlgUnitAkagi *arg0) {
    extern Vfn_801318CC_lbl_8056FFBC *gSlgWork;
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    s32 found;
    u32 i;
    void **list;
    s32 done;
    Obj803FF2BC_f1A8 *self;

    IzTask_Phase2Pre(arg0);
    if (arg0->f94 == 0x271E) {
        found = 0;
        list = gSlgWork->fBB4;
        for (i = 0; i < gSlgWork->fBB0; i++) {
            if (list[i] == arg0) {
                found = 1;
                break;
            }
        }
        switch (arg0->f4CC) {
        case 0:
            if (found) {
            restart:
                arg0->f4CC = 0;
                SlgUnit_SetResRemap((s32)arg0, 2, 0x47);
                SlgUnit_SetResRemap((s32)arg0, 9, 0x47);
                SlgUnit_SetResRemap((s32)arg0, 3, 0x47);
                SlgUnit_SetResRemap((s32)arg0, 8, 0x47);
                SlgUnit_SetResRemap((s32)arg0, 4, 0x47);
                SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
                arg0->f4CC++;
            }
            break;
        case 1:
            if (!found && gSlgWork->f10 == 0) {
                SlgUnit_SetResRemap((s32)arg0, 2, 0x48);
                SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
                arg0->f4CC = 2;
            }
            break;
        case 2:
            if (found) {
                goto restart;
            }
            self = (Obj803FF2BC_f1A8 *)arg0->f1A8;
            if (self->f48 == 0) {
                done = 1;
            } else {
                done = arg0->fB0 & 0x80000000;
            }
            if (done) {
                SlgUnit_SetResRemap((s32)arg0, 2, 2);
                SlgUnit_SetResRemap((s32)arg0, 9, 9);
                SlgUnit_SetResRemap((s32)arg0, 3, 3);
                SlgUnit_SetResRemap((s32)arg0, 8, 8);
                SlgUnit_SetResRemap((s32)arg0, 4, 4);
                arg0->f4CC = 0;
            }
            break;
        }
    }
}

void SlgUnitAkagi_OnMessage(SlgUnitAkagi *arg0, s32 arg1) {
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK fn_80131008(SlgUnitAkagi *);
    M2C_UNK SlgUnit_OnMessage(void *, s32);

    switch (arg1) {
    case 8:
        if (arg0->f94 == 0x271D) {
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f244 = 0;
            }
        } else if (arg0->f94 == 0x271E) {
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f240 = 0;
            }
        }
        break;
    case 0x10:
        if (arg0->f4E0 != 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2BC0);
        }
        break;
    case 0x11:
        if (arg0->f4E0 != 0) {
            fn_80131008(arg0);
        }
        break;
    }
    SlgUnit_OnMessage(arg0, arg1);
}

/* unit-local structs (m2 fork A) */
s32 SlgUnitAkagi_SuspendChar(SlgUnitAkagi *arg0, T_fn_80130D54_arg1 *arg1) {
    arg1->f0 = (f32) arg0->f4D0;
    arg1->f4 = (f32) arg0->f4D4;
    arg1->f8 = (f32) arg0->f4D8;
    arg1->fC = (f32) arg0->f4DC;
    arg1->f10 = (s32) arg0->f4E0;
    return 0x14;
}

/* unit-local structs (m2 fork A) */
s32 SlgUnitAkagi_ResumeChar(SlgUnitAkagi *arg0, T_fn_80130D54_arg1 *arg1) {
    M2C_UNK fn_80131008(SlgUnitAkagi *);
    s32 temp_r0;

    arg0->f4D0 = (f32) arg1->f0;
    arg0->f4D4 = (f32) arg1->f4;
    arg0->f4D8 = (f32) arg1->f8;
    arg0->f4DC = (f32) arg1->fC;
    temp_r0 = arg1->f10;
    arg0->f4E0 = temp_r0;
    if (temp_r0 != 0) {
        fn_80131008(arg0);
    }
    return 0x14;
}

/* unit-local structs (m2 fork A) */
void fn_80130DD8(SlgUnitAkagi *arg0) {
 extern const f32 lbl_80572C38; extern const f32 lbl_80572C3C; extern const f32 lbl_80572C40;
 extern T_lbl_8056FF88 *gSlgMain;
#ifdef TARGET_PC
 M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
 M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
#endif
 Vec4f_ED64 a;
 Vec4f_ED64 b;
 T_fn_80130DD8_g_f50 *dst;
 T_fn_80130DD8_obj *obj;
 T_fn_80130DD8_g *g;
 if (arg0->f94 == 0x271D) {
 g = (T_fn_80130DD8_g *)(gSlgMain ? gSlgMain->f8C : NULL);
 dst = g->f50;
 obj = (T_fn_80130DD8_obj *)SlgUnits_FindByCharId(PC_CAST(s32)&gSlgWork->f64_s, 0x44C, 0);
 if(obj) {
 SlgUnit_UpdateTransform(obj);
 a.v[0] = obj->f4AC;
 a.v[1] = obj->f4B0;
 a.v[2] = obj->f4B4;
 a.v[3] = obj->f4B8;
 }
 dst->f30=a.v[0];
dst->f34=a.v[1];
dst->f38=a.v[2];
dst->f3C=a.v[3];
dst->f50=a.v[0];
dst->f54=a.v[1];
dst->f58=a.v[2];
dst->f5C=a.v[3];
dst->f40=a.v[0];
dst->f44=a.v[1];
dst->f48=a.v[2];
dst->f4C=a.v[3];
 dst->f6C=1;
 dst->f70=arg0->f4D0;
dst->f74=arg0->f4D4;
dst->f78=arg0->f4D8;
dst->f7C=arg0->f4DC;
dst->f90=arg0->f4D0;
dst->f94=arg0->f4D4;
dst->f98=arg0->f4D8;
dst->f9C=arg0->f4DC;
dst->f80=arg0->f4D0;
dst->f84=arg0->f4D4;
dst->f88=arg0->f4D8;
dst->f8C=arg0->f4DC;
 dst->fAC=1;
 } else if (arg0->f94 == 0x271E) {
 g = (T_fn_80130DD8_g *)(gSlgMain ? gSlgMain->f8C : NULL);
 dst = g->f50;
 b.v[0]=lbl_80572C38; b.v[1]=lbl_80572C40; b.v[2]=lbl_80572C38; b.v[3]=lbl_80572C3C;
 dst->f30=b.v[0];
dst->f34=b.v[1];
dst->f38=b.v[2];
dst->f3C=b.v[3];
dst->f50=b.v[0];
dst->f54=b.v[1];
dst->f58=b.v[2];
dst->f5C=b.v[3];
dst->f40=b.v[0];
dst->f44=b.v[1];
dst->f48=b.v[2];
dst->f4C=b.v[3];
 dst->f6C=1;
 dst->f70=arg0->f4D0;
dst->f74=arg0->f4D4;
dst->f78=arg0->f4D8;
dst->f7C=arg0->f4DC;
dst->f90=arg0->f4D0;
dst->f94=arg0->f4D4;
dst->f98=arg0->f4D8;
dst->f9C=arg0->f4DC;
dst->f80=arg0->f4D0;
dst->f84=arg0->f4D4;
dst->f88=arg0->f4D8;
dst->f8C=arg0->f4DC;
 dst->fAC=1;
 }
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
s32 fn_80131008(SlgUnitAkagi *arg0) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern const f32 lbl_80572C38;
    f32 mat[12];
    UnkVec4_1045 vec;
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    T_fn_80131008_p *p;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
        } else {
            var_r3 = &temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f9 == 0) var_r4 = 0;
            else var_r4 = var_r3->f4;
        } else var_r4 = 0;
    }
    p = (T_fn_80131008_p *)SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2BC0, 0);
    if (p == NULL) return 0;
    *(UnkVec4_1045Words *)&vec = *(UnkVec4_1045Words *)&(arg0->f4D0);
    vec.y = lbl_80572C38;
    IzMtx_Identity(mat);
    IzMtx_SetTrans(mat, &vec);
    IzMtx_Copy(p->f114, mat);
    p->fE8 |= 2;
    return 1;
}

/* unit-local structs (m2 fork A) */
void *SlgThinkAkagi_ctor(SlgThinkAkagi *arg0, s32 arg1, s32 arg2) {
    T_fn_80131888_arg0 *self = (T_fn_80131888_arg0 *)arg0;
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);
    
    extern const Str803BF260 SlgThinkAkagi_strings;
    extern const f32 lbl_80572C38;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    s32 id;

    SlgThinkBase_ctor(arg0, arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkAkagi_vtbl);
    arg0->f14 = &SlgThinkAkagi_vtbl[3];
    arg0->f0 = 0x474B414E;
    arg0->f34 = 0;
    self->f38 = lbl_80572C38;
    id = arg0->f2C_a->f94;
    if (id == 0x271D) {
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f244 = 1;
        }
    } else if (id == 0x271E) {
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f240 = 1;
        }
    }
    GnkPrintf(SlgThinkAkagi_strings.s0);
    return arg0;
}

void *SlgThinkAkagi_dtor(SlgThinkAkagi *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const Str803BF260 SlgThinkAkagi_strings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkAkagi_vtbl);
        arg0->f14 = &SlgThinkAkagi_vtbl[3];
        GnkPrintf(SlgThinkAkagi_strings.s1A);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

static inline f32 *ActorPos_80131268(SlgUnit *a) {
    SlgUnit_UpdateTransform(a);
    return &a->f29C;
}
f32 IzSinIdx(s32);
f32 IzCosIdx(s32);
/* unit-local structs (m2 fork A) */
static inline void SetRingPos_80131268(SlgUnitAkagi *obj, f32 r, f32 angle) {
    extern const f32 lbl_80572C38;    extern const f32 lbl_80572C3C;
    f32 s = r * IzSinIdx((s32)angle);
    f32 c = r * IzCosIdx((s32)angle);
    obj->f4D0 = c;
    obj->f4D4 = lbl_80572C38;
    obj->f4D8 = s;
    obj->f4DC = lbl_80572C3C;
}

/* unit-local structs (m2 fork A) */
void SlgThinkAkagi_Phase2(SlgThinkAkagi *arg0) {
    T_fn_80131888_arg0 *self = (T_fn_80131888_arg0 *)arg0;
    f32 IzVec2_Length(f32, f32);
    s32 fn_801318CC(SlgThinkAkagi *);
    s32 fn_801CC49C(void *, void *);
    s32 IzFtoI(f32);
    s32 IzIRand(s32);
    M2C_UNK fn_80131008(SlgUnitAkagi *);
    void fn_80130DD8(SlgUnitAkagi *);
    M2C_UNK fn_8016F920(void *, s32);
    M2C_UNK fn_801BD3B4(void *, s32);
    M2C_UNK fn_801BD6F0(void *);
    s32 fn_801BD820(void *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const f32 lbl_80572C38;    extern const f32 lbl_80572C3C;    extern const f32 lbl_80572C44;    extern const f32 lbl_80572C48;    extern const f32 lbl_80572C4C;    extern const f32 lbl_80572C50;
    extern const f32 lbl_80572C54;    extern const f32 lbl_80572C58;    extern const f32 lbl_80572C5C;    extern const f32 lbl_80572C60;    extern const f32 lbl_80572C64;    extern const f32 lbl_80572C68;    extern const f32 lbl_80572C6C;
    void *list[7];
    void **slot;
    u32 n;
    u32 i;
    SlgUnit *e;
    void **arr;
    SlgUnitAkagi *obj;
    SlgUnit *p;
    f32 angle;
    SlgUnitAkagi *q;
    obj = (SlgUnitAkagi *)arg0->f2C;
    switch (((u32)arg0->f34)) {
    case 0:
        if (obj->f4E0 != 0) {
            arg0->f34 = 4;
            break;
        }
        arg0->f34++;
    case 1:
        n = fn_801CC49C(list, 0);
        for (i = 0; i < n; i++) {
            slot = &list[i];
            e = (SlgUnit *)(*slot);
            if (IzVec2_Length(ActorPos_80131268(arg0->f2C_a)[0] - ActorPos_80131268(e)[0], ActorPos_80131268(arg0->f2C_a)[2] - ActorPos_80131268(e)[2]) > lbl_80572C44) continue;
            *slot = (i + 1 < 7) ? slot[1] : NULL;
            i--;
            n--;
        }
        if (n == 0) {
            f32 r2;
            f32 r = lbl_80572C48 + IzFRand(lbl_80572C4C);
            angle = IzFRand(lbl_80572C50);
            SetRingPos_80131268(obj, r, angle);
            if (fn_801318CC(arg0) == 0) {
                u32 k;
                for (k = 0; k < 4; k++) {
                    BOOL found = 0;
                    for (r2 = lbl_80572C4C; r2 < lbl_80572C58; r2 += lbl_80572C54) {
                        SetRingPos_80131268(obj, r2, angle);
                        if (fn_801318CC(arg0)) { found = 1; break; }
                    }
                    if (found) break;
                    angle += (f32)IzFtoI(lbl_80572C5C);
                    if (angle >= (f32)IzFtoI(lbl_80572C60)) angle -= (f32)IzFtoI(lbl_80572C60);
                }
            }
        } else {
            p = (SlgUnit *)list[IzIRand(n)];
            obj->f4D0 = p->fBC;
            obj->f4D4 = p->fC0;
            obj->f4D8 = p->fC4;
            obj->f4DC = p->fC8;
            obj->f4D4 = lbl_80572C38;
            fn_801318CC(arg0);
        }
    q = (SlgUnitAkagi *)arg0->f2C;
        fn_801BFED8(arg0->f2C, q->f7E);
        obj->f4E0 = 1;
        fn_80131008(obj);
        SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, lbl_80572C38);
        p = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x44C, 0);
        if (p) p->fB0 |= 4;
        self->f38 = lbl_80572C64;
        ActorVt_v44_19((Obj80406E20V *)arg0->f2C);
        arg0->f34++;
    case 2:
        fn_80130DD8(obj);
        if (self->f38 > lbl_80572C38) break;
        fn_8016F920(gSlgMain ? gSlgMain->f8C : NULL, 0);
        self->f38 = lbl_80572C68;
        arg0->f34++;
    case 3:
        if (self->f38 > lbl_80572C38) break;
        p = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x44C, 0);
        if (p) p->fB0 &= ~4;
        arg0->f4 |= 0x08000000;
        break;
    case 4: {
        Vfn_801318CC_lbl_8056FFBC *mgr;
        void **out;
        u32 cnt;
        u32 j;
        SlgUnit *a;
        obj->f4E0 = 0;
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x2BC0);
        mgr = gSlgWork;
        mgr->fBB0 = 0;
        out = mgr->fBB4;
        cnt = gSlgWork->f3B4;
        arr = (void **)(gSlgWork->f228);
        for (j = 0; j < cnt; arr++, j++) {
            BOOL zero;
            a = (SlgUnit *)(*arr);
            a->fA4 &= ~0x01000000;
            if (arg0->f2C == a) continue;
            if (arg0->f2C_a->f454 != (u32)a->f454) continue;
            zero = SlgGetCharCategory(a->f94) == 0;
            if (!zero) continue;
            if (IzVec2_Length(obj->f4D0 - ActorPos_80131268(a)[0], obj->f4D8 - ActorPos_80131268(a)[2]) - a->f298 > lbl_80572C6C) continue;
            a->fA4 |= 0x01000000;
            out[mgr->fBB0] = a;
            mgr->fBB0++;
        }
        fn_801BD3B4(arg0->f2C, 1);
        arg0->f34++;
    }
    case 5: {
        s32 id = gSlgFlag->f284;
        if (id) {
            p = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, id, 0);
            if (p) {
                fn_801BD6F0(p);
                if (!fn_801BD820(p)) break;
            }
        }
        arg0->f34++;
    }
    case 6:
        SlgUnit_RequestState(arg0->f2C, 0xE, 1, 0, 1, lbl_80572C38);
        arg0->f34++;
        break;
    case 7:
        if (gSlgWork->f10 == 0) arg0->f4 |= 0x08000000;
        break;
    }
}

void SlgThinkAkagi_Phase4(T_fn_80131888_arg0 *arg0);
void SlgUnitAkagiStateAtkNormal_Exit(SlgUnitChar10002StateAtkNormal *arg0);
void SlgUnitAkagiStateAtkNormal_Phase2Pre(SlgUnitAkagiStateAtkNormal *arg0);
s32 SlgUnitAkagiThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitAkagiThinker_IsThinkEnabled(s32 arg0, s32 arg1);
s32 SlgUnitAkagiThinker_CreateThink(SlgUnitAkagiThinker *arg0, s32 arg1);
typedef struct T_fn_80131F7C_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_80131F7C_arg0;
M2C_UNK SlgUnitAkagi_dtor(T_fn_80131F7C_arg0 *arg0, s32 arg1);
typedef struct T_fn_80131FF4_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_80131FF4_arg0;
M2C_UNK SlgUnitAkagiStateAtkNormal_dtor(T_fn_80131FF4_arg0 *arg0, s32 arg1);
typedef struct T_fn_80132064_p {
    u8 p0[0x34];
    char f34;
} T_fn_80132064_p;
M2C_UNK SlgUnitAkagiThinker_dtor(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitAkagi_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitAkagi_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitAkagi_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitAkagi_OnMessageThunk(s32 arg0);
#endif
void SlgUnitAkagiStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgThinkAkagi_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitAkagiThinker_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnit_SlotB0(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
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
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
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
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitAkagiThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAkagiThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAkagiThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitAkagiThinker_CreateThink, (void *)SlgUnitAkagiThinker_IsThinkEnabled, (void *)SlgUnitAkagiThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkAkagi_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkAkagi_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkAkagi_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkAkagi_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkAkagi_Phase4 };
void *SlgUnitAkagiStateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAkagiStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitAkagiStateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAkagiStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitAkagiStateAtkNormal_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58 };
void *SlgUnitAkagi_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAkagi_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitAkagi_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitAkagi_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitAkagi_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitAkagi_OnMessageThunk, (void *)SlgUnitAkagi_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitAkagi_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitAkagi_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitAkagi_SuspendChar, (void *)SlgUnitAkagi_ResumeChar };

void SlgThinkAkagi_Phase4(T_fn_80131888_arg0 *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80572C38;
    f32 step;

    if (arg0->f38 > lbl_80572C38) {
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            step = lbl_80572C38;
        } else {
            step = gSlgRoot->f50;
        }
        arg0->f38 -= step;
    }
}

/* unit-local structs (m2 fork A) */
#define N_fn_801318CC_actor_MEMBERS \
    u8 p0[0x4D0]; \
    f32 f4D0; \
    f32 f4D4;
typedef struct N_fn_801318CC_actor { N_fn_801318CC_actor_MEMBERS } N_fn_801318CC_actor;
s32 fn_801318CC(SlgThinkAkagi *arg0) {
void IzVec_Scale(void *,void *,f32);
M2C_UNK IzVec_Add(f32 *,f32 *,s32);
M2C_UNK fn_80175364(void *,s32);
M2C_UNK SlgCollisionObj_ctor(void *,s32);
M2C_UNK SlgCollisionObj_ctor2(void *,s32);
M2C_UNK CollCalcBounds(void *,void *);
void *SlgCollision_QueryInField(void *,s32,void *,void *,void *,s32);

T_fn_801318CC_query query;
s32 list[6];
Vec4f_ED64 end,start,b,a,c,t1,t2,t3;
N_fn_801318CC_actor *actor =(N_fn_801318CC_actor *)arg0->f2C;
T_fn_801318CC_base *world; T_fn_801318CC_hit *hit; void *base;
s32 id, group, value;
list[4]=0; list[0]=0;list[1]=0;list[2]=0;list[3]=0;
IzVec_Scale(&t1,lbl_803C4928,1000.0f);
a=t1;
IzVec_Add(t2.v,&actor->f4D0,(s32)&a);
b=t2;
start.v[0]=b.v[0];start.v[1]=b.v[1];start.v[2]=b.v[2];start.v[3]=b.v[3];
IzVec_Scale(&t3,lbl_803C4928,(-2000.0f));
c=t3;
gSlgWork->f60->fF4&=~8;
end.v[0]=c.v[0];end.v[1]=c.v[1];end.v[2]=c.v[2];end.v[3]=c.v[3];
gSlgWork->f60->fF4&=~16;
fn_80175364(list,1);
SlgCollisionObj_ctor(&query,0);
id=arg0->f2C_a->f90;
query.f80=id;
value=(s16)id;
if(query.f82<0) query.f82=value;
*(Vec4f_ED64*)&query.f0=start;
*(Vec4f_ED64*)&query.f10=end;
query.f40=4;
CollCalcBounds(query.f4C,&query);
world=gSlgWork->f60;
group=arg0->f2C_a->f454;
base=world; if(world) base=world->f48;
hit=(T_fn_801318CC_hit *)SlgCollision_QueryInField(world,group,&query,base,list,1);
if(!hit) {SlgCollisionObj_ctor2(&query,-1);return 0;}
actor->f4D4=hit->f4;
SlgCollisionObj_ctor2(&query,-1);return 1;
}

/* T_fn_80131B0C_arg0: what arg0 of SlgUnitAkagiStateAtkNormal_ctor points to */
typedef struct T_fn_80131B0C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x50]; s32 f88; } T_fn_80131B0C_arg0;
void *SlgUnitAkagiStateAtkNormal_ctor(T_fn_80131B0C_arg0 *arg0, SlgUnitAkagi *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, void *, s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3..r7 forwarded */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitAkagiStateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitAkagiStateAtkNormal_vtbl[14];
    arg0->f88 = 0;
    return arg0;
}

void SlgUnitAkagiStateAtkNormal_Exit(SlgUnitChar10002StateAtkNormal *arg0) {
    T_fn_80131B58_p *p;

    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    p = (T_fn_80131B58_p *)FindObject(0x44C);
    if (p != NULL) {
        p->fB0 &= ~4;
    }
    SlgUnitStateAtkNormal_Slot4C(arg0);
}

void SlgUnitAkagiStateAtkNormal_Phase2Pre(SlgUnitAkagiStateAtkNormal *arg0){
 M2C_UNK IzTask_Phase2Pre(void*);M2C_UNK SlgUnit_DeleteAbk(s32,s32);M2C_UNK fn_801B4074(s32,s32,s32,s32);
 int SlgUnits_FindEntryByCharId(s32,s32,s32);M2C_UNK SlgUnits_FindByCharId(s32,s32,s32);
 M2C_UNK IzMtx_Identity(void*);M2C_UNK IzMtx_SetTrans(void*,void*);
 
 f32 matrix[12];
 SlgUnitAkagi *saved; SlgUnitAkagi *obj; GnuMdlInfo *table; GnuMdlInfo_entry *entry; T_fn_80131BC8_result *result;
 u32 index;
 s32 value,chosen;
 u32 i;
 IzTask_Phase2Pre(arg0);
 switch(arg0->f88){
 case 0:arg0->f88++;
 case 1:
 chosen=-1;
 for(i=0;i<3;i++){
 s32 id=arg0->f4C->f94;
 if(id==0x271D){
 if((u32)arg0->f4C==(u32)SlgUnits_FindEntryByCharId((s32)&gSlgWork->f64_s,0x271D,i)){
 if(i==0)chosen=111;else if(i==1)chosen=222;else chosen=333;break;
 }
 }else if(id==0x271E){
 if((u32)arg0->f4C==(u32)SlgUnits_FindEntryByCharId((s32)&gSlgWork->f64_s,0x271E,i)){
 if(i==0)chosen=444;else if(i==1)chosen=555;else chosen=666;break;
 }
 }else break;
 }
 if(chosen>=0)fn_801B4074((s32)arg0->f4C,22,chosen,1);
 arg0->f88++;
 case 2:
 if(arg0->f64<30.0f)return;
 arg0->f88++;
 case 3:
 saved=arg0->f4C;
 SlgUnit_DeleteAbk((s32)saved,22);
obj=arg0->f4C;
 if(obj->f21C==NULL)value=0;
 else{
 index=SlgUnit_RemapResId(obj,0x44);table=obj->f21C;
 if(index>=table->f18->f8)entry=0;
 else entry=&table->f1C[index];
 if(entry!=NULL){if(entry->f9==0)value=0;else value=entry->f4;}
 else value=0;
 }
 SlgUnit_CreateAbkFromDesc(arg0->f4C,value,22,1);
obj=arg0->f4C;
 if(obj->f21C==NULL)value=0;
 else{
 index=SlgUnit_RemapResId(obj,0x44);table=obj->f21C;
 if(index>=table->f18->f8)entry=0;
 else entry=&table->f1C[index];
 if(entry!=NULL){if(entry->f9<=1)value=0;else value=entry->f4+12;}
 else value=0;
 }
 result=(T_fn_80131BC8_result *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,22,0);
if(result){
 IzMtx_Identity(matrix);IzMtx_SetTrans(matrix,&saved->f4D0);
 IzMtx_Copy(result->f114,matrix);result->fE8|=2;
 }
 ((Obj80406E20V *)arg0->f4C)->m801BE074(26,1,-1);
 arg0->f88++;
 case 4:
 fn_80130DD8(arg0->f4C);
 result=(T_fn_80131BC8_result *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,0x44C,0);
 if(result)(result)->fB0|=4;
 }
}

s32 SlgUnitAkagiThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: r3/r4 passed through (tail call) */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitAkagiThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

s32 SlgUnitAkagiThinker_CreateThink(SlgUnitAkagiThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *SlgThinkAkagi_ctor(SlgThinkAkagi *, s32, s32);
    SlgThinkAkagi *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkAkagi *)GnkNew(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return (s32) SlgThinkAkagi_ctor(temp_r3, (s32) temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitAkagi_dtor(T_fn_80131F7C_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitAkagiStateAtkNormal_dtor(T_fn_80131FF4_arg0 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitAkagiThinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    T_fn_80132064_p *p;

    p = (T_fn_80132064_p *)((void *) arg0);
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

#ifdef TARGET_PC
void SlgUnitAkagi_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitAkagi_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitAkagi_dtor(T_fn_80131F7C_arg0 *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitAkagi_dtor)(arg0 - offsetof(SlgUnitAkagi, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitAkagi_dtor)(arg0 - offsetof(SlgUnitAkagi, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitAkagi_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitAkagi_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitAkagi_OnMessage(SlgUnitAkagi *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitAkagi_OnMessage)(arg0 - offsetof(SlgUnitAkagi, f34), arg1);
#else
    ((void (*)(s32))SlgUnitAkagi_OnMessage)(arg0 - offsetof(SlgUnitAkagi, f34));
#endif
}

void SlgUnitAkagiStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitAkagiStateAtkNormal_dtor(T_fn_80131FF4_arg0 *, s32);
    SlgUnitAkagiStateAtkNormal_dtor((T_fn_80131FF4_arg0 *)((void *)(arg0 - offsetof(SlgUnit, f34))), arg1);
}

void SlgThinkAkagi_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgThinkAkagi_dtor(SlgThinkAkagi *, s32);
    SlgThinkAkagi_dtor((SlgThinkAkagi *)(arg0 - offsetof(SlgThinkAkagi, f14)), arg1);
}

void SlgUnitAkagiThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitAkagiThinker_dtor(s32, s32);
    SlgUnitAkagiThinker_dtor(arg0 - offsetof(SlgUnitAkagiThinker, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar10001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10001_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar10001_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10001_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801308FC *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/rodata_803BEFD0.c) */
extern const Str803BF260 SlgThinkAkagi_strings = {
    "[SLG][Think] Start akagi.",
    "[SLG][Think] End akagi."
};

} /* extern "C" */
