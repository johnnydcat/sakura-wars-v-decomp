/* Functions from 0x8013E738 to 0x8013F7CC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013E738: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013E738_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8013E738 { S_SelValue8013AC4C_8013E738_MEMBERS } S_SelValue8013AC4C_8013E738;
/* SlgFreeCursorUnit: first parameter of SetPosV8013E914 */
/* SlgUnitQuickSandThinker: vtable SlgUnitQuickSandThinker_vtbl (auto/text_8013E738.c) */
#define Obj80400CE0_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    s32 f4C;
typedef struct SlgUnitQuickSandThinker { Obj80400CE0_MEMBERS } SlgUnitQuickSandThinker;
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_8013F3E0_work T_fn_8013F3E0_work;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4C]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 f64[0x1C4]; /* the stage actor manager (S8019F284) */ \
    void * f228; \
    u8 p22C[0x188]; \
    s32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
    u8 pF8[0xC];
    u8 f104[4];
} T_lbl_8056FFBC_f60;
#define T_fn_8013F3E0_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x8]; \
    u8 f28[0x34]; \
    s16 f5C; \
    s16 f5E; \
    u8 p60[0x4];
struct T_fn_8013F3E0_work { T_fn_8013F3E0_work_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);
s32 SlgUnits_FindByCharId(s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

static inline void SetPos8013E914(SlgFreeCursorUnit *p, f32 x, f32 y, f32 z, f32 w) {
    SlgFreeCursorUnit *a = p;
    a->fBC = x;
    a->fC0 = y;
    a->fC4 = z;
    a->fC8 = w;
    a->fA4 |= 0x2000000;
    a->fB0 |= 0x40;
}
static inline void AddPosB8013E914(SlgFreeCursorUnit *p, f32 x, f32 y, f32 z) {
    SlgFreeCursorUnit *a = p;
    f32 nx = a->fBC + x; f32 ny = a->fC0 + y; f32 nz = a->fC4 + z;
    SetPos8013E914(p, nx, ny, nz, 1.0f);
}
static inline void AddPos8013E914(SlgFreeCursorUnit *p, f32 x, f32 y, f32 z) {
    SlgFreeCursorUnit *a = p;
    SetPos8013E914(p, a->fBC + x, a->fC0 + y, a->fC4 + z, 1.0f);
}
static inline void SetPosV8013E914(SlgFreeCursorUnit *p, const f32 *v) {
    p->fBC = v[0];
    p->fC0 = v[1];
    p->fC4 = v[2];
    p->fC8 = v[3];
    p->fA4 |= 0x2000000;
    p->fB0 |= 0x40;
}

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
extern "C" M2C_UNK SlgUnit_UpdateTransform(void *);
extern "C" M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);

extern "C" M2C_UNK IzMemCopy(s32, s32, s32);
extern "C" s32 GnkNew(s32);

extern "C" void *GnkTask_New(s32);

#ifdef TARGET_PC
extern "C" { static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); } }
#else
extern "C" static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }
#endif

#ifdef TARGET_PC
extern "C" { static inline void ActorVt_v18(Obj80406E20V *obj, s32 value) { obj->m8019A3D0(value); } }
#else
extern "C" static inline void ActorVt_v18(Obj80406E20V *obj, s32 value) { obj->m8019A3D0(value); }
#endif

extern "C" M2C_UNK SlgUnit_Kill(s32);
#ifdef TARGET_PC
extern "C" M2C_UNK GnkPrintf(const void *, ...);
#else
extern "C" M2C_UNK GnkPrintf(void *, ...);
#endif
extern "C" M2C_UNK SlgThinkBase_dtor(void *, s32);
extern "C" M2C_UNK GnkDelete(void *);

extern "C" M2C_UNK IzTask_Phase2Pre(void *);

#pragma cplusplus reset

