/* Functions from 0x8013E738 to 0x8013F7CC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013E738: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013E738_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8013E738 { S_SelValue8013AC4C_8013E738_MEMBERS } S_SelValue8013AC4C_8013E738;
/* S_SetPosV8013E914_8013E738: first parameter of SetPosV8013E914 */
#define S_SetPosV8013E914_8013E738_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct S_SetPosV8013E914_8013E738 { S_SetPosV8013E914_8013E738_MEMBERS } S_SetPosV8013E914_8013E738;
/* Obj80400CE0: vtable lbl_80400CE0 (auto/text_8013E738.c) */
#define Obj80400CE0_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj80400CE0 { Obj80400CE0_MEMBERS } Obj80400CE0;
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_8013E738_f21C S_SelValue8013AC4C_8013E738_f21C;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj80406808_f21C Obj80406808_f21C;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S_SelValue8013AC4C_8013E738_f21C_f18 S_SelValue8013AC4C_8013E738_f21C_f18;
typedef struct Obj80406808_f21C_f18 Obj80406808_f21C_f18;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8013E914_ent T_fn_8013E914_ent;
typedef struct T_fn_8013F3E0_work T_fn_8013F3E0_work;
#define S_SelValue8013AC4C_8013E738_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013E738_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013E738_f21C { S_SelValue8013AC4C_8013E738_f21C_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x200]; \
    s32 f240; \
    u8 p244[0x4]; \
    s32 f248;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4C]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 p64[0x350]; \
    s32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj80406808_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj80406808_f21C_f18 *f18; \
    u8 *f1C;
struct Obj80406808_f21C { Obj80406808_f21C_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S_SelValue8013AC4C_8013E738_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013E738_f21C_f18 { S_SelValue8013AC4C_8013E738_f21C_f18_MEMBERS };
#define Obj80406808_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406808_f21C_f18 { Obj80406808_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_f60_MEMBERS \
    u8 p0[0xF4]; \
    u32 fF4;
struct T_lbl_8056FFBC_f60 { T_lbl_8056FFBC_f60_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8013E914_ent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8013E914_ent { T_fn_8013E914_ent_MEMBERS };
#define T_fn_8013F3E0_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x3C]; \
    s16 f5C; \
    s16 f5E;
struct T_fn_8013F3E0_work { T_fn_8013F3E0_work_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

typedef struct ActorPos8013E914 {
    u8 pad0[0xA4];
    u32 flagsA4;
    u8 padA8[8];
    u32 flagsB0;
    u8 padB4[8];
    f32 x, y, z, w;
} ActorPos8013E914;
static inline void SetPos8013E914(void *p, f32 x, f32 y, f32 z, f32 w) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    a->x = x;
    a->y = y;
    a->z = z;
    a->w = w;
    a->flagsA4 |= 0x2000000;
    a->flagsB0 |= 0x40;
}
static inline void AddPosB8013E914(void *p, f32 x, f32 y, f32 z) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    f32 nx = a->x + x; f32 ny = a->y + y; f32 nz = a->z + z;
    SetPos8013E914(p, nx, ny, nz, 1.0f);
}
static inline void AddPos8013E914(void *p, f32 x, f32 y, f32 z) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    SetPos8013E914(p, a->x + x, a->y + y, a->z + z, 1.0f);
}
static inline void SetPosV8013E914(void *p, const f32 *v) {
    ((S_SetPosV8013E914_8013E738 *)p)->fBC = v[0];
    ((S_SetPosV8013E914_8013E738 *)p)->fC0 = v[1];
    ((S_SetPosV8013E914_8013E738 *)p)->fC4 = v[2];
    ((S_SetPosV8013E914_8013E738 *)p)->fC8 = v[3];
    ((S_SetPosV8013E914_8013E738 *)p)->fA4 |= 0x2000000;
    ((S_SetPosV8013E914_8013E738 *)p)->fB0 |= 0x40;
}

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);
extern "C" M2C_UNK fn_801CAD48(void *, void *, s32, s32, s32);

extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" s32 fn_8000D760(s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
};
extern "C" static inline void ActorVt_v44_19(void *obj) { ((ActorVt *) obj)->v44(0x19, 1, -1); }

