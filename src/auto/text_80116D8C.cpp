/* Functions from 0x80116D8C to 0x801180C4, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B3040.h"
#include "cls/S801A67E0.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
typedef struct R_fn_801B4334 {
    u8 p0[0xA4];
    s32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    u8 pB8[0x30];
    s32 fE8;
    u8 pEC[0x28];
    u8 f114[0x30];
    s32 f144;
} R_fn_801B4334;
/* S_GetActorEffectId17888_80116D8C: first parameter of GetActorEffectId17888 */
#define S_GetActorEffectId17888_80116D8C_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_GetActorEffectId17888_80116D8C { S_GetActorEffectId17888_80116D8C_MEMBERS } S_GetActorEffectId17888_80116D8C;
/* SlgUnitUkikumo4014Thinker: vtable SlgUnitUkikumo4014Thinker_vtbl (auto/text_80116D8C.c) */
#define Obj803FCB90_MEMBERS \
    u8 p0[0x4C]; \
    struct SlgUnit *f4C; /* the owning actor */
typedef struct SlgUnitUkikumo4014Thinker { Obj803FCB90_MEMBERS } SlgUnitUkikumo4014Thinker;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
extern const f32 lbl_80572878;
extern const f32 lbl_8057287C;
extern const f32 lbl_80572880;
extern const f32 lbl_80572884;
extern const f32 lbl_80572888;
extern const f32 lbl_8057288C;
extern const f32 lbl_80572890;
extern const f32 lbl_80572894;
extern const f32 lbl_80572898;
extern const f32 lbl_8057289C;
extern const f32 lbl_805728A0;
extern const f32 lbl_805728A4;
extern const f32 lbl_805728A8;
extern const f32 lbl_805728AC;

extern void *SlgUnitUkikumo4014Thinker_vtbl[];
extern void *SlgUnitUkikumo4014StateGenerate_vtbl[];
extern void *SlgUnitUkikumo4014StateDestroy_vtbl[];
extern void *SlgUnitUkikumo4014_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

static inline s32 GetActorEffectId17888(S_GetActorEffectId17888_80116D8C *owner, s32 id, u32 n) {
    u32 index;
    GnuMdlInfo *data;
    GnuMdlInfo_entry *entry;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    data = owner->f21C;
    if (index >= data->f18->f8) entry = 0;
    else entry = &data->f1C[index];
    if (entry) {
        if (entry->f9 <= n) return 0;
        return entry->f4 + n * 12;
    }
    return 0;
}

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    u8 pad[0x4D0];
    u32 kind;
} KindView8011641C;

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnits_FindById(s32, s32);