extern T_lbl_8056FF88 *gSlgMain;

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

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateState(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, void *, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

f32 GnuValue_GetFloat(s32);

M2C_UNK SlgUnit_SlotB0(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013E738 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
#ifdef TARGET_PC
    table = (GnuMdlInfo *)owner->f21C;
#else
    table = owner->f21C;
#endif
#ifdef TARGET_PC
    if (index >= table->f18->f8) entry = 0;
#else
    if (index >= table->f18->f8) entry = NULL;
#endif
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#ifdef TARGET_PC
void *SlgUnitQuickSand_ctor(SlgUnitQuickSand *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitQuickSand_ctor(SlgUnitQuickSand *arg0) {
#endif
#ifdef TARGET_PC
 M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
 M2C_UNK SlgUnit_ctor(void *);
#endif
 f32 GnuValue_GetFloat(s32);
 extern void *SlgUnitQuickSand_vtbl[];
 f32 value;
 f64 dbl;
#ifdef TARGET_PC
 SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
 SlgUnit_ctor(arg0);
#endif
 arg0->f10 = ((u8 *)SlgUnitQuickSand_vtbl);
 arg0->f34 = &SlgUnitQuickSand_vtbl[14];
 value = GnuValue_GetFloat(((s32)arg0->f238) + 0x7AC);
 dbl = value;
 arg0->f4D0 = (f32)dbl / 180.0f;
 arg0->f4CC = value;
 return arg0;
}

void *SlgUnitQuickSand_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    extern void *SlgUnitQuickSandThinker_vtbl[];
    SlgThinkCtrl *temp_r3;

#ifdef TARGET_PC
    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
#else
    temp_r3 = GnkTask_New(0x294);
#endif
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitQuickSandThinker_vtbl);
        temp_r3->f34 = (u8 *)&SlgUnitQuickSandThinker_vtbl[14];
    }
    return temp_r3;
}

void *SlgThinkQuickSand_ctor(SlgThinkQuickSand *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
#ifdef TARGET_PC
    M2C_UNK GnkPrintf(const void *, ...);
#else
    M2C_UNK GnkPrintf(void *, ...);
#endif
    extern void *SlgThinkQuickSand_vtbl[];

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkQuickSand_vtbl);
    arg0->f14 = &SlgThinkQuickSand_vtbl[3];
    arg0->f0 = 0x5351374D;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    GnkPrintf("[SLG][Think] Start QuickSand.");
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK SlgThinkQuickSand_dtor(SlgThinkQuickSand *arg0, s32 arg1) {
    extern void *SlgThinkQuickSand_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkQuickSand_vtbl);
        arg0->f14 = &SlgThinkQuickSand_vtbl[3];
        {
        Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f2C;
        vObj80406E20V->m801BE0F0(0x19);
        }
        GnkPrintf("[SLG][Think] End QuickSand.");
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern "C" s32 SlgThinkQuickSand_CheckCollision(SlgThinkQuickSand *arg0, SlgFreeCursorUnit *arg1);
extern "C" s32 fn_8013F544(SlgThinkQuickSand *arg0, SlgFreeCursorUnit *arg1);