extern "C" static inline void ActorVt_v18(void *obj, s32 value) { ((ActorVt *) obj)->v18(value); }

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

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

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F055C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

f32 fn_800B4758(s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_801B7410(void *);

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013E738 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8013E738_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8013E738_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

extern "C" void *fn_8013E738(Obj80400D68 *arg0) {
 M2C_UNK fn_801A3E10(void *);
 f32 fn_800B4758(s32);
 extern void *lbl_80400D68[];
 f32 value;
 f64 dbl;
 fn_801A3E10(arg0);
 arg0->f10 = ((u8 *)lbl_80400D68);
 arg0->f34 = ((u8 *)lbl_80400D68) + 0x38;
 value = fn_800B4758(((s32)arg0->f238) + 0x7AC);
 dbl = value;
 M2C_FIELD(arg0, f32 *, 0x4D0) = (f32)dbl / 180.0f;
 M2C_FIELD(arg0, f32 *, 0x4CC) = value;
 return arg0;
}
#pragma cplusplus off

void *fn_8013E79C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_80400CE0[];
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_80400CE0);
        temp_r3->f34 = ((u8 *)lbl_80400CE0) + 0x38;
    }
    return temp_r3;
}

void *fn_8013E800(Obj80400D3C *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern void *lbl_80400D3C[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_80400D3C);
    arg0->f14 = ((u8 *)lbl_80400D3C) + 0xC;
    arg0->f0 = 0x5351374D;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    fn_8000ECA8("[SLG][Think] Start QuickSand.");
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8013E878(Obj80400D3C *arg0, s32 arg1) {
    extern void *lbl_80400D3C[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80400D3C);
        arg0->f14 = ((u8 *)lbl_80400D3C) + 0xC;
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x19);
        fn_8000ECA8("[SLG][Think] End QuickSand.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern "C" s32 fn_8013F3E0(void *arg0, void *arg1);
extern "C" s32 fn_8013F544(void *arg0, void *arg1);

static inline void AddBit8013E914(s32 bit) {
    extern void *lbl_8056FF68;
    if (lbl_8056FF6C == 0) {
        void *g = lbl_8056FF68;
        s32 total = bit + ((T_lbl_8056FF68 *)g)->f240;
        if (lbl_8056FF6C == 0) {
            ((T_lbl_8056FF68 *)g)->f240 = total;
        }
    }
}
static inline void AddPosC8013E914(void *p, f32 x, f32 y, f32 z) {
    ActorPos8013E914 *a = (ActorPos8013E914 *)p;
    f32 nx, ny, nz;
    nz = a->z + z;
    ny = a->y + y;
    nx = a->x + x;
    SetPos8013E914(p, nx, ny, nz, 1.0f);
}
extern "C" void fn_8013E914(Obj80400D3C *arg0) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    extern const u32 lbl_803BF640[];
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    f32 fn_803A1194(void *);
    M2C_UNK fn_801CBE8C(s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    UnkVec4_1045 t;
    UnkVec4_1045 dir;
    Vec4f_ED64 v18;
    Vec4f_ED64 v8;
    void *obj;
    void *tbl;
    u8 *ent;
    u32 idx;
    s32 val;
    void *e1;
    void *e2;
    struct { void **value; } base;
    s32 n;
    ActorPos8013E914 *p;
    s32 i;
    u32 offset;
    f32 d;
    f32 scale;
    s32 pressed;

    n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
    base.value = (void **)((u8 *)lbl_8056FFBC + 0x228);
    switch (arg0->f34) {
    case 0:
        obj = arg0->f2C;
        if (((Obj80406808 *)obj)->f21C == 0) {
            val = 0;
        } else {
            idx = fn_801B2D10(obj, 0x44);
            tbl = ((Obj80406808 *)obj)->f21C;
            if (idx >= ((Obj80406808_f21C *)tbl)->f18->f8) {
                ent = 0;
            } else {
                ent = ((Obj80406808_f21C *)tbl)->f1C + idx * 12;
            }
            if (ent != 0) {
                if (ent[9] == 0) {
                    val = 0;
                } else {
                    val = ((T_fn_8013E914_ent *)ent)->f4;
                }
            } else {
                val = 0;
            }
        }
        if (val == 0) break;
        obj = arg0->f2C;
        if (((Obj80406808 *)obj)->f21C == 0) {
            val = 0;
        } else {
            idx = fn_801B2D10(obj, 0x44);
            tbl = ((Obj80406808 *)obj)->f21C;
            if (idx >= ((Obj80406808_f21C *)tbl)->f18->f8) {
                ent = 0;
            } else {
                ent = ((Obj80406808_f21C *)tbl)->f1C + idx * 12;
            }
            if (ent != 0) {
                if (ent[9] == 0) {
                    val = 0;
                } else {
                    val = ((T_fn_8013E914_ent *)ent)->f4;
                }
            } else {
                val = 0;
            }
        }
        e1 = fn_801B3700(arg0->f2C, val, 0x4E20, 1);
        obj = arg0->f2C;
        if (((Obj80406808 *)obj)->f21C == 0) {
            val = 0;
        } else {
            idx = fn_801B2D10(obj, 0x44);
            tbl = ((Obj80406808 *)obj)->f21C;
            if (idx >= ((Obj80406808_f21C *)tbl)->f18->f8) {
                ent = 0;
            } else {
                ent = ((Obj80406808_f21C *)tbl)->f1C + idx * 12;
            }
            if (ent != 0) {
                if (ent[9] <= 1) {
                    val = 0;
                } else {
                    val = ((T_fn_8013E914_ent *)ent)->f4 + 0xC;
                }
            } else {
                val = 0;
            }
        }
        e2 = fn_801B3700(arg0->f2C, val, 0x4E20, 0);
        if (e1 != 0 && e2 != 0) {
            fn_801A5B18(arg0->f2C, 6, 0, 0, 1, 0.0f);
            arg0->f38 = 0;
            arg0->f34 = 1;
            fn_801BFED8(arg0->f2C, ((Obj80406808 *)arg0->f2C)->f7E);
            ActorVt_v44_19(arg0->f2C);
        }
        break;
    case 1:
        dir = (*(const UnkVec4_1045 *)lbl_803BF640);
        scale = 2.0f * ((Obj80406808 *)arg0->f2C)->f4D0;
        do {
            arg0->f38++;
            for (i = 0; i < n; i++) {
                p = (ActorPos8013E914 *)base.value[i];
                if (IsTypeCategory(((Obj80406808 *)p)->f94, 4)) continue;
                if (IsTypeCategory(((Obj80406808 *)p)->f94, 5)) continue;
                if (((Obj80406808 *)p)->f94 == ((Obj80406808 *)arg0->f2C)->f94) continue;
                if (((Obj80406808 *)p)->f94 == 0x44C) continue;
                if (fn_8013F544(arg0, p) != 0) continue;
                fn_803A1240(&t, &dir, &p->x);
                fn_803A1100(&t, &t);
                fn_803A12B0(&t, &t, scale);
                t.y *= 0.5f;
                d = p->x * p->x + p->z * p->z;
                if (arg0->f38 & 1) {
                    AddPos8013E914(p, t.x, t.y, 0.0f);
                    if (fn_8013F3E0(arg0, p) != 0 && d >= 136000.0f) {
                        AddPos8013E914(p, -t.x, -t.y, 0.0f);
                    }
                } else {
                    AddPosB8013E914(p, 0.0f, t.y, t.z);
                    if (fn_8013F3E0(arg0, p) != 0 && d >= 136000.0f) {
                        AddPos8013E914(p, 0.0f, -t.y, -t.z);
                    }
                }
                fn_801CBE8C((s32)p);
                fn_801C8D28(p);
                if (arg0->f3C == 0 && d < 136000.0f) {
                    if (fn_803A1194(&p->x) > 290.0f) {
                        AddPos8013E914(p, 2.0f * t.x, -0.8f, 2.0f * t.z);
                    } else {
                        AddPos8013E914(p, t.x, -2.0f, t.z);
                    }
                }
            }
            if ((f32)arg0->f38 > 90.0f && ((T_lbl_8056FF68 *)lbl_8056FF68)->f248 == 1) {
                if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                    pressed = 0;
                } else {
                    pressed = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x200020) != 0;
                }
                if (pressed) {
                    arg0->f3C = 1;
                }
            }
            if (arg0->f38 > 0xB4) {
                fn_801B4100(((s32)arg0->f2C), 0x4E20, -1);
                if (lbl_8056FF6C == 0) {
                    ((T_lbl_8056FF68 *)lbl_8056FF68)->f248 = 1;
                }
                arg0->f34 = 2;
                arg0->f38 = 0;
                break;
            }
        } while (arg0->f3C != 0);
        break;
    case 2:
        for (i = 0; i < n; i++) {
            obj = (ActorPos8013E914 *)base.value[i];
            if (IsTypeCategory(((Obj80406808 *)obj)->f94, 4)) continue;
            if (IsTypeCategory(((Obj80406808 *)obj)->f94, 5)) continue;
            if (((Obj80406808 *)obj)->f94 == ((Obj80406808 *)arg0->f2C)->f94) continue;
            if (((Obj80406808 *)obj)->f94 == 0x44C) continue;
            if (fn_8013F544(arg0, obj) != 0) continue;
            v18.v[0] = ((Obj80406808 *)obj)->fBC;
            v18.v[1] = ((Obj80406808 *)obj)->fC0;
            v18.v[2] = ((Obj80406808 *)obj)->fC4;
            v18.v[3] = ((Obj80406808 *)obj)->fC8;
            if (v18.v[0] * v18.v[0] + v18.v[2] * v18.v[2] < 136000.0f) {
                v18.v[1] = 0.0f;
                fn_803A1100(&v8, &v18);
                fn_803A12B0(&v8, &v8, -120.0f);
                fn_803A11D0(v18.v, v18.v, (s32)&v8);
                v18.v[1] = -300.0f;
                SetPosV8013E914(obj, v18.v);
                fn_801CBE8C((s32)obj);
            } else {
                fn_801CAD48(obj, &v18, 0, 0, 0);
                SetPosV8013E914(obj, v18.v);
            }
        }
        ActorVt_v18(arg0->f2C, 0xC);
        arg0->f34 = 3;
    case 3:
        for (i = 0; i < n; i++) {
            p = (ActorPos8013E914 *)base.value[(u32)i];
            if (((Obj80406808 *)p)->f94 == ((Obj80406808 *)arg0->f2C)->f94) continue;
            if (((Obj80406808 *)p)->f94 == 0x44C) continue;
            if (((Obj80406808 *)p)->fC0 < -200.0f) {
            fn_801AF724(lbl_8056FF88 != 0 ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f88 : 0,
                        ((Obj80406808 *)arg0->f2C)->f90, ((Obj80406808 *)p)->f90, 0, 1,
                        0.0f, -10000.0f, 0.0f);
            ((Obj80406808 *)p)->fA4 |= 0x8000;
            if (IsTypeCategory(((Obj80406808 *)p)->f94, 0)) {
                AddBit8013E914(1 << ((Obj80406808 *)p)->f94);
            }
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f3C = 0;
            }
            }
        }
        ActorVt_v18(arg0->f2C, 0xD);
        ActorVt_v18(arg0->f2C, 0xE);
        arg0->f34 = 4;
    case 4:
        for (i = 0; i < n; i++) {
            p = (ActorPos8013E914 *)base.value[i];
            if (((Obj80406808 *)p)->fC0 < -200.0f && ((Obj80406808 *)p)->fC0 > -360.0f) {
                AddPosC8013E914(p, 0.0f, -0.5f, 0.0f);
            }
        }
        if (((T_lbl_8056FFBC *)lbl_8056FFBC)->f10 != 2) {
            fn_8019F2E8(lbl_8056FFBC + 0x64, 1, 0);
            arg0->f4 |= 0x08000000;
        }
        break;
    }
}