s32 SlgThinkCtrl_CreateThink(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
#ifdef TARGET_PC

M2C_UNK SlgUnitStateGenerate_ctor(void *, s32, s32, s32, s32);
#else

M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif

M2C_UNK SlgUnitStateGenerate_Slot4C(s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

#ifdef TARGET_PC
void *SlgUnitUkikumo4014_ctor(SlgUnitUkikumo4014 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitUkikumo4014_ctor(SlgUnitUkikumo4014 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK SlgUnitUkikumo4014_SnapYawToOctant(SlgUnitUkikumo4014 *);
    s32 id;
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitUkikumo4014_vtbl;
    arg0->f34 = &SlgUnitUkikumo4014_vtbl[14];
    fn_801C1B48(arg0, ((u8 *)SlgUnitUkikumo4014_vtbl));
    id = arg0->f94;
    arg0->f4CC = -1;
    switch (id) {
    case 0xFAE:
        arg0->f4D4 = lbl_80572878;
        arg0->f4D8 = lbl_8057287C;
        arg0->f4DC = lbl_80572880;
        arg0->f4E0 = lbl_80572884;
        break;
    case 0xFAF:
        arg0->f4D4 = lbl_80572880;
        arg0->f4D8 = lbl_8057287C;
        arg0->f4DC = lbl_80572880;
        arg0->f4E0 = lbl_80572884;
        break;
    case 0xFB0:
        arg0->f4D4 = lbl_80572880;
        arg0->f4D8 = lbl_8057287C;
        arg0->f4DC = lbl_80572878;
        arg0->f4E0 = lbl_80572884;
        break;
    }
    SlgUnitUkikumo4014_SnapYawToOctant(arg0);
    return arg0;
}

void *SlgUnitUkikumo4014_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitUkikumo4014Thinker_vtbl;
        temp_r3->f34 = &SlgUnitUkikumo4014Thinker_vtbl[14];
    }
    return temp_r3;
}

s32 SlgUnitUkikumo4014_CreateState(SlgUnitUkikumo4014 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnitUkikumo4014StateDestroy_ctor(SlgUnitUkikumo4014StateDestroy *arg0, SlgUnitUkikumo4014 *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitUkikumo4014StateGenerate_ctor(SlgUnitUkikumo4014StateGenerate *arg0, SlgUnitUkikumo4014 *unused1, s32 unused2, s32 unused3, s32 unused4);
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
    switch (arg1) {
    case 0x15:
        var_r3 = (s32) GnkTask_New(0x80);
        if (var_r3 != 0) {
            return (s32) SlgUnitUkikumo4014StateDestroy_ctor((SlgUnitUkikumo4014StateDestroy *)var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x1A:
        var_r3 = (s32) GnkTask_New(0xA0);
        if (var_r3 != 0) {
            return (s32) SlgUnitUkikumo4014StateGenerate_ctor((SlgUnitUkikumo4014StateGenerate *)var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void SlgUnitUkikumo4014_Phase2Pre(SlgUnitUkikumo4014 *arg0) {
    M2C_UNK SlgUnitUkikumo4014_SnapYawToOctant(SlgUnitUkikumo4014 *);
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
#endif
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFBC *gSlgWork;

    IzTask_Phase2Pre(arg0);
    if (!(arg0->f4 & 0x40000000)) {
        SlgUnitUkikumo4014_SnapYawToOctant(arg0);
#ifdef TARGET_PC
        if (SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, arg0->f4D0 + 0xFA6, 0) != 0) {
#else
        if (SlgUnits_FindByCharId((void *)((s32)&gSlgWork->f64_s), arg0->f4D0 + 0xFA6, 0) != 0) {
#endif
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

M2C_UNK SlgUnitUkikumo4014_SnapYawToOctant(SlgUnitUkikumo4014 *arg0) {
    M2C_UNK HyObject_SetNodeOverride(void *, s32, s32, s32);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK fn_801CAC58(void *);
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) HyObject_SetNodeOverride(arg0->f46C->f1A8, 0x48, 0, 0);
    IzMtx_MultVecRot(local, p, &arg0->f4D4);
    if (local[2] < lbl_80572888) {
        view->kind = 0;
    } else if ((local[2] < lbl_8057288C) && (local[0] > lbl_80572890)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572894) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572890) && (local[0] > lbl_80572890)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572894) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572890) && (local[0] < lbl_8057288C)) {
        view->kind = 5;
    } else if (local[0] < lbl_80572888) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (arg0->f184 != 0) {
        IzMtx_Identity(arg0->f184);
        switch (view->kind) {
        case 0:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x8000);
            break;
        case 1:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x6000);
            break;
        case 2:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x4000);
            break;
        case 3:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0x2000);
            break;
        case 4:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0);
            break;
        case 5:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0xE000);
            break;
        case 6:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0xC000);
            break;
        case 7:
            IzMtx_CopyRotY(arg0->f184, arg0->f184, 0xA000);
            break;
        }
        arg0->fA4 |= 0x2000000;
        arg0->fB0 |= 0x40;
    }
#ifdef TARGET_PC
    return (M2C_UNK)(fn_801CAC58(arg0)); /* PC: the PPC returned its r3 */
#else
    fn_801CAC58(arg0);
#endif
}

void *SlgUnitUkikumo4014StateDestroy_ctor(SlgUnitUkikumo4014StateDestroy *arg0, SlgUnitUkikumo4014 *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through per asm */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitUkikumo4014StateDestroy_vtbl);
    v = lbl_8057287C;
    arg0->f10 = p;
    arg0->f34.f0 = p + 0x38;
    arg0->f74 = v;
    arg0->f78 = 0;
    arg0->f7C = 0;
    return arg0;
}