#ifdef TARGET_PC
extern "C" T_lbl_8056FF68 *gSlgFlag; /* PC: one (C) language linkage for the block-scope declarations below */
#endif
static inline void AddBit8013E914(s32 bit) {
    extern T_lbl_8056FF68 *gSlgFlag;
    if (lbl_8056FF6C == 0) {
        T_lbl_8056FF68 *g = gSlgFlag;
        s32 total = bit + g->f240;
        if (lbl_8056FF6C == 0) {
            g->f240 = total;
        }
    }
}
static inline void AddPosC8013E914(SlgFreeCursorUnit *p, f32 x, f32 y, f32 z) {
    SlgFreeCursorUnit *a = p;
    f32 nx, ny, nz;
    nz = a->fC4 + z;
    ny = a->fC0 + y;
    nx = a->fBC + x;
    SetPos8013E914(p, nx, ny, nz, 1.0f);
}
extern "C" void SlgThinkQuickSand_Phase2(SlgThinkQuickSand *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    extern const u32 lbl_803BF640[];
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK IzVec_Normalize(void *, void *);
    void IzVec_Scale(void *, void *, f32);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    f32 IzVec_Length(void *);
    M2C_UNK SlgUnit_SavePosition(s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    UnkVec4_1045 t;
    UnkVec4_1045 dir;
    Vec4f_ED64 v18;
    Vec4f_ED64 v8;
    SlgFreeCursorUnit *obj;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *ent;
    u32 idx;
    s32 val;
    void *e1;
    void *e2;
    struct { void **value; } base;
    s32 n;
    SlgFreeCursorUnit *p;
    s32 i;
    u32 offset;
    f32 d;
    f32 scale;
    s32 pressed;

    n = gSlgWork->f3B4;
    base.value = &gSlgWork->f228;
    switch (arg0->f34) {
    case 0:
        obj = arg0->f2C;
        if (obj->f21C == 0) {
            val = 0;
        } else {
            idx = SlgUnit_RemapResId(obj, 0x44);
            tbl = obj->f21C;
            if (idx >= tbl->f18->f8) {
                ent = 0;
            } else {
                ent = &tbl->f1C[idx];
            }
            if (ent != 0) {
                if (ent->f9 == 0) {
                    val = 0;
                } else {
                    val = ent->f4;
                }
            } else {
                val = 0;
            }
        }
        if (val == 0) break;
        obj = arg0->f2C;
        if (obj->f21C == 0) {
            val = 0;
        } else {
            idx = SlgUnit_RemapResId(obj, 0x44);
            tbl = obj->f21C;
            if (idx >= tbl->f18->f8) {
                ent = 0;
            } else {
                ent = &tbl->f1C[idx];
            }
            if (ent != 0) {
                if (ent->f9 == 0) {
                    val = 0;
                } else {
                    val = ent->f4;
                }
            } else {
                val = 0;
            }
        }
        e1 = SlgUnit_CreateAbkFromDesc(arg0->f2C, val, 0x4E20, 1);
        obj = arg0->f2C;
        if (obj->f21C == 0) {
            val = 0;
        } else {
            idx = SlgUnit_RemapResId(obj, 0x44);
            tbl = obj->f21C;
            if (idx >= tbl->f18->f8) {
                ent = 0;
            } else {
                ent = &tbl->f1C[idx];
            }
            if (ent != 0) {
                if (ent->f9 <= 1) {
                    val = 0;
                } else {
                    val = ent->f4 + 0xC;
                }
            } else {
                val = 0;
            }
        }
        e2 = SlgUnit_CreateAbkFromDesc(arg0->f2C, val, 0x4E20, 0);
        if (e1 != 0 && e2 != 0) {
            SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, 0.0f);
            arg0->f38 = 0;
            arg0->f34 = 1;
            fn_801BFED8(arg0->f2C, arg0->f2C->f7E);
            ActorVt_v44_19((Obj80406E20V *)arg0->f2C);
        }
        break;
    case 1:
        dir = (*(const UnkVec4_1045 *)lbl_803BF640);
        scale = 2.0f * arg0->f2C->f4D0;
        do {
            arg0->f38++;
            for (i = 0; i < n; i++) {
                p = (SlgFreeCursorUnit *)base.value[i];
                if (IsTypeCategory(p->f94, 4)) continue;
                if (IsTypeCategory(p->f94, 5)) continue;
                if (p->f94 == arg0->f2C->f94) continue;
                if (p->f94 == 0x44C) continue;
                if (fn_8013F544(arg0, p) != 0) continue;
                IzVec_Sub(&t, &dir, &p->fBC);
                IzVec_Normalize(&t, &t);
                IzVec_Scale(&t, &t, scale);
                t.y *= 0.5f;
                d = p->fBC * p->fBC + p->fC4 * p->fC4;
                if (arg0->f38 & 1) {
                    AddPos8013E914(p, t.x, t.y, 0.0f);
                    if (SlgThinkQuickSand_CheckCollision(arg0, p) != 0 && d >= 136000.0f) {
                        AddPos8013E914(p, -t.x, -t.y, 0.0f);
                    }
                } else {
                    AddPosB8013E914(p, 0.0f, t.y, t.z);
                    if (SlgThinkQuickSand_CheckCollision(arg0, p) != 0 && d >= 136000.0f) {
                        AddPos8013E914(p, 0.0f, -t.y, -t.z);
                    }
                }
                SlgUnit_SavePosition((s32)p);
                SlgUnit_UpdateTransform(p);
                if (arg0->f3C == 0 && d < 136000.0f) {
                    if (IzVec_Length(&p->fBC) > 290.0f) {
                        AddPos8013E914(p, 2.0f * t.x, -0.8f, 2.0f * t.z);
                    } else {
                        AddPos8013E914(p, t.x, -2.0f, t.z);
                    }
                }
            }
            if ((f32)arg0->f38 > 90.0f && gSlgFlag->f248 == 1) {
                if (gSlgPadSys == 0 || SlgPadSys_IsInputEnabled() == 0) {
                    pressed = 0;
                } else {
                    pressed = (gSlgPadSys->f80 & 0x200020) != 0;
                }
                if (pressed) {
                    arg0->f3C = 1;
                }
            }
            if (arg0->f38 > 0xB4) {
                fn_801B4100(((s32)arg0->f2C), 0x4E20, -1);
                if (lbl_8056FF6C == 0) {
                    gSlgFlag->f248 = 1;
                }
                arg0->f34 = 2;
                arg0->f38 = 0;
                break;
            }
        } while (arg0->f3C != 0);
        break;
    case 2:
        for (i = 0; i < n; i++) {
            obj = (SlgFreeCursorUnit *)base.value[i];
            if (IsTypeCategory(obj->f94, 4)) continue;
            if (IsTypeCategory(obj->f94, 5)) continue;
            if (obj->f94 == arg0->f2C->f94) continue;
            if (obj->f94 == 0x44C) continue;
            if (fn_8013F544(arg0, obj) != 0) continue;
            v18.v[0] = obj->fBC;
            v18.v[1] = obj->fC0;
            v18.v[2] = obj->fC4;
            v18.v[3] = obj->fC8;
            if (v18.v[0] * v18.v[0] + v18.v[2] * v18.v[2] < 136000.0f) {
                v18.v[1] = 0.0f;
                IzVec_Normalize(&v8, &v18);
                IzVec_Scale(&v8, &v8, -120.0f);
                IzVec_Add(v18.v, v18.v, (s32)&v8);
                v18.v[1] = -300.0f;
                SetPosV8013E914(obj, v18.v);
                SlgUnit_SavePosition((s32)obj);
            } else {
                fn_801CAD48(obj, &v18, 0, 0, 0);
                SetPosV8013E914(obj, v18.v);
            }
        }
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xC);
        arg0->f34 = 3;
    case 3:
        for (i = 0; i < n; i++) {
            p = (SlgFreeCursorUnit *)base.value[(u32)i];
            if (p->f94 == arg0->f2C->f94) continue;
            if (p->f94 == 0x44C) continue;
            if (p->fC0 < -200.0f) {
            SlgUnitSys_AddDamage(gSlgMain != 0 ? gSlgMain->f88 : 0,
                        arg0->f2C->f90, p->f90, 0, 1,
                        0.0f, -10000.0f, 0.0f);
            p->fA4 |= 0x8000;
            if (IsTypeCategory(p->f94, 0)) {
                AddBit8013E914(1 << p->f94);
            }
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f3C = 0;
            }
            }
        }
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xD);
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xE);
        arg0->f34 = 4;
    case 4:
        for (i = 0; i < n; i++) {
            p = (SlgFreeCursorUnit *)base.value[i];
            if (p->fC0 < -200.0f && p->fC0 > -360.0f) {
                AddPosC8013E914(p, 0.0f, -0.5f, 0.0f);
            }
        }
        if (gSlgWork->f10 != 2) {
            SlgUnits_FindByCharId((s32)gSlgWork->f64, 1, 0);
            arg0->f4 |= 0x08000000;
        }
        break;
    }
}