#pragma cplusplus reset

s32 fn_8013F3E0(void *arg0, void *arg1) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    extern s32 lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    s32 work[25];
    void *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    M2C_FIELD(&info, s32 *, 0x00) = M2C_FIELD(&tmp, s32 *, 0x00);
    M2C_FIELD(&info, s32 *, 0x04) = M2C_FIELD(&tmp, s32 *, 0x04);
    M2C_FIELD(&info, s32 *, 0x08) = M2C_FIELD(&tmp, s32 *, 0x08);
    M2C_FIELD(&info, s32 *, 0x0C) = M2C_FIELD(&tmp, s32 *, 0x0C);
    M2C_FIELD(&info, s32 *, 0x10) = M2C_FIELD(&tmp, s32 *, 0x10);
    M2C_FIELD(&info, s32 *, 0x14) = M2C_FIELD(&tmp, s32 *, 0x14);
    M2C_FIELD(&info, s32 *, 0x18) = M2C_FIELD(&tmp, s32 *, 0x18);
    M2C_FIELD(&info, s32 *, 0x1C) = M2C_FIELD(&tmp, s32 *, 0x1C);
    M2C_FIELD(&info, f32 *, 0x20) = M2C_FIELD(&tmp, f32 *, 0x20);
    ((T_fn_8013F3E0_work *)work)->f1C = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = ((T_fn_8013F3E0_work *)work)->f5E; s32 value = ((Obj80406808 *)arg1)->f90; ((T_fn_8013F3E0_work *)work)->f5C = value; value = (s16)value; if (limit < 0) ((T_fn_8013F3E0_work *)work)->f5E = value; }
    ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60->fF4 &= 0xFFFFFFEF;
    obj = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60;
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp8, -1) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_8013F544(void *arg0, void *arg1) {
    extern const f32 lbl_80572E80;
    extern const f32 lbl_80572E84;
    extern const f32 lbl_80572E88;
    extern const f32 lbl_80572E8C;
    extern const f32 lbl_80572E90;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = ((Obj80406808 *)arg1)->fBC;
    r[1] = ((Obj80406808 *)arg1)->fC0;
    r[2] = ((Obj80406808 *)arg1)->fC4;
    r[3] = ((Obj80406808 *)arg1)->fC8;
    if (r[1] > lbl_80572E80 && ((r[0] > lbl_80572E84 && r[2] > lbl_80572E88) || (r[0] < lbl_80572E8C && r[2] < lbl_80572E90))) {
        return 1;
    }
    return 0;
}

