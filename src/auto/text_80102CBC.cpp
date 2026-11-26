/* Functions from 0x80102CBC to 0x80104418, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cpp/SlgUnit.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f8C T_lbl_8056FF88_f8C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_80103810_sp8 T_fn_80103810_sp8;
/* Sphere80103810: a bounding sphere (centre, radius) */
typedef struct Sphere80103810 { f32 f0[4]; f32 f10; } Sphere80103810;
typedef struct T_fn_80103810_work T_fn_80103810_work;
typedef struct T_fn_80103C40_table T_fn_80103C40_table;
typedef struct T_fn_80103C40_table_f18 T_fn_80103C40_table_f18;
typedef struct T_lbl_8056FFBC {
    u8 p0[0x8];
    s32 f8;
    u8 pC[0x54];
    struct T_lbl_8056FFBC_f60 *f60;
    union {
        S8019F284 f64; /* the stage actor manager */
        struct { u8 p0[0x4]; struct T_lbl_8056FFBC_f68 *f4; } f64_4; /* f64.f4 (void * in the header): the current actor */
    };
} T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    struct T_lbl_8056FF88_f8C *f8C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f8C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FF88 *f68;
struct T_lbl_8056FF88_f8C { T_lbl_8056FF88_f8C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x48]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC; \
    s32 fB0;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
    u8 pF8[0xC];
    u8 f104[0x4];
} T_lbl_8056FFBC_f60;
#define T_fn_80103810_sp8_MEMBERS \
    u8 p0[0x10]; \
    f32 f10;
struct T_fn_80103810_sp8 { T_fn_80103810_sp8_MEMBERS };
#define T_fn_80103810_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x8]; \
    u8 f28[0x34]; \
    s16 f5C; \
    s16 f5E; \
    u8 p60[0x4];
struct T_fn_80103810_work { T_fn_80103810_work_MEMBERS };
#define T_fn_80103C40_table_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct T_fn_80103C40_table_f18 *f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    struct T_fn_80103C40_table_f18 *f48; \
    u8 p4C[0x98]; \
    s32 fE4;
struct T_fn_80103C40_table { T_fn_80103C40_table_MEMBERS };
#define T_fn_80103C40_table_f18_MEMBERS \
    s32 f0;
struct T_fn_80103C40_table_f18 { T_fn_80103C40_table_f18_MEMBERS };
/* pointee structs (pointer analysis, s58) */

extern "C" {
extern void *SlgUnitIwaBStateAtkSpecial_vtbl[];
extern void *SlgUnitIwaBStateAtkNormal_vtbl[];
extern void *SlgUnitIwaB_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void SlgUnitStateAtkNormal_Phase1Pre();


M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMemCopy(s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

extern T_lbl_8056FF88 *gSlgMain;

static inline void ClearField248Bits(s32 mask) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    T_lbl_8056FF68 *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = gSlgFlag;
    cur = p->f248;
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                p->f248 = sum;
            }
        }
    }
}

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_CreateThinker(void);

void SlgUnitStateAtkNormal_BeginStep(void);