#pragma cplusplus reset

s32 SlgThinkQuickSand_CheckCollision(SlgThinkQuickSand *arg0, SlgFreeCursorUnit *arg1) {
#ifdef TARGET_PC
    void *SlgCollisionObj_ctor(void *, s8);
#else
    M2C_UNK SlgCollisionObj_ctor();
#endif
#ifdef TARGET_PC
    void fn_80175364(s32 *, u32);
#else
    M2C_UNK fn_80175364();
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_UpdateTransform(void *);
#else
    M2C_UNK SlgUnit_UpdateTransform();
#endif
#ifdef TARGET_PC
    M2C_UNK IzMemCopy(s32, s32, s32);
#else
    M2C_UNK IzMemCopy();
#endif
#ifdef TARGET_PC
    void CollCalcBounds(void *, void *);
#else
    M2C_UNK CollCalcBounds();
#endif
#ifdef TARGET_PC
    s32 CollQuery_Begin(void *, void *, void *, void *, s32);
#else
    s32 CollQuery_Begin();
#endif
#ifdef TARGET_PC
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
#else
    M2C_UNK SlgCollisionObj_ctor2();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    s32 sp8[5];
#ifdef TARGET_PC
    struct { Blob24 info; T_fn_8013F3E0_work work; } swv_obj; /* PC: the SlgCollisionObj spans info and work (adjacent in the PPC frame); the ctor/dtor and queries use all 0x88 bytes */
#define info swv_obj.info
#define work swv_obj.work
#else
    Blob24 info;
#endif
    Blob24 tmp;
#ifndef TARGET_PC
    T_fn_8013F3E0_work work;
#endif
    T_lbl_8056FFBC_f60 *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    SlgCollisionObj_ctor(&info, 0);
    fn_80175364(sp8, 6);
    SlgUnit_UpdateTransform(arg1);
#ifdef TARGET_PC
    IzMemCopy((s32)&tmp, (s32)&arg1->f244, 0x24);
#else
    IzMemCopy(&tmp, &arg1->f244, 0x24);
#endif
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    work.f1C = 1;
    CollCalcBounds(work.f28, &info);
    { s32 limit = work.f5E; s32 value = arg1->f90; work.f5C = value; value = (s16)value; if (limit < 0) work.f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    gSlgWork->f60->fF4 &= 0xFFFFFFEF;
    obj = gSlgWork->f60;
    var = obj;
    if (obj != NULL) {
        var = obj->f104;
    }
    if (CollQuery_Begin(obj->f48, var, &info, sp8, -1) != 0) {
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

s32 fn_8013F544(SlgThinkQuickSand *arg0, SlgFreeCursorUnit *arg1) {
    extern const f32 lbl_80572E80;
    extern const f32 lbl_80572E84;
    extern const f32 lbl_80572E88;
    extern const f32 lbl_80572E8C;
    extern const f32 lbl_80572E90;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = arg1->fBC;
    r[1] = arg1->fC0;
    r[2] = arg1->fC4;
    r[3] = arg1->fC8;
    if (r[1] > lbl_80572E80 && ((r[0] > lbl_80572E84 && r[2] > lbl_80572E88) || (r[0] < lbl_80572E8C && r[2] < lbl_80572E90))) {
        return 1;
    }
    return 0;
}

s32 SlgUnitQuickSandThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: r3/r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitQuickSandThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_IsThinkEnabled();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1); /* PC: r3/r4 passed through */
#else
    return SlgThinkCtrl_IsThinkEnabled();
#endif
}

s32 SlgUnitQuickSandThinker_CreateThink(SlgUnitQuickSandThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) GnkNew(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = arg0->f34;
        }
#ifdef TARGET_PC
        return (s32) SlgThinkQuickSand_ctor((SlgThinkQuickSand *)temp_r3, temp_r4, arg0->f4C);
#else
        return (s32) SlgThinkQuickSand_ctor(temp_r3, temp_r4, arg0->f4C);
#endif
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitQuickSand_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitQuickSandThinker_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitQuickSand_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitQuickSand_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitQuickSand_dtor(SlgUnit *, s32);
#else
    M2C_UNK SlgUnitQuickSand_dtor();
#endif
#ifdef TARGET_PC
    SlgUnitQuickSand_dtor((SlgUnit *)(arg0 - 0x34), arg1); /* PC: r4 passed through */
#else
    SlgUnitQuickSand_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgThinkQuickSand_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgThinkQuickSand_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgThinkQuickSand_dtor(SlgThinkQuickSand *, s32);
#else
    M2C_UNK SlgThinkQuickSand_dtor();
#endif
#ifdef TARGET_PC
    SlgThinkQuickSand_dtor((SlgThinkQuickSand *)(arg0 - 0x14), arg1); /* PC: r4 passed through */
#else
    SlgThinkQuickSand_dtor(arg0 - 0x14);
#endif
}

