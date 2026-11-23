/* Functions from 0x800F13D0 to 0x800F1AC0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S801B3040.h"
/* S_GetParam_800F14E4_800F13D0: first parameter of GetParam_800F14E4 */
#define S_GetParam_800F14E4_800F13D0_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_GetParam_800F14E4_800F13D0 { S_GetParam_800F14E4_800F13D0_MEMBERS } S_GetParam_800F14E4_800F13D0;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_800F14E4_owner T_fn_800F14E4_owner;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_800F14E4_owner_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xB8]; \
    u8 f150; \
    u8 p151[0x31B]; \
    u8 *f46C;
struct T_fn_800F14E4_owner { T_fn_800F14E4_owner_MEMBERS };
extern const f32 lbl_803BC2B8[];

extern void *SlgUnitDoukokuEStateAtkNormal_vtbl[];
extern void *SlgUnitDoukokuE_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitStateAtkNormal_BeginStep(void);
void * SlgUnitDoukokuE_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitDoukokuEStateAtkNormal_Hit(void *arg0);
typedef struct T_fn_800F1958_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800F1958_arg0;
s32 SlgUnitDoukokuE_dtor(T_fn_800F1958_arg0 *arg0, s32 arg1);
typedef struct T_fn_800F19D0_arg0 {
    u8 p0[0x34];
    char f34;
} T_fn_800F19D0_arg0;
M2C_UNK SlgUnitDoukokuEStateAtkNormal_dtor(void *arg0, s32 arg1);
void SlgUnitDoukokuE_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukokuEStateAtkNormal_dtorThunk(s32 arg0);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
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
extern void SlgUnit_Draw();
extern void fn_801B9138();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuEStateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuEStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuEStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitDoukokuEStateAtkNormal_Hit };
void *SlgUnitDoukokuE_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuE_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuE_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitDoukokuE_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)SlgUnit_IsTurnSide, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)fn_801C0258, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

/* T_fn_800F13D0_arg0: what arg0 of SlgUnitDoukokuE_ctor points to */
typedef struct T_fn_800F13D0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_800F13D0_arg0;
void *SlgUnitDoukokuE_ctor(T_fn_800F13D0_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
    arg0->f10 = SlgUnitDoukokuE_vtbl;
    arg0->f34 = &SlgUnitDoukokuE_vtbl[14];
    return arg0;
}