s32 fn_8013F5D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013F5E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_8013F600(Obj80400CE0 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_8013E800(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_8013F660(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_8013F6D8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8013F744(s32 arg0) {
    M2C_UNK fn_8013F660();
    fn_8013F660(arg0 - 0x34);
}

void fn_8013F74C(s32 arg0) {
    M2C_UNK fn_8013E878();
    fn_8013E878(arg0 - 0x14);
}

void fn_8013F754(s32 arg0) {
    M2C_UNK fn_8013F6D8();
    fn_8013F6D8(arg0 - 0x34);
}

void fn_8013F75C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013FA10();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8013FA10(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013FA10(void *arg0);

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
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_801C6308();
extern void fn_803ABC6C();
extern void fn_801C6584();
extern void fn_803ABC74();
extern void fn_801C659C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801C6278();
extern void fn_8019A3D0();
extern void fn_801C7CC8();

extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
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
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_80400CE0[23] = {
    0, 0, &fn_8013F6D8, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8013F754, &fn_8019A3D0, &fn_800F0240, &fn_8013F600,
    &fn_8013F5E8, &fn_8013F5D0, &fn_801C7CC8
};
void *lbl_80400D3C[11] = {
    0, 0, &fn_8013E878, 0,
    0, &fn_8013F74C, &fn_8019A3D0, &fn_800F0240,
    &fn_8013E914, &fn_800F02D8, &fn_800F02D4
};
void *lbl_80400D68[58] = {
    0, 0, &fn_8013F660, &fn_801A54E8,
    &fn_801A54EC, &fn_803ABC68, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_8013F744, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8013E79C, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

/* data (moved from auto_data/rodata_803BF608.c) */
const u32 lbl_803BF640[4] = {
    0, 0xC25C0000, 0, 0
};