#ifdef TARGET_PC
void SlgUnitQuickSandThinker_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitQuickSandThinker_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitQuickSandThinker_dtor(SlgUnit *, s32);
#else
    M2C_UNK SlgUnitQuickSandThinker_dtor();
#endif
#ifdef TARGET_PC
    SlgUnitQuickSandThinker_dtor((SlgUnit *)(arg0 - 0x34), arg1); /* PC: r4 passed through */
#else
    SlgUnitQuickSandThinker_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitAhab_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitAhab_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitAhab_ctor(void *, void *, s32, s32, s32);
#else
    void *SlgUnitAhab_ctor();
#endif
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitAhab_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#ifdef TARGET_PC
void * SlgUnitAhab_ctor(void *, void *, s32, s32, s32);
#else
void * SlgUnitAhab_ctor(void *arg0);
#endif

/* named .sdata2 pool of this file, defined at its end so references stay named */
extern const f32 lbl_80572E80 = 34.0f;
extern const f32 lbl_80572E84 = 230.0f;
extern const f32 lbl_80572E88 = 235.0f;
extern const f32 lbl_80572E8C = 265.0f;
extern const f32 lbl_80572E90 = -260.0f;
#pragma force_active on
extern const f32 lbl_80572E94 = 0.0f;
#pragma force_active reset
extern const f32 lbl_80572E98 = -3000.0f;
extern const f32 lbl_80572E9C = 3000.0f;

/* data (moved from auto_data/data_80400CE0.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void SlgThinkCtrl_Phase2Pre();
extern void IzTask_Phase2Post();
extern void SlgThinkCtrl_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SlgThinkCtrl_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgThinkCtrl_Kill();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgThinkCtrl_EvaluateTarget();

extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void IzTask_Phase4Pre();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_Slot6C();
extern void SlgUnit_Slot70();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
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
extern void SlgUnit_SlotB4();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitQuickSandThinker_vtbl[23] = {
    0, 0, &SlgUnitQuickSandThinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitQuickSandThinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitQuickSandThinker_CreateThink,
    &SlgUnitQuickSandThinker_IsThinkEnabled, &SlgUnitQuickSandThinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};
void *SlgThinkQuickSand_vtbl[11] = {
    0, 0, &SlgThinkQuickSand_dtor, 0,
    0, &SlgThinkQuickSand_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkQuickSand_Phase2, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
void *SlgUnitQuickSand_vtbl[58] = {
    0, 0, &SlgUnitQuickSand_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &IzTask_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgUnitQuickSand_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitQuickSand_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

/* data (moved from auto_data/rodata_803BF608.c) */
const u32 lbl_803BF640[4] = {
    0, 0xC25C0000, 0, 0
};