typedef struct T_fn_800F1494_arg0 {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    s32 f48;
} T_fn_800F1494_arg0;
void *SlgUnitDoukokuE_CreateState(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitDoukokuEStateAtkNormal_ctor(T_fn_800F1494_arg0 *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 0xE) {
        obj = GnkTask_New(0x88);
        if (obj != NULL) {
            return SlgUnitDoukokuEStateAtkNormal_ctor(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void * SlgUnitDoukokuEStateAtkNormal_ctor(T_fn_800F1494_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitDoukokuEStateAtkNormal_ctor(T_fn_800F1494_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
    arg0->f10 = SlgUnitDoukokuEStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitDoukokuEStateAtkNormal_vtbl[14];
    arg0->f48 = arg0->f48 | 0x20;
    return arg0;
}

static inline void *GetCamera_800F14E4(void) {
    extern T_lbl_8056FF88 *gSlgMain;
    if ((void *) gSlgMain != NULL) {
        return gSlgMain->f88;
    }
    return NULL;
}

static inline s32 GetParam_800F14E4(S_GetParam_800F14E4_800F13D0 *owner, s32 key) {
    u32 SlgUnit_RemapResId(void *, s32);
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    if (owner->f21C == NULL) {
        return 0;
    }
    index = SlgUnit_RemapResId(owner, key);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

typedef struct T_fn_800F14E4_owner_2 {
    u8 pad0[0x90];
    s32 f90;
} T_fn_800F14E4_owner_2;
void SlgUnitDoukokuEStateAtkNormal_Hit(void *arg0) {
    typedef struct { s32 v[4]; } Vec4;
    typedef struct { u8 pad[0x4C]; u8 *owner; u8 pad2[0x10]; u32 mode; } Self;
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    M2C_UNK SlgUnit_UpdateTransform(void*);
    f32 IzVecDistance(void *, void *);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    f32 IzItoF(s32);
    f32 IzFAbs(f32);
    s32 IzAtan2Idx(f32, f32);
    M2C_UNK IzMtx_Inverse(void *, void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;

    extern const f32 lbl_805723D0;    extern const f32 lbl_805723D4;    extern const f32 lbl_805723D8;    extern const f32 lbl_805723DC;    extern const f32 lbl_805723E0;    extern const f32 lbl_805723E4;
    Vec4 dir;
    Vec4 tmp;
    f32 mtx[12];
    T_fn_800F14E4_owner *owner;
    u8 *matrix;
    u32 value;
    void *obj;
    u32 count;
    void **list;
    u32 i;
    S801A67E0 *actor;

    Self *self;
    S801B3040 *eff;
    s32 ang;
    u16 raw;
    s32 rawi;
    f32 base, distance, offset, angle, height, scale;

    self = arg0;
    count = gSlgWork->fBB0;
    list = (void **) ((s32)&gSlgWork->fBB4);
    obj = GetCamera_800F14E4();
    if (obj == NULL) {
        return;
    }
    SlgUnitSys_FlushDamage(obj, 0);
    owner=(T_fn_800F14E4_owner *)(self->owner);
    if ((owner->f94 == 0x68 && self->mode <= 1) || (owner->f94 == 0x70 && self->mode <= 3)) {
        if (self->mode == 0 || self->mode == 2) {
u8 *src=owner->f46C; if(src) {SlgUnit_UpdateTransform(src);matrix=src+0x150;} else {SlgUnit_UpdateTransform((unsigned char *)owner);matrix=&owner->f150;}
            IzMtx_CopyRotY(mtx, matrix, -0x4000);
            IzMtx_Inverse(mtx, mtx);
        } else {
u8 *src=owner->f46C; if(src) {SlgUnit_UpdateTransform(src);matrix=src+0x150;} else {SlgUnit_UpdateTransform((unsigned char *)owner);matrix=&owner->f150;}
            IzMtx_Inverse(mtx, matrix);
        }
        base = lbl_803BC2B8[self->mode];
        value = GetParam_800F14E4((S_GetParam_800F14E4_800F13D0 *)self->owner, self->mode + 0x1B);
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, self->owner, actor, 0, self->mode, 1);
            IzVec_Sub(&tmp, ((u8 *)actor) + 0xBC, self->owner + 0xBC);
            dir = tmp;
            IzMtx_MultVecRot(&dir, mtx, &dir);
            rawi = IzAtan2Idx(*(f32 *) &dir.v[0], *(f32 *) &dir.v[2]);
            raw = rawi;
            ang = raw | 0xFFFF0000;
            if (rawi >= 0) {
                ang = raw;
            }
            if (ang >= 0x8000) {
                ang -= 0xFFFF;
            } else if (ang < -0x8000) {
                ang += 0xFFFF;
            }
            if ((ang < 0 ? -ang : ang) < 0x38E) {
                ang = 0;
            }
            switch (self->mode) {
            case 0:
            case 2:
                if (ang < 0) {
                    ang += 0x10000;
                }
                offset = lbl_805723D4 * IzFAbs(lbl_805723D0 * IzItoF(ang)) / lbl_805723D8;
                break;
            case 1:
            case 3:
                if (ang > 0) {
                    ang -= 0x10000;
                }
                offset = lbl_805723DC * IzFAbs(lbl_805723D0 * IzItoF(ang)) / lbl_805723D8;
                break;
            }
            angle = base + offset;
            {
            T_fn_800F14E4_owner_2 *vT_fn_800F14E4_owner_2 = (T_fn_800F14E4_owner_2 *)self->owner;
            SlgUnitSys_AddDamage(obj, vT_fn_800F14E4_owner_2->f90, actor->f90, 0, 1,
                angle, distance, lbl_805723E0);
            }
            eff = SlgUnit_CreateAbkFromDesc(self->owner, value, self->mode + 0x2774, 0);
            if (eff != NULL) {
                eff->fFC = angle;
                SlgUnitAbk_AttachToUnit(eff, actor->f90, -1);
            }
        }
    } else {
        height = lbl_803BC2B8[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            offset = fn_801AFD10(obj, self->owner, actor, 0, self->mode, 1);
            angle = actor->f264;
            SlgUnitSys_AddDamage(obj, ((T_fn_800F14E4_owner_2 *)self->owner)->f90, actor->f90, 0, 1,
                height + lbl_805723E4 * (IzVecDistance(self->owner + 0xBC, ((u8 *)actor) + 0xBC) - angle),
                offset, lbl_805723E0);
        }
    }
}

s32 SlgUnitDoukokuE_dtor(T_fn_800F1958_arg0 *arg0, s32 arg1) {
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
    return (s32) arg0;
}

M2C_UNK SlgUnitDoukokuEStateAtkNormal_dtor(void *arg0, s32 arg1) {
    T_fn_800F19D0_arg0 *self = (T_fn_800F19D0_arg0 *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitDoukokuE_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuE_dtor(T_fn_800F1958_arg0 *, s32);
    SlgUnitDoukokuE_dtor((T_fn_800F1958_arg0 *)((char *) arg0 - 0x34), arg1);
}

void SlgUnitDoukokuEStateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitDoukokuEStateAtkNormal_dtor();
    SlgUnitDoukokuEStateAtkNormal_dtor(arg0 - 0x34);
}

void SlgUnitDoukokuF_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitDoukokuF_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuF_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitDoukokuF_ctor(void *arg0);

M2C_UNK SlgUnit_ctor(void *a);

void IzMtx_CopyRotY(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

/* .rodata 803BC2B8-803BC2D0 */
const f32 lbl_803BC2B8[6] = {
    10.0f, 10.0f, 10.0f, 10.0f, 51.0f, 0.0f
};

/* .sdata2 805723D0-805723E8 */
const f32 lbl_805723D0 = 0.00549316406f;
const f32 lbl_805723D4 = 11.0f;
const f32 lbl_805723D8 = 360.0f;
const f32 lbl_805723DC = 10.0f;
const f32 lbl_805723E0 = 0.0f;
const f32 lbl_805723E4 = 0.0500000007f;