void SlgUnitUkikumo4014StateDestroy_Phase2Pre(SlgUnitUkikumo4014StateDestroy *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    R_fn_801B4334 *p;
    SlgFreeCursorUnit *obj;
    void *node;
    f32 v;
    f32 cur;

    IzTask_Phase2Pre(arg0);
    p = (R_fn_801B4334 *)SlgUnit_FindFirstAbk((s32)arg0->f4C, 4);
    if (arg0->f78 == 0 && p != NULL
        && arg0->f4C->f184 != NULL) {
        IzMtx_Copy(p->f114, arg0->f4C->f184);
        p->fE8 |= 2;
        arg0->f78 = 1;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = lbl_8057287C;
    } else {
        v = gSlgRoot->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f7C == 0 && cur > lbl_80572898) {
        obj = arg0->f4C;
        node = (void *)obj->f46C;
        switch (obj->f94) {
        case 0xFAE:
            fn_801B2D98((s32) node, 0x4F, 1);
            fn_801B2D98((s32) node, 0x57, 0);
            break;
        case 0xFAF:
            fn_801B2D98((s32) node, 0x4D, 1);
            fn_801B2D98((s32) node, 0x55, 0);
            break;
        case 0xFB0:
            fn_801B2D98((s32) node, 0x4E, 1);
            fn_801B2D98((s32) node, 0x56, 0);
            break;
        }
        arg0->f7C = 1;
    }
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void *SlgUnitUkikumo4014StateGenerate_ctor(SlgUnitUkikumo4014StateGenerate *arg0, SlgUnitUkikumo4014 *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    s32 SlgGrid_FindFreePos(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    void *SlgUnitSys_GenerateUnit(s32, s32, s32, s32, void *, void *, s32);
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateGenerate_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateGenerate_ctor(void *);
#endif
    M2C_UNK IzMtx_Identity(void *);
    
    extern const Vec4 lbl_803BD008;
    extern const Vec4 lbl_803BD018;
    extern T_lbl_8056FF88 *gSlgMain;
    f32 m[9];
    Vec4 q;
    Vec4 res;
    Vec4 q2;
#ifdef TARGET_PC
    s32 dir[4]; /* PC: SlgUnitSys_GenerateUnit reads a 16-byte vector */
#else
    s32 dir[3];
#endif
    SlgFreeCursorUnit *obj;
    s32 var_r3;
    s32 var_r3_2;

#ifdef TARGET_PC
    SlgUnitStateGenerate_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r4..r7 passed through per asm */
    arg0->f10 = SlgUnitUkikumo4014StateGenerate_vtbl;
#else
    SlgUnitStateGenerate_ctor(arg0);
    arg0->f10 = SlgUnitUkikumo4014StateGenerate_vtbl;
#endif
    arg0->f34.f0 = &SlgUnitUkikumo4014StateGenerate_vtbl[14];
    arg0->f4C->f84 = 0xF;
    arg0->f94 = -1;
    if ((s32)arg0->f4C->f184 == 0) {
        return arg0;
    }
    *(Vec4Words *)&q = *(Vec4Words *)&lbl_803BD008;
    m[0] = lbl_8057287C;
    m[1] = lbl_8057289C;
    m[2] = lbl_8057287C;
    m[3] = lbl_80572884;
    m[4] = lbl_8057287C;
    m[5] = lbl_805728A0;
    m[6] = lbl_8057287C;
    m[7] = lbl_80572884;
    m[8] = lbl_805728A4;
    IzMtx_MultVecRot(&q, arg0->f4C->f184, &q);
    if ((void *) gSlgMain != NULL) {
        var_r3 = gSlgMain->f80;
    } else {
        var_r3 = 0;
    }
#ifdef TARGET_PC
    ((s32 (*)(void *, Vec4 *, f32 *, Vec4 *, s32, s32, s32, s32, s32, s32, f32)) SlgGrid_FindFreePos)(
        (void *) SlgMapSys_GetFieldGrid((void *) var_r3, 2), &res, m, &q, 1, 1, 0, 0, 0, 0, lbl_805728A8); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
    ((s32 (*)(void *, Vec4 *, f32 *, Vec4 *, s32, s32, f32)) SlgGrid_FindFreePos)(
        (void *) SlgMapSys_GetFieldGrid((void *) var_r3, 2), &res, m, &q, 1, 1, lbl_805728A8);
#endif
    *(Vec4Words *)&q2 = *(Vec4Words *)&lbl_803BD018;
    IzMtx_MultVecRot(&q2, arg0->f4C->f184, &q2);
    dir[2] = 0;
    dir[1] = 0;
    dir[0] = 0;
    if (q2.z < lbl_80572888) {
        dir[1] = 0x8000;
    } else if ((q2.z < lbl_8057288C) && (q2.x > lbl_80572890)) {
        dir[1] = 0x6000;
    } else if (q2.x > lbl_80572894) {
        dir[1] = 0x4000;
    } else if ((q2.z > lbl_80572890) && (q2.x > lbl_80572890)) {
        dir[1] = 0x2000;
    } else if (q2.z > lbl_80572894) {
        dir[1] = 0;
    } else if ((q2.z > lbl_80572890) && (q2.x < lbl_8057288C)) {
        dir[1] = 0xE000;
    } else if (q2.x < lbl_80572888) {
        dir[1] = 0xC000;
    } else {
        dir[1] = 0xA000;
    }
    if ((void *) gSlgMain != NULL) {
        var_r3_2 = gSlgMain->f88;
    } else {
        var_r3_2 = 0;
    }
    obj = (SlgFreeCursorUnit *)SlgUnitSys_GenerateUnit(var_r3_2, arg0->f4C->f90, 8, (s32)arg0->f4C->f454, &res, dir, -1);
    if (obj == NULL) {
        return arg0;
    }
    obj->fB0 |= 4;
    arg0->f98 = 0;
    arg0->f94 = obj->f90;
    arg0->f9C = 0;
    IzMtx_Identity(arg0->f64);
    if ((s32)arg0->f4C->f184 != 0) {
        IzMtx_Copy(arg0->f64, arg0->f4C->f184);
    }
    return arg0;
}

void SlgUnitUkikumo4014StateGenerate_Kill(SlgUnitUkikumo4014StateGenerate *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgUnitStateGenerate_Kill(void *);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x4E20);
    SlgSeStop(0x28);
    SlgUnitStateGenerate_Kill(arg0);
}

void SlgUnitUkikumo4014StateGenerate_Phase1Pre(SlgUnitUkikumo4014StateGenerate *arg0) {
    M2C_UNK SlgUnitStateGenerate_Phase1Pre(void *);
    M2C_UNK SlgUnit_IsAbkFinished(s32, s32);
    M2C_UNK SlgCameraSysSetMode(s32);
    M2C_UNK SlgCameraSysSetTargetUnit(s32);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 SlgUnits_FindById(s32, s32);
    S801B3040 *a;
    S801B3040 *b;
    s32 flag;
    f32 mtx[12];

    if (arg0->f4 & 0x40000000) return;
    if (arg0->f94 < 0) {
        SlgUnitStateGenerate_Phase1Pre(arg0);
        return;
    }
    if (gSlgPadSys == NULL || SlgPadSys_IsInputEnabled() == 0) {
        flag = 0;
    } else {
        flag = (gSlgPadSys->f80 & 0x200020) != 0;
    }
    if (flag && arg0->f98 >= 1) {
        if (arg0->f98 < 4) {
            arg0->f98 = 4;
        } else {
            arg0->f98 = 7;
        }
    }
    switch ((u32)arg0->f98) {
    case 0:
        if (GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 0) == 0) return;
        a = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 0), 0x4E20, 1);
        b = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 1), 0x4E20, 0);
        if (a == NULL) return;
        if (b == NULL) return;
        SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2B5C);
        IzMtx_Identity(mtx);
        SlgUnitAbk_AttachToUnit(a, arg0->f4C->f46C_p->f90, -1);
        IzMtx_Copy(&a->f114, arg0->f64);
        a->fE8 |= 2;
        SlgUnitAbk_AttachToUnit(b, arg0->f4C->f46C_p->f90, -1);
        ActorVt_v44((Obj80406E20V *)arg0->f4C, 0x19, 1);
        arg0->f98 = 1;
    case 1:
        if (++arg0->f9C <= 0x1E) return;
        arg0->f98 = 2;
    case 2:
        a = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x44, 2), 0x4E20, 0);
        if (a == NULL) return;
        IzMtx_Identity(mtx);
        SlgUnitAbk_AttachToUnit(a, arg0->f4C->f46C_p->f90, -1);
        IzMtx_Copy(a->f114, arg0->f64);
        a->fE8 |= 2;
        SlgSePlay(0x28, 0, 1, -1, lbl_805728AC);
        arg0->f98 = 3;
        arg0->f9C = 0;
    case 3:
        if (++arg0->f9C <= 0x46) return;
        arg0->f98 = 4;
    case 4:
        SlgUnit_DeleteAbk((s32)arg0->f4C, 0x4E20);
        arg0->f98 = 5;
    case 5:
        a = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, GetActorEffectId17888((S_GetActorEffectId17888_80116D8C *)arg0->f4C, 0x42, 0), 0x4E20, 0);
        if (a == NULL) return;
        SlgUnitAbk_AttachToUnit(a, arg0->f94, -1);
        SlgCameraSysSetMode(2);
        SlgCameraSysSetTargetUnit(arg0->f94);
        b = (S801B3040 *)SlgUnits_FindById((s32)&gSlgWork->f64_s, arg0->f94);
        if (b != NULL) {
            b->fB0 &= ~4;
        }
        ActorVt_v44((Obj80406E20V *)arg0->f4C, 0x1A, 1);
        arg0->f98 = 6;
        arg0->f9C = 0;
    case 6:
        arg0->f9C++;
        if (SlgUnit_IsAbkFinished((s32)arg0->f4C, 0x4E20) == 0) return;
        arg0->f98 = 7;
    case 7:
        SlgUnitStateGenerate_Phase1Pre(arg0);
    }
}