s32 SlgUnits_FindById(s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#pragma push

void *SlgUnitIwaB_ctor(SlgUnitIwaB *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitIwaB_vtbl;
    arg0->f34 = &SlgUnitIwaB_vtbl[0xE];
    arg0->f4F4 = -1;
    arg0->f500 = 0;
    arg0->f504 = 0;
    arg0->f508 = 0;
    arg0->f4F8 = 0;
    arg0->f4FC = 0;
    arg0->f4CC[0] = -1;
    arg0->f4CC[1] = -1;
    arg0->f4CC[2] = -1;
    arg0->f4CC[3] = -1;
    arg0->f4CC[4] = -1;
    arg0->f4CC[5] = -1;
    arg0->f4CC[6] = -1;
    arg0->f4CC[7] = -1;
    IzMemSet((s32)arg0->f50C, 0, 0x9C);
    arg0->f58C = 6;
    arg0->f590 = 6;
    return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 SlgUnitIwaB_CreateState(SlgUnitIwaB *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *GnkTask_New(s32);
void *SlgUnitIwaBStateAtkNormal_ctor(SlgUnitIwaBStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
void *SlgUnitIwaBStateAtkSpecial_ctor(SlgUnitIwaBStateAtkSpecial *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
#ifdef TARGET_PC
void SlgUnitIwaB_ReleaseUnit(SlgUnitIwaB *,SlgUnit *);
#else
void SlgUnitIwaB_ReleaseUnit(SlgUnitIwaB *,void *);
#endif
s32 SlgUnits_FindByCharId(void *, s32, s32);
extern T_lbl_8056FFBC *gSlgWork;
extern s32 lbl_8056FF6C;
extern T_lbl_8056FF68 *gSlgFlag;
SlgUnitIwaBStateAtkSpecial *obj;
s32 offset;
s32 i;
if(arg0->f4&0x40000000) return 0;
switch(arg1) {
case 14:
obj=(SlgUnitIwaBStateAtkSpecial *)(GnkTask_New(0x94));
if(obj) obj=(SlgUnitIwaBStateAtkSpecial *)(SlgUnitIwaBStateAtkNormal_ctor((SlgUnitIwaBStateAtkNormal *)obj, (void *)arg0, arg1, arg2, arg3));
return (s32)obj;
case 15:
obj=(SlgUnitIwaBStateAtkSpecial *)(GnkTask_New(0xB8));
if(obj) obj=(SlgUnitIwaBStateAtkSpecial *)(SlgUnitIwaBStateAtkSpecial_ctor(obj, (void *)arg0, arg1, arg2, arg3));
return (s32)obj;
case 5:
for(i=1;i<8;i++) {
obj=(SlgUnitIwaBStateAtkSpecial *)SlgUnits_FindByCharId(&gSlgWork->f64, i, 0);
if(obj) {

if(arg0->f4CC[i]==1) {
if(lbl_8056FF6C==0) {
s32 sum=(1<<i)+gSlgFlag->f248;
if(lbl_8056FF6C==0) gSlgFlag->f248=sum;
}
}
if(arg0->f4CC[i]==0) SlgUnitIwaB_ReleaseUnit(arg0,PC_CAST(SlgUnit *) obj);
if(arg0->f4CC[i]>=0) arg0->f4CC[i]--;
}
}
}
return 0;
}

void SlgUnitIwaB_Phase2Pre(SlgUnitIwaB *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgGetCharCategory(s32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK IzVec_Normalize(void *, void *);
    void IzVec_Scale(void *, void *, f32);
    f32 IzItoF(s32);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    s32 SlgUnitIwaB_CheckCollisionAt(s32, SlgUnit *, s32);
    M2C_UNK SlgUnit_SavePosition(s32);
    s32 SlgUnitIwaB_IsInArea(SlgUnitIwaB *, SlgUnit *);
    void SlgUnitIwaB_HoldUnit(SlgUnitIwaB *arg0, SlgUnit *arg1);
    M2C_UNK SlgCameraSysSetMode(s32);
    M2C_UNK GnuCameraCtrl_SetTarget(s32, f32 *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_805725E0;
    extern const f32 lbl_805725E4;
    extern const f32 lbl_805725E8;
    extern const f32 lbl_805725EC;
    extern const f32 lbl_805725F0;
    extern const f32 lbl_805725F4;
    extern const f32 lbl_805725F8;
    extern const f32 lbl_805725FC;
    extern const f32 lbl_80572600;
    extern const f32 lbl_80572604;
    extern const f32 lbl_803BC960[];
    f32 dir[3];
    f32 pos[4];
    f32 tmp[3];
    f32 vec[4];
    f32 scale;
    f32 x, y, z;
    f32 sumX;
    T_lbl_8056FF88_f8C *obj;
    s32 effect;
    SlgUnit **list;
    s32 i;
    s32 n;
    s32 flag;
    SlgUnit *p;
    s32 off;
    s32 j;

    IzTask_Phase2Pre(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    if (arg0->f4FC == 0) {
        i = 0;
        n = gSlgWork->f64.f350;
        list = (SlgUnit **)gSlgWork->f64.f1C4;
        while (i < n) {
            flag = SlgGetCharCategory((*list)->f94) == 0;
            if (flag) {
                (*list)->f3D4_p = (struct Obj80406E20_f3D4 *)arg0->f50C;
            }
            list++;
            i++;
        }
        arg0->f4FC = 1;
    }
    switch (arg0->f500) {
    case 1:
        if (arg0->f3F8 == 0xE) {
            break;
        }
        for (j = 0, off = 0; j < arg0->f4F0; off += 4, j++) {
            p = *(SlgUnit **)((u8 *)arg0->f4EC + off);
            if (p->f94 == gSlgFlag->f284 ||
                p->f94 == gSlgFlag->f288) {
                continue;
            }
            scale = lbl_803BC960[arg0->f508] / lbl_805725E0;
            pos[0] = p->fBC;
            pos[1] = p->fC0;
            pos[2] = p->fC4;
            pos[3] = p->fC8;
            IzVec_Sub(dir, &(*(SlgUnit **)((u8 *)arg0->f4EC + off))->fBC, &arg0->fBC);
            IzVec_Normalize(dir, dir);
            IzVec_Scale(dir, dir, scale);
            IzVec_Scale(tmp, dir, IzItoF(10 - arg0->f504));
            IzVec_Add(tmp, tmp, (s32)pos);
            if ((lbl_805725E4 < tmp[0] && tmp[0] < lbl_805725E8) ||
                (lbl_805725EC < tmp[0] && tmp[0] < lbl_805725F0) ||
                (lbl_805725E4 < tmp[2] && tmp[2] < lbl_805725E8) ||
                (lbl_805725EC < tmp[2] && tmp[2] < lbl_805725F0)) {
                IzVec_Scale(dir, dir, lbl_805725F4);
            }
            if (SlgUnitIwaB_CheckCollisionAt((s32)arg0, *(SlgUnit **)((u8 *)arg0->f4EC + off), (s32)dir) == 0) {
                p = *(SlgUnit **)((u8 *)arg0->f4EC + off);
                x = dir[0]; z = dir[2]; y = dir[1];
                sumX = p->fBC + x;
                z = p->fC4 + z;
                y = p->fC0 + y;
                p->fBC = sumX;
                p->fC0 = y;
                p->fC4 = z;
                p->fC8 = lbl_805725F8;
                p->fA4 |= 0x02000000;
                p->fB0 |= 0x40;
            }
        }
        if (++arg0->f504 < 10) {
            break;
        }
        for (i = 0; i < arg0->f4F0; i++) {
            p = arg0->f4EC[i];
            pos[0] = p->fBC;
            pos[1] = p->fC0;
            pos[2] = p->fC4;
            pos[3] = p->fC8;
            if (lbl_805725E4 < pos[0] && pos[0] < lbl_805725E8) {
                pos[0] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[0] && pos[0] < lbl_805725F0) {
                pos[0] = lbl_805725EC;
            }
            if (lbl_805725E4 < pos[2] && pos[2] < lbl_805725FC) {
                pos[2] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[2] && pos[2] < lbl_805725F0) {
                pos[2] = lbl_805725EC;
            }
            p = arg0->f4EC[i];
            p->fBC = pos[0];
            p->fC0 = pos[1];
            p->fC4 = pos[2];
            p->fC8 = pos[3];
            p->fA4 |= 0x02000000;
            p->fB0 |= 0x40;
            SlgUnit_SavePosition((s32)arg0->f4EC[i]);
            if (SlgUnitIwaB_IsInArea(arg0, arg0->f4EC[i]) == 0) {
                arg0->f4EC[i]->fAC |= 0x20;
                n = arg0->f4EC[i]->f94;
                if (lbl_8056FF6C == 0) {
                    s32 sum = (1 << n) + gSlgFlag->f244;
                    if (lbl_8056FF6C == 0) gSlgFlag->f244 = sum;
                }
            }
        }
        gSlgWork->f8 = 0;
        arg0->f500 = 0;
        arg0->f508 = 0;
        arg0->f4F8 = 1;
        break;
    case 2:
        if ((void *)gSlgMain != NULL) {
            obj = gSlgMain->f8C;
        } else {
            obj = (T_lbl_8056FF88_f8C *)NULL;
        }
        i = obj->f50;
        for (effect = 0, off = 0; effect < arg0->f4F0; off += 4, effect++) {
            p = *(SlgUnit **)((u8 *)arg0->f4EC + off);
            if (!(p->fAC & 1) && (p->fAC & 0x20)) {
                vec[0] = p->fBC;
                vec[1] = p->fC0;
                vec[2] = p->fC4;
                vec[3] = p->fC8;
                GnuCameraCtrl_SetTarget(i, vec);
            }
        }
        arg0->f500 = 3;
    case 3:
        for (off = 0, i = 0; off < arg0->f4F0; i += 4, off++) {
            p = *(SlgUnit **)((u8 *)arg0->f4EC + i);
            if (!(p->fAC & 1) && (p->fAC & 0x20)) {
                IzVec_Sub(dir, &p->fBC, &arg0->fBC);
                dir[1] = lbl_80572600;
                IzVec_Normalize(dir, dir);
                p = *(SlgUnit **)((u8 *)arg0->f4EC + i);
                x = dir[0]; z = dir[1];
                z = p->fC4 + z;
                y = p->fC0 + lbl_80572604;
                sumX = p->fBC + x;
                p->fBC = sumX;
                p->fC0 = y;
                p->fC4 = z;
                p->fC8 = lbl_805725F8;
                p->fA4 |= 0x02000000;
                p->fB0 |= 0x40;
            }
        }
        if (++arg0->f504 == 25) {
            SlgCameraSysSetMode(1);
        }
        if (arg0->f504 >= 30) {
            for (off = 0, i = 0; off < arg0->f4F0; i += 4, off++) {
                u32 flags;
                p = *(SlgUnit **)((u8 *)arg0->f4EC + i);
                flags = p->fAC;
                if (!(flags & 1) && (flags & 0x20)) {
                    arg0->f4CC[p->f94] = 2;
                    SlgUnitIwaB_HoldUnit(arg0, *(SlgUnit **)((u8 *)arg0->f4EC + i));
                }
            }
            gSlgWork->f8 = 0;
            arg0->f500 = 0;
            arg0->f4F8 = 0;
        }
        break;
    }
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgUnitIwaB_OnMessage(SlgUnitIwaB *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    s32 SlgUnits_FindById(s32, s32);
#ifdef TARGET_PC
    s32 SlgUnits_FindByCharId(void *, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#endif
    M2C_UNK SlgCameraSysSetMode(s32);
#ifdef TARGET_PC
    void SlgUnitIwaB_ReleaseUnit(SlgUnitIwaB *, SlgUnit *);
#else
    void SlgUnitIwaB_ReleaseUnit(SlgUnitIwaB *, void *);
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    SlgUnit *obj;
    T_lbl_8056FF88 *node;
    T_lbl_8056FF88_f8C *parent;
    s32 idx;
    s32 base;
    struct { s32 v; } flag;
    struct { s32 n; } sh;
    struct { s32 m; } mask;

    SlgUnit_OnMessage(arg0, arg1);
    switch (arg1) {
    case 0xC:
        if (gSlgWork->f64.f4 == arg0) {
            arg0->f4EC = (SlgUnit **)gSlgWork->f64.fB50;
            arg0->f4F0 = gSlgWork->f64.fB4C;
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f244 = 0;
            }
        }
        break;
    case 0xF:
        if (gSlgWork->f64.f4 == arg0 && arg0->f4F8 != 0) {
            parent = (T_lbl_8056FF88_f8C *)NULL;
            arg0->f504 = (s32)parent;
            node = gSlgMain;
            base = (s32)&gSlgWork->f64;
            if (node != NULL) {
                parent = node->f8C;
            }
            node = parent->f68;
            obj = (SlgUnit *)SlgUnits_FindById(base, (s32)node);
            if (obj != NULL && !(obj->fAC & 1) && (obj->fAC & 0x20)) {
                arg0->f500 = 3;
            } else {
                arg0->f500 = 2;
            }
            SlgCameraSysSetMode(0);
            gSlgWork->f8 = 1;
        }
        break;
    case 0x49:
        gSlgWork->f64_4.f4->fAC &= ~0x800;
        gSlgWork->f64_4.f4->fB0 &= ~0x4;
        gSlgWork->f64_4.f4->f48 = 0;
        break;
    case 0x4A:
        flag.v = lbl_8056FF6C;
        sh.n = gSlgWork->f64_4.f4->f94;
        mask.m = 1 << sh.n;
        if (flag.v == 0) {
            s32 sum = mask.m + gSlgFlag->f24C;
            if (flag.v == 0) gSlgFlag->f24C = sum;
        }
        gSlgWork->f64_4.f4->fAC &= ~0x20;
        break;
    case 0x4E:
        idx = gSlgFlag->f2A0;
#ifdef TARGET_PC
        obj = (SlgUnit *)SlgUnits_FindByCharId((void *)&gSlgWork->f64, idx, 0);
#else
        obj = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64, idx, 0);
#endif
        if (obj->fAC & 0x800) {
            arg0->f4CC[idx] = -1;
            obj->fAC &= ~0x20;
            SlgUnitIwaB_ReleaseUnit(arg0, obj);
            obj->fAC &= ~0x800;
            obj->fB0 &= ~0x4;
            obj->f48 = 0;
        }
        break;
    }
}

s32 SlgUnitIwaB_SuspendChar(s32 arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy(arg1, arg0 + 0x4CC, 0x20);
    return 0x20;
}

s32 SlgUnitIwaB_ResumeChar(s32 arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
    void SlgUnitIwaB_HoldUnit(SlgUnitIwaB *arg0, SlgUnit *arg1);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnitIwaB *self = (SlgUnitIwaB *)arg0;
    SlgUnitIwaB *var_r31; /* steps one slot per pass: var_r31->f4CC[0] is self->f4CC[i] */
    s32 i;

    IzMemCopy((s32)self->f4CC, arg1, sizeof(self->f4CC));
    var_r31 = (SlgUnitIwaB *)&self->f4;
    for (i = 1; i < 8; i++) {
        if (var_r31->f4CC[0] >= 0) {
            SlgUnitIwaB_HoldUnit((SlgUnitIwaB *)arg0, (SlgUnit *)(SlgUnits_FindByCharId(&gSlgWork->f64, i, 0)));
        }
        var_r31 = (SlgUnitIwaB *)&var_r31->f4;
    }
    return 0x20;
}

s32 SlgUnitIwaB_CheckCollisionAt(s32 self,SlgUnit *arg1, s32 arg2) {
    M2C_UNK SlgCollisionObj_ctor(void *, s8);
    M2C_UNK fn_80175364(void *, u32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    M2C_UNK IzMemCopy(s32, s32, s32);
#else
    M2C_UNK IzMemCopy(void *, void *, s32);
#endif
    M2C_UNK CollCalcBounds(void *, void *);
    s32 CollQuery_Begin(void *, s32, s32, s32, s32);
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK IzStdMemcpy(void *, void *, s32);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    s32 IzCollSphereCapsule(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 sp1C[5];
    Sphere80103810 sp8;
#ifdef TARGET_PC
    struct { Blob24 info; T_fn_80103810_work work; } swv_obj; /* PC: the SlgCollisionObj spans info and work (adjacent in the PPC frame); the ctor/dtor and queries use all 0x88 bytes */
#define info swv_obj.info
#define work swv_obj.work
#else
    Blob24 info;
#endif
    Blob24 cur;
    Blob24 tmp;
#ifndef TARGET_PC
    T_fn_80103810_work work;
#endif
    T_lbl_8056FFBC *base;
    SlgUnit *actor;
    SlgUnit **list;
    T_lbl_8056FFBC_f60 *obj;
    s32 count;
    s32 i;
    void *var;
    T_fn_80103810_work *workT = &work;

    if (arg1 == 0) {
        return 0;
    }
    sp1C[4] = 0;
    sp1C[0] = 0;
    sp1C[1] = 0;
    sp1C[2] = 0;
    sp1C[3] = 0;
    SlgCollisionObj_ctor(&info, 0);
    base = gSlgWork;
    count = base->f64.f350;
    IzStdMemcpy(&cur, &arg1->fBC, 0x10);
    IzVec_Add((f32 *) &(&cur)->f10, (f32 *) &cur, arg2);
    SlgUnit_UpdateTransform((void *)arg1);
    cur.f20 = arg1->f264;
    list = (SlgUnit **)base->f64.f1C4;
    for (i = 0; i < count; list++, i++) {
        if (*list != (void *) arg1) {
            IzStdMemcpy(&sp8, &(*list)->fBC, 0x10);
            actor = *list;
            SlgUnit_UpdateTransform(actor);
            sp8.f10 = actor->f264;
            if (IzCollSphereCapsule(&sp8, &cur) != 0) {
                SlgCollisionObj_ctor2(&info, -1);
                return 1;
            }
        }
    }
    fn_80175364(sp1C, 6);
    SlgUnit_UpdateTransform((void *)arg1);
#ifdef TARGET_PC
    IzMemCopy((s32)(&tmp), (s32)(&arg1->f244), 0x24);
#else
    IzMemCopy((void *)(&tmp), (void *)((s32)(&arg1->f244)), 0x24);
#endif
    IzVec_Add((f32 *) &tmp, (f32 *) &tmp, arg2);
    IzVec_Add((f32 *) &(&tmp)->f10, (f32 *) &(&tmp)->f10, arg2);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    workT->f1C = 1;
    CollCalcBounds(workT->f28, &info);
    { s32 limit = workT->f5E; s32 value = arg1->f90; workT->f5C = value; value = (s16)value; if (limit < 0) workT->f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    gSlgWork->f60->fF4 &= 0xFFFFFFEF;
    obj = gSlgWork->f60;
    var = obj;
    if (obj != NULL) {
        var = obj->f104;
    }
    if (CollQuery_Begin((void *)obj->f48, (s32)var, (s32)(&info), (s32)sp1C, 0) != 0) {
        SlgCollisionObj_ctor2(&info, -1);
        return 1;
    }
    SlgCollisionObj_ctor2(&info, -1);
    return 0;
#ifdef TARGET_PC
#undef info
#undef work
#endif
}

s32 SlgUnitIwaB_IsInArea(SlgUnitIwaB *arg0,SlgUnit *arg1) {
    extern const f32 lbl_805725E4;
    extern const f32 lbl_805725F0;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = arg1->fBC;
    r[1] = arg1->fC0;
    r[2] = arg1->fC4;
    r[3] = arg1->fC8;
    if (r[0] > lbl_805725E4 || r[0] < lbl_805725F0 || r[2] > lbl_805725E4 || r[2] < lbl_805725F0) {
        return 0;
    }
    return 1;
}

void SlgUnitIwaB_HoldUnit(SlgUnitIwaB *arg0, SlgUnit *arg1) {
    M2C_UNK SlgUnit_SavePosition(s32);
    extern const f32 lbl_80572608;
    extern const f32 lbl_8057260C;
    extern const f32 lbl_805725F8;

    u32 flags;

    if (arg1 != 0) {
        flags = arg1->fB0;
        arg1->fAC |= 0xA20;
        arg1->f48 = 2;
        arg1->fBC = lbl_80572608;
        arg1->fC0 = lbl_8057260C;
        arg1->fC4 = lbl_80572608;
        arg1->fC8 = lbl_805725F8;
        arg1->fA4 |= 0x2000000;
        arg1->fB0 = flags | 0x44;
        arg1->f3D4_p = (struct Obj80406E20_f3D4 *)arg0->f50C;
        SlgUnit_SavePosition((s32)arg1);
    }
}
void SlgUnitIwaB_ReleaseUnit(SlgUnitIwaB *arg0, SlgUnit *arg1) {
    s16 v;

    if (arg1 != NULL) {
        arg1->fAC &= ~0x200;
        v = arg1->f78;
        arg1->f7A = v;
        arg1->f7C = v;
        ClearField248Bits(1 << arg1->f94);
    }
}
#pragma pop
void *SlgUnitIwaBStateAtkNormal_ctor(SlgUnitIwaBStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);

    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r4..r7 passed through per asm */
    arg0->f10 = SlgUnitIwaBStateAtkNormal_vtbl;
#else
    ((M2C_UNK (*)(void *))SlgUnitStateAtkNormal_ctor)(arg0);
    arg0->f10 = SlgUnitIwaBStateAtkNormal_vtbl;
#endif
    arg0->f34.f0 = &SlgUnitIwaBStateAtkNormal_vtbl[0xE];
    arg0->f8C = gSlgWork->f64.fB4C;
    arg0->f88 = (SlgUnit **)gSlgWork->f64.fB50;
    arg0->f90 = 0;
    return arg0;
}

void SlgUnitIwaBStateAtkNormal_Kill(SlgUnitIwaBStateAtkNormal *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
    u32 i;

    SlgUnitStateAtkNormal_Kill(arg0);
    for (i = 0; i < arg0->f8C; i++) {
        arg0->f88[i]->fB0 &= ~1;
    }
}

void SlgUnitIwaBStateAtkNormal_Phase2Pre(SlgUnitIwaBStateAtkNormal *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void *SlgUnit_FindNextAbk(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK AbkData_SetResource(s32, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    u32 i;
    s32 handle;
    SlgUnit *item;
    T_fn_80103C40_table *table;
    T_fn_80103C40_table_f18 *data;
    s32 value;

    IzTask_Phase2Pre(arg0);
    if (arg0->f90 != 0 || ((u32)arg0->f60) != 4) {
        return;
    }
    if (SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x1A) == 0) {
        return;
    }
    if (arg0->f90 != 0) {
        return;
    }
    table = (T_fn_80103C40_table *)(SlgUnit_FindNextAbk((s32)arg0->f4C));
    if (table == NULL) {
        return;
    }
    handle = table->fE4;
    for (i = 0; i < arg0->f8C; i++) {
        item = arg0->f88[i];
        if (item->f94 == gSlgFlag->f284) {
            continue;
        }
        if (item->f94 == gSlgFlag->f288) {
            continue;
        }
        fn_801B4074((s32)arg0->f4C, 0x1A, i, 1);
        table = (T_fn_80103C40_table *)item->f220;
        data = table->f18;
        if (data == NULL || table->f14 == 0) {
            value = 0;
        } else {
            value = data->f0;
        }
        AbkData_SetResource(handle, value, SWV_FOURCC(0x484D444C), i, 0, 0);
        table = (T_fn_80103C40_table *)item->f220;
        data = table->f48;
        if (data == NULL || table->f44 == 0) {
            value = 0;
        } else {
            value = data->f0;
        }
        AbkData_SetResource(handle, value, SWV_FOURCC(0x48544558), i + 10, 0, 0);
        item->fB0 |= 1;
    }
    arg0->f90 = 1;
}

void SlgUnitIwaBStateAtkNormal_OnMessage(void *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnitIwaBStateAtkNormal *obj = (SlgUnitIwaBStateAtkNormal *)arg0;

    if (arg1 == 0x11 && gSlgWork->f64_4.f4->f94 == 0xBB9) {
        obj->f4C_rec->f504 = 0;
        obj->f4C_rec->f508 = obj->f60;
        obj->f4C_rec->f500 = 1;
        gSlgWork->f8 = 1;
    }
}

void *SlgUnitIwaBStateAtkSpecial_ctor(SlgUnitIwaBStateAtkSpecial *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, s32, s32, s32, s32);

    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnitStateAtkSpecial_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r4..r7 passed through per asm */
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *);

    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    arg0->f10 = SlgUnitIwaBStateAtkSpecial_vtbl;
    arg0->f34.f0 = &SlgUnitIwaBStateAtkSpecial_vtbl[0xE];
    arg0->fAC = gSlgWork->f64.fB4C;
    arg0->fA4 = (SlgUnit **)gSlgWork->f64.fB50;
    arg0->fB0 = 0;
    arg0->fB4 = 0;
    arg0->fA8 = -1;
    return arg0;
}

void *SlgUnitStateAtkSpecial_dtor(void *arg0, s32 arg1) {
    SlgUnit *self = (SlgUnit *)arg0;
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgUnitIwaBStateAtkSpecial_Kill(SlgUnitIwaBStateAtkSpecial *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
    u32 i;

    SlgUnitStateAtkSpecial_Kill(arg0);
    for (i = 0; i < arg0->fAC; i++) {
        arg0->fA4[i]->fB0 &= ~1;
    }
}

void SlgUnitIwaBStateAtkSpecial_Phase2Pre(SlgUnitIwaBStateAtkSpecial *arg0) {
    IzTask_Phase2Pre(arg0);
    if (arg0->fA8 >= 0) {
        arg0->fA8++;
    }
    if (arg0->fB4 != 0 && arg0->fA8 == 0x6E) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    }
    if (arg0->fB4 == 0 && arg0->fA8 >= 0x96) {
        SlgUnit_DeleteAbk((s32)arg0->f4C, 0x21);
    }
}

void SlgUnitIwaBStateAtkSpecial_Slot78(SlgUnitIwaBStateAtkSpecial *arg0) {
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void *SlgUnit_FindNextAbk(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK AbkData_SetResource(s32, s32, s32, s32, s32, s32);
#ifdef TARGET_PC
    s32 SlgUnits_FindByCharId(void *, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId(s32, s32, M2C_UNK, s32);
#endif
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572600;
    extern const f32 lbl_80572610;
    extern const f32 lbl_805725F8;
    u32 i;
    s32 handle;
    SlgUnit *item;
    T_fn_80103C40_table *table;
    T_fn_80103C40_table_f18 *data;
    s32 value;
    SlgUnit *obj;

    if (SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x21) != 0 && arg0->fB0 == 0) {
        if (SlgUnit_FindNextAbk((s32)arg0->f4C) == NULL) {
            return;
        }
        table = (T_fn_80103C40_table *)(SlgUnit_FindNextAbk((s32)arg0->f4C));
        if (table == NULL) {
            return;
        }
        handle = table->fE4;
        for (i = 0; i < arg0->fAC; i++) {
            item = arg0->fA4[i];
            if (item->f94 == gSlgFlag->f284) {
                continue;
            }
            if (item->f94 == gSlgFlag->f288) {
                u32 b, a;
                item->fBC = lbl_80572600;
                item->fC0 = lbl_80572600;
                item->fC4 = lbl_80572610;
                item->fC8 = lbl_805725F8;
                a = item->fA4;
                b = item->fB0;
                a |= 0x02000000;
                b |= 0x40;
                item->fEC = 0;
                item->fF0 = 0x8000;
                item->fF4 = 0;
                item->fA4 = a;
                item->fB0 = b;
                continue;
            }
            fn_801B4074((s32)arg0->f4C, 0x21, i, 1);
            table = (T_fn_80103C40_table *)item->f220;
            data = table->f18;
            if (data == NULL || table->f14 == 0) {
                value = 0;
            } else {
                value = data->f0;
            }
            AbkData_SetResource(handle, value, SWV_FOURCC(0x484D444C), i, 0, 0);
            table = (T_fn_80103C40_table *)item->f220;
            data = table->f48;
            if (data == NULL || table->f44 == 0) {
                value = 0;
            } else {
                value = data->f0;
            }
            AbkData_SetResource(handle, value, SWV_FOURCC(0x48544558), i + 10, 0, 0);
            item->fB0 |= 1;
            arg0->fB4 = 1;
        }
        arg0->fB0 = 1;
    }
#ifdef TARGET_PC
    obj = (SlgUnit *)SlgUnits_FindByCharId((void *)&gSlgWork->f64, gSlgFlag->f284, 0); /* PC: callee takes 3 args */
#else
    obj = (SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64, gSlgFlag->f284, 0, (s32)gSlgWork);
#endif
    if (obj != NULL) {
        obj->fB0 &= ~1;
    }
    arg0->fA8 = 0;
}

void SlgUnitStateAtkSpecial_Slot7C(void) {

}

void SlgUnitStateAtkSpecial_Slot74(void) {

}

void SlgUnitStateAtkSpecial_Slot70(void) {

}

void SlgUnitStateAtkSpecial_Slot6C(void) {

}

void SlgUnitStateAtkSpecial_Slot68(void) {

}

void SlgUnitStateAtkSpecial_Slot64(void) {

}

void SlgUnitStateAtkSpecial_Slot60(void) {

}

void SlgUnitStateAtkSpecial_Slot5C(void) {

}

void SlgUnitStateAtkSpecial_Slot58(void) {

}

void SlgUnitStateAtkSpecial_Slot54(void) {

}

s32 SlgUnitIwaB_dtor(void *arg0, s32 arg1) {
    SlgUnit *self = (SlgUnit *)arg0;
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&self->f2E0, -1);
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgUnitIwaBStateAtkNormal_dtor(void *arg0, s32 arg1) {
    SlgUnit *self = (SlgUnit *)arg0;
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

M2C_UNK SlgUnitIwaBStateAtkSpecial_dtor(void *arg0, s32 arg1) {
    SlgUnit *self = (SlgUnit *)arg0;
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

void SlgUnitIwaB_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaB_dtor(void *, s32);
    SlgUnitIwaB_dtor((char *)(arg0 - offsetof(SlgUnitIwaB, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitIwaB_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitIwaB_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitIwaB_OnMessage(SlgUnitIwaB *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitIwaB_OnMessage)(arg0 - offsetof(SlgUnitIwaB, f34), arg1);
#else
    ((void (*)(s32))SlgUnitIwaB_OnMessage)(arg0 - offsetof(SlgUnitIwaB, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitIwaBStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitIwaBStateAtkNormal_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitIwaBStateAtkNormal_dtor(void *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitIwaBStateAtkNormal_dtor)(arg0 - offsetof(SlgUnitIwaBStateAtkNormal, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitIwaBStateAtkNormal_dtor)(arg0 - offsetof(SlgUnitIwaBStateAtkNormal, f34));
#endif
}

void SlgUnitIwaBStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitIwaBStateAtkNormal_OnMessage(void *, s32);
    SlgUnitIwaBStateAtkNormal_OnMessage((char *)(arg0 - offsetof(SlgUnitIwaBStateAtkNormal, f34)), arg1);
}

void SlgUnitIwaBStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitIwaBStateAtkSpecial_dtor(void *, s32);
    SlgUnitIwaBStateAtkSpecial_dtor((void *)(arg0 - offsetof(SlgUnitIwaBStateAtkSpecial, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitIwaC_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitIwaC_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitIwaC_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitIwaC_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitIwaC_ctor(void *arg0);

void *SlgUnit_FindNextAbk(s32 a);

M2C_UNK SlgUnit_SlotB0(void *);

/* .data 803FA6F0-803FA8C0 */
void SlgUnitStateAtkNormal_Phase3Pre();
void SlgUnitStateAtkNormal_Phase4Pre();
void SlgUnitStateAtkNormal_Slot58();
void SlgUnitStateAtkSpecial_Phase1Pre();
void SlgUnitStateAtkSpecial_Phase3Pre();
void SlgUnitStateAtkSpecial_Slot80();
void SlgMsgNode_BroadcastMessage();
void SlgUnit_Phase1Pre();
void SlgUnit_Phase1Post();
void SlgUnit_Phase2Post();
void SlgUnit_Phase3Pre();
void SlgUnit_Phase3Post();
void SlgUnit_Phase4Post();
void SlgUnit_Slot74();
void SlgUnit_Slot78();
void SlgUnit_Slot7C();
void SlgUnit_Slot80();
void SlgUnit_Slot84();
void SlgUnit_SlotB4();
void SlgUnit_Slot88();
void SlgUnit_Slot8C();
void SlgUnit_Slot90();
void SlgUnit_Slot94();
void SlgUnit_Slot98();
void SlgUnit_Slot9C();
void SlgUnit_SlotA0();
void SlgUnit_SlotA4();
void SlgUnit_SlotA8();
void SlgUnit_SlotAC();
void SlgUnit_Draw();
void SlgUnit_Slot70();
void SlgUnit_BroadcastMessage();
void SlgUnit_SaveState();
void SlgUnit_LoadState();
void SlgUnit_PlaySe();
void SlgUnit_StopSe();
void SlgUnit_Slot60();
void SlgUnit_Slot64();
void SlgUnit_EnableCollision();
void SlgUnit_DisableCollision();
void SlgUnit_SlotD0();
void SlgUnit_Slot6C();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *SlgUnitIwaBStateAtkSpecial_vtbl[34] = {
    0, 0, &SlgUnitIwaBStateAtkSpecial_dtor, &SlgUnitStateAtkSpecial_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitIwaBStateAtkSpecial_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkSpecial_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkSpecial_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitIwaBStateAtkSpecial_Kill, 0, 0,
    &SlgUnitIwaBStateAtkSpecial_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateAtkSpecial_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkSpecial_Slot54, &SlgUnitStateAtkSpecial_Slot58, &SlgUnitStateAtkSpecial_Slot5C,
    &SlgUnitStateAtkSpecial_Slot60, &SlgUnitStateAtkSpecial_Slot64, &SlgUnitStateAtkSpecial_Slot68, &SlgUnitStateAtkSpecial_Slot6C,
    &SlgUnitStateAtkSpecial_Slot70, &SlgUnitStateAtkSpecial_Slot74, &SlgUnitIwaBStateAtkSpecial_Slot78, &SlgUnitStateAtkSpecial_Slot7C,
    &SlgUnitStateAtkSpecial_Slot80, 0
};
void *SlgUnitIwaBStateAtkNormal_vtbl[24] = {
    0, 0, &SlgUnitIwaBStateAtkNormal_dtor, &SlgUnitStateAtkNormal_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitIwaBStateAtkNormal_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateAtkNormal_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateAtkNormal_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitIwaBStateAtkNormal_Kill, 0, 0,
    &SlgUnitIwaBStateAtkNormal_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgUnitIwaBStateAtkNormal_OnMessageThunk, &SlgUnitStateAtkNormal_Slot4C,
    &SlgUnitStateBase_CanChangeState, &SlgUnitStateAtkNormal_BeginStep, &SlgUnitStateAtkNormal_Slot58, &SlgUnitIwaBStateAtkNormal_OnMessage
};
void *SlgUnitIwaB_vtbl[58] = {
    0, 0, &SlgUnitIwaB_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitIwaB_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgUnitIwaB_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnitIwaB_OnMessageThunk, &SlgUnitIwaB_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnitIwaB_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnitIwaB_SuspendChar,
    &SlgUnitIwaB_ResumeChar, 0
};

extern const f32 lbl_805725E0 = 10.0f;  /* 0x805725E0 */
extern const f32 lbl_805725E4 = 195.0f;  /* 0x805725E4 */
extern const f32 lbl_805725E8 = 230.0f;  /* 0x805725E8 */
extern const f32 lbl_805725EC = -230.0f;  /* 0x805725EC */
extern const f32 lbl_805725F0 = -195.0f;  /* 0x805725F0 */
extern const f32 lbl_805725F4 = 3.0f;  /* 0x805725F4 */
extern const f32 lbl_805725F8 = 1.0f;  /* 0x805725F8 */
extern const f32 lbl_805725FC = 210.0f;  /* 0x805725FC */
extern const f32 lbl_80572600 = 0.0f;  /* 0x80572600 */
extern const f32 lbl_80572604 = -13.0f;  /* 0x80572604 */
extern const f32 lbl_80572608 = 5000.0f;  /* 0x80572608 */
extern const f32 lbl_8057260C = -5000.0f;  /* 0x8057260C */
extern const f32 lbl_80572610 = 100.0f;  /* 0x80572610 (+4 pad) */

extern const f32 lbl_803BC960[6] = { 20.0f, 45.0f, 80.0f, 125.0f, 180.0f, 0.0f };

} /* extern "C" */