s32 SlgUnitUkikumo4014Thinker_IsThinkEnabled(SlgUnitUkikumo4014Thinker *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4014_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4014StateDestroy_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo4014StateGenerate_dtor(SlgUnit *arg0, s32 arg1);
void * SlgUnitUkikumo4014Thinker_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumo4014_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4014_dtorThunk(s32 arg0);
#endif
void SlgUnitUkikumo4014StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumo4014StateGenerate_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumo4014StateGenerate_dtorThunk(s32 arg0);
#endif
void SlgUnitUkikumo4014Thinker_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnit_SlotB0(void *);

extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateGenerate_Phase3Pre();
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
void *SlgUnitUkikumo4014Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitUkikumo4014Thinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitUkikumo4014StateGenerate_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014StateGenerate_dtor, (void *)SlgUnitUkikumo4014StateGenerate_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateGenerate_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitUkikumo4014StateGenerate_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014StateGenerate_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateGenerate_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo4014StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumo4014StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo4014_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitUkikumo4014_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo4014_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo4014_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitUkikumo4014_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

s32 SlgUnitUkikumo4014Thinker_IsThinkEnabled(SlgUnitUkikumo4014Thinker *arg0, s32 arg1) {
    u32 GnuValue_GetInt(void *);
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg1 == 9 && gSlgWork->f3B4 > GnuValue_GetInt(arg0->f4C->f238_p->f7AC[0])) {
        return 0;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

M2C_UNK SlgUnitUkikumo4014_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitUkikumo4014StateDestroy_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitUkikumo4014StateGenerate_dtor(SlgUnit *arg0, s32 arg1) {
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

void *SlgUnitUkikumo4014Thinker_dtor(SlgUnit *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitUkikumo4014_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitUkikumo4014_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitUkikumo4014_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitUkikumo4014_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitUkikumo4014_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitUkikumo4014StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo4014StateDestroy_dtor(SlgUnit *, s32);
    SlgUnitUkikumo4014StateDestroy_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitUkikumo4014StateGenerate_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitUkikumo4014StateGenerate_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitUkikumo4014StateGenerate_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitUkikumo4014StateGenerate_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitUkikumo4014StateGenerate_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitUkikumo4014Thinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitUkikumo4014Thinker_dtor(SlgUnit *, s32);
    SlgUnitUkikumo4014Thinker_dtor((SlgUnit *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo4001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo4001_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    SlgUnitUkikumo4001_ctor;
    temp_r3 = GnkTask_New(0x4D8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4001_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo4001_ctor(void *arg0);

M2C_UNK SlgUnitStateGenerate_Kill(void *);

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572878 = -0.709999979f;  /* 0x80572878 */
extern const f32 lbl_8057287C = 0.0f;  /* 0x8057287C */
extern const f32 lbl_80572880 = 0.709999979f;  /* 0x80572880 */
extern const f32 lbl_80572884 = 1.0f;  /* 0x80572884 */
extern const f32 lbl_80572888 = -0.899999976f;  /* 0x80572888 */
extern const f32 lbl_8057288C = -0.100000001f;  /* 0x8057288C */
extern const f32 lbl_80572890 = 0.100000001f;  /* 0x80572890 */
extern const f32 lbl_80572894 = 0.899999976f;  /* 0x80572894 */
extern const f32 lbl_80572898 = 90.0f;  /* 0x80572898 */
extern const f32 lbl_8057289C = 12.5f;  /* 0x8057289C */
extern const f32 lbl_805728A0 = 28.0f;  /* 0x805728A0 */
extern const f32 lbl_805728A4 = 40.0f;  /* 0x805728A4 */
extern const f32 lbl_805728A8 = 3.0f;  /* 0x805728A8 */
extern const f32 lbl_805728AC = 54.0f;  /* 0x8_803BC810.c) */
extern const Vec4 lbl_803BD008 = { 0.0f, -700.0f, 440.0f, 0.0f };
extern const Vec4 lbl_803BD018 = { 0.0f, 0.0f, 1.0f, 0.0f };

} /* extern "C" */
