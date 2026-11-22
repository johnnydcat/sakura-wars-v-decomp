/* Functions from 0x8013B974 to 0x8013CCF0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

extern s32 lbl_8056FF6C;

void fn_8039E528();

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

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

extern "C" s32 fn_801C113C(void *);

static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F055C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

M2C_UNK fn_801B7410(void *);

#pragma push

#pragma cplusplus on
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
static inline s32 SelValue8013AC4C(void *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (M2C_FIELD(owner, void **, 0x21C) == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (M2C_FIELD(entry, u8 *, 9) <= 1) return 0;
        return M2C_FIELD(entry, s32 *, 4) + 12;
    }
    if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
    return M2C_FIELD(entry, s32 *, 4);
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

#pragma pop

void *fn_8013B974(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32, s32, s32);
    extern void *lbl_80400748[];
    extern void *lbl_8056FF68;
    
    void *owner;
    void *entry;
    s32 v;
    s32 obj;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_80400748);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_80400748) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x500) = 0;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 1) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x4CC) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 1) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x4D0) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4CC), M2C_FIELD(arg0, s32 *, 0x4D0));
    }
    M2C_FIELD(arg0, s32 *, 0x4D4) = obj;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 2) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x4D8) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 2) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x4DC) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4D8), M2C_FIELD(arg0, s32 *, 0x4DC));
    }
    M2C_FIELD(arg0, s32 *, 0x4E0) = obj;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 3) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0xC);
    }
    M2C_FIELD(arg0, s32 *, 0x4E4) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 3) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0xC);
    }
    M2C_FIELD(arg0, s32 *, 0x4E8) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4E4), M2C_FIELD(arg0, s32 *, 0x4E8));
    }
    M2C_FIELD(arg0, s32 *, 0x4EC) = obj;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x18);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x14) <= 4) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x4F0) = v;

    owner = M2C_FIELD(arg0, void **, 0x220);
    entry = M2C_FIELD(owner, void **, 0x48);
    if (entry == NULL || M2C_FIELD(owner, u32 *, 0x44) <= 4) {
        v = 0;
    } else {
        v = M2C_FIELD(entry, s32 *, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x4F4) = v;

    obj = fn_8000D760(0x150);
    if (obj != 0) {
        obj = fn_8036A918(obj, M2C_FIELD(arg0, s32 *, 0x4F0), M2C_FIELD(arg0, s32 *, 0x4F4));
    }
    M2C_FIELD(arg0, s32 *, 0x4F8) = obj;

    M2C_FIELD(arg0, f32 *, 0xBC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xC8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xDC) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xE8) = 1.0f;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0) {
        M2C_FIELD(arg0, u32 *, 0xB0) |= 4;
    }
    return arg0;
}

void *fn_8013BC1C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_804006C0[];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_804006C0);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_804006C0) + 0x38;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" void fn_8013BC80(void *arg0) {
    M2C_UNK fn_801A0DC8(s32, s32);
    M2C_UNK fn_801A47CC(s32);
    extern M2C_UNK lbl_8056FF88;
    ActorVt *a;
    ActorVt *b;
    ActorVt *c;
    ActorVt *d;

    if (M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x9C) != 0) {
        fn_801A0DC8(M2C_FIELD(M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x9C), s32 *, 0x48), 0x40);
    }
    fn_801A47CC((s32) arg0);
    a = M2C_FIELD(arg0, ActorVt **, 0x4D4);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F4) = 0;
    if (a != NULL) {
        a->v03();
        M2C_FIELD(arg0, void **, 0x4D4) = NULL;
    }
    b = M2C_FIELD(arg0, ActorVt **, 0x4E0);
    if (b != NULL) {
        b->v03();
        M2C_FIELD(arg0, void **, 0x4E0) = NULL;
    }
    c = M2C_FIELD(arg0, ActorVt **, 0x4EC);
    if (c != NULL) {
        c->v03();
        M2C_FIELD(arg0, void **, 0x4EC) = NULL;
    }
    d = M2C_FIELD(arg0, ActorVt **, 0x4F8);
    if (d != NULL) {
        d->v03();
        M2C_FIELD(arg0, void **, 0x4F8) = NULL;
    }
}

extern "C" void fn_8013BD84(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    s32 fn_801865A8(s32, s32, s32);
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;

    Vec4 q;
    f32 z;
    f32 x;
    f32 y;
    s32 v;

    fn_803ABC68(arg0);
    x = M2C_FIELD(arg0, f32 *, 0xBC);
    y = M2C_FIELD(arg0, f32 *, 0xC0);
    q.x = x;
    q.y = y;
    q.z = z = M2C_FIELD(arg0, f32 *, 0xC4);
    q.w = M2C_FIELD(arg0, f32 *, 0xC8);
    q.y = fn_8039E128(1.0f);
    q.z = z;
    x = q.x;
    q.w = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xBC) = x;
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) (f64) q.y;
    M2C_FIELD(arg0, f32 *, 0xC4) = q.z;
    M2C_FIELD(arg0, f32 *, 0xC8) = q.w;
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x504) != 0 && fn_801A18C8(0x40) == 0) {
                fn_801A1818(0x40, 1, 0, -1, 0.0f);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x504) = 0;
            if ((u32) fn_801A18C8(0x40) == 1) {
                fn_801A1880(0x40);
            }
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 1 && M2C_FIELD(arg0, s32 *, 0x500) != 0) {
            if ((void *) lbl_8056FF88 != NULL) {
                v = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
            } else {
                v = 0;
            }
            if (fn_801865A8(v, 5, 0x64) != 0) {
                M2C_FIELD(arg0, s32 *, 0x500) = 0;
            }
        }
    }
}

#pragma global_optimizer off
extern "C" void fn_8013BEE8(void *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FB90(s32);
    f32 fn_801BC04C();
    M2C_UNK fn_801A5778(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E3D0(void *, void *, void *);
    extern void *lbl_8056FF68;
    extern s32 lbl_805709A0;

    u8 m[0x30];
    u8 bone[0x30];
    s32 v1[4];
    s32 v2[4];
    s32 v3[4];
    s32 v4[4];
    s32 v5[4];
    s32 v6[4];

    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) == 0
            || M2C_FIELD(arg0, s32 *, 0x4FC) != 0
            || fn_801BC04C() < 0.01f) {
        return;
    }
    fn_801A5778(arg0);
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    fn_8000FC28();
    fn_8000FB90(1);
    fn_8036AFF0(M2C_FIELD(arg0, s32 *, 0x1A8), (void *) bone, 0);
    fn_80362950(lbl_805709A0);
    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);

    v1[0] = 0; v1[1] = 0; v1[2] = 0; v1[3] = 0;
    *(f32 *) v1 = (-91.0f);
    ((f32 *) v1)[1] = 38.0f;
    ((f32 *) v1)[2] = 18.0f;
    fn_8039E338(m, m, v1);
    v2[0] = 0; v2[1] = 0; v2[2] = 0; v2[3] = 0;
    *(f32 *) v2 = 2.0f;
    ((f32 *) v2)[1] = 2.0f;
    ((f32 *) v2)[2] = 2.0f;
    fn_8039E3D0(m, m, v2);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4D4));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v3[0] = 0; v3[1] = 0; v3[2] = 0; v3[3] = 0;
    *(f32 *) v3 = (-91.0f);
    ((f32 *) v3)[1] = 38.0f;
    ((f32 *) v3)[2] = (-18.0f);
    fn_8039E338(m, m, v3);
    v4[0] = 0; v4[1] = 0; v4[2] = 0; v4[3] = 0;
    *(f32 *) v4 = 2.0f;
    ((f32 *) v4)[1] = 2.0f;
    ((f32 *) v4)[2] = 2.0f;
    fn_8039E3D0(m, m, v4);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4D4));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4E0));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4EC));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4F8));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v5[0] = 0; v5[1] = 0; v5[2] = 0; v5[3] = 0;
    *(f32 *) v5 = 220.0f;
    ((f32 *) v5)[1] = 0.0f;
    ((f32 *) v5)[2] = 0.0f;
    fn_8039E338(m, m, v5);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4E0));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4EC));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4F8));

    fn_801C8D28(arg0);
    fn_8039E2A8(m, (u8 *) arg0 + 0x150, bone);
    v6[0] = 0; v6[1] = 0; v6[2] = 0; v6[3] = 0;
    *(f32 *) v6 = 440.0f;
    ((f32 *) v6)[1] = 0.0f;
    ((f32 *) v6)[2] = 0.0f;
    fn_8039E338(m, m, v6);
    fn_8036298C(lbl_805709A0, (s32) m);
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4E0));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4EC));
    fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4F8));
    fn_80362968(lbl_805709A0);
    fn_8000FC40();
}
#pragma global_optimizer reset

extern "C" void fn_8013C1D4(void *arg0, s32 arg1) {
M2C_UNK fn_801BC2B8(s32);
M2C_UNK fn_801A1880(s32);
s32 fn_801A18C8(s32);
extern void *lbl_8056FF68;
extern s32 lbl_8056FFBC;
BOOL ready;
((M2C_UNK (*)(void *,s32))fn_801BC2B8)(arg0,arg1);
switch(arg1) {
case 17: M2C_FIELD(arg0,s32*,0x4FC)=0; break;
case 0: case 8: case 13: case 72: case 74:
if(M2C_FIELD(lbl_8056FF68,s32*,0x248)) M2C_FIELD(arg0,s32*,0x504)=1;
break;
case 16:
M2C_FIELD(arg0,s32*,0x4FC)=1;
ready=SelectionStateIs(M2C_FIELD(lbl_8056FFBC,void**,0x68),1);
if(ready && M2C_FIELD(lbl_8056FF68,s32*,0x248)) M2C_FIELD(arg0,s32*,0x500)=1;
break;
case 12: case 71:
M2C_FIELD(arg0,s32*,0x504)=0;
if(fn_801A18C8(64)) fn_801A1880(64);
break;
}
}

#pragma cplusplus reset

void *fn_8013C2F8(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern void *lbl_8040071C[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8040071C);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_8040071C) + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E52544D;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_8000ECA8("[SLG][Think] Start Train1.");
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8013C36C(void *arg0, s32 arg1) {
    extern void *lbl_8040071C[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8040071C);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_8040071C) + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2710);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x271A);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
        fn_8000ECA8("[SLG][Think] End Train1.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
void fn_8013C420(void *arg0) {
u32 fn_801B2D10(void*,s32);
void *fn_801C39F0(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_801CBE8C(s32);
void *fn_8036B098(s32,s32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E2A8(void*,void*,void*);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
s32 fn_80188764(void);
M2C_UNK fn_8016FB80(s32);
M2C_UNK fn_800B15F8();
M2C_UNK fn_800B167C();
extern void *lbl_8056FF68,*lbl_8056FF40,*lbl_8056FFC8;
extern s32 lbl_8056FF6C,lbl_8056FF88,lbl_8056FFBC;

void *owner,*own4,*tbl,*entry,*p,*obj,*effect;
u32 index;
s32 state,val,vA,vB,vC,vD,tmp,value,ok,anim;
f32 f1,g3,g2,g1,g0,fc3,fc2,fc1,fc0;

switch(M2C_FIELD(arg0,s32*,0x34)){
case 0:
p=lbl_8056FF68;
if(M2C_FIELD(p,s32*,0x248)==0){
if(M2C_FIELD(p,s32*,0x250)>=2){
M2C_FIELD(arg0,s32*,0x34)=1;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x250)=0;
return;
}
if(lbl_8056FF6C==0)M2C_FIELD(p,s32*,0x250)=M2C_FIELD(p,s32*,0x250)+1;
M2C_FIELD(arg0,u32*,4)|=0x08000000;
return;
}
M2C_FIELD(arg0,u32*,4)|=0x08000000;
return;
case 1: {
f32 sp48[4] = {5000.0f, 80.0f, 0.0f, 0.0f};
s32 sp38[4] = {0, 0xC000, 0, 0};
if(*(s32*)&lbl_8056FF88!=0)val=M2C_FIELD(lbl_8056FF88,s32*,0x88); else val=0;
owner=M2C_FIELD(arg0,void**,0x2C);
effect=fn_801C39F0(val,M2C_FIELD(owner,s32*,0x90),0,M2C_FIELD(owner,s32*,0x454),sp48,sp38,-1);
M2C_FIELD(arg0,void*volatile*,0x3C)=effect;
M2C_FIELD(arg0,volatile s32*,0x34)=2;
}
case 2:
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) val=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)==0) val=0; else val=M2C_FIELD(entry,s32*,0); }
else val=0;
}
if(val==0)break;
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) p=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)==0) p=0; else p=M2C_FIELD(entry,void**,0); }
else p=0;
}
vA=M2C_FIELD(p,s32*,4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) vC=0;
else {
index=fn_801B2D10(owner,0x44);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,9)==0) vC=0; else vC=M2C_FIELD(entry,s32*,4); }
else vC=0;
}
vB=(s32)fn_801B3700(M2C_FIELD(arg0,void**,0x2C),vC,0x2710,1);
own4=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(own4,void**,0x21C)==0) vD=0;
else {
index=fn_801B2D10(own4,0x44);
tbl=M2C_FIELD(own4,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,9)<=1) vD=0; else vD=M2C_FIELD(entry,s32*,4)+0xC; }
else vD=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),vD,0x2710,0);
if(vA==0||vB==0||effect==0)break;
{
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),vA);
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),-1);
M2C_FIELD(arg0,f32*,0x38)=0.0f;
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,u32*,0xB0)&=~4;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x248)=1;
fn_801A1818(0x40,1,1,-1,0.0f);
owner=M2C_FIELD(arg0,void**,0x2C);
#pragma cplusplus on
((ActorVt*)owner)->v44(0x1A,1,-1);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x34)=3;
}
case 3: {
s32 sp58[12];
s32 sp28[4];
p=M2C_FIELD(lbl_8056FFC8,void**,0x5C);
if((M2C_FIELD(p,u32*,0x18)&0x0ED00000)==0x0ED00000)f1=0.0f;
else f1=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x38)=M2C_FIELD(arg0,f32*,0x38)+f1;
effect=fn_8036B098(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x1A8),0);
own4=M2C_FIELD(arg0,void**,0x2C);
fn_801C8D28(own4);
fn_8039E2A8(sp58,(u8*)own4+0x150,effect);
fn_8039E528(sp28,sp58);
fc0=20.0f;
fc1=80.0f;
fc2=0.0f;
fc3=1.0f;
if(M2C_FIELD(arg0,void**,0x3C)!=0){
f1=fn_80381560(0);
p=M2C_FIELD(arg0,void**,0x3C);
M2C_FIELD(p,f32*,0xBC)=fc0+(M2C_FIELD(sp28,f32*,0)+f1);
M2C_FIELD(p,f32*,0xC0)=fc1;
M2C_FIELD(p,f32*,0xC4)=fc2;
M2C_FIELD(p,f32*,0xC8)=fc3;
M2C_FIELD(p,u32*,0xA4)|=0x02000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
}
f1=M2C_FIELD(arg0,f32*,0x38);
if(!(f1>300.0f)){
if(M2C_FIELD(lbl_8056FF68,s32*,0x258)!=1)break;
if(!(f1>10.0f))break;
if(!lbl_8056FF40||!fn_80188764())ok=0;
else ok=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(ok==0)break;
}
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),0);
obj=NULL;
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x1E0)=obj;
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,u32*,0xAC)|=0x200;
if(M2C_FIELD(lbl_8056FF68,s32*,0x258)==0){
fn_8016FB80(0);
obj=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x8C) : NULL;
anim=M2C_FIELD(obj,s32*,0x50);
if(anim!=0){
f32 sp18[4] = {-290.0f, 101.0f, 173.0f, 0.0f};
f32 sp8[4] = {0.0f, 101.0f, 0.0f, 0.0f};
fn_800B15F8(anim,sp18);
fn_800B167C(anim,sp8);
}
}
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x258)=1;
g0=20.0f;
g1=80.0f;
g2=0.0f;
g3=1.0f;
if(M2C_FIELD(arg0,void**,0x3C)!=0){
f1=fn_80381560(0);
p=M2C_FIELD(arg0,void**,0x3C);
M2C_FIELD(p,f32*,0xBC)=g0+f1;
M2C_FIELD(p,f32*,0xC0)=g1;
M2C_FIELD(p,f32*,0xC4)=g2;
M2C_FIELD(p,f32*,0xC8)=g3;
M2C_FIELD(p,u32*,0xA4)|=0x02000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
fn_801CBE8C(M2C_FIELD(arg0,s32*,0x3C));
}
M2C_FIELD(arg0,u32*,4)|=0x08000000;
break;
}
}
}

s32 fn_8013CAEC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013CB04(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_8013CB1C(void *arg0, s32 arg1) {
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
        return (s32) fn_8013C2F8(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_8013CB7C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013CBF4(void *arg0, s32 arg1) {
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

void fn_8013CC60(s32 arg0) {
    M2C_UNK fn_8013CB7C();
    fn_8013CB7C(arg0 - 0x34);
}

void fn_8013CC68(s32 arg0, s32 arg1) {
    void fn_8013C1D4(void *, s32);
    fn_8013C1D4((void *)(arg0 - 0x34), arg1);
}

void fn_8013CC70(s32 arg0) {
    void *fn_8013C36C();
    fn_8013C36C(arg0 - 0x14);
}

void fn_8013CC78(s32 arg0) {
    M2C_UNK fn_8013CBF4();
    fn_8013CBF4(arg0 - 0x34);
}

void fn_8013CC80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013CCF0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F0);
    if (temp_r3 != NULL) {
        fn_8013CCF0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013CCF0(void *arg0);

/* data (moved from auto_data/data_804006C0.c) */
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

extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();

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
void *lbl_804006C0[23] = {
    0, 0, &fn_8013CBF4, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_8013CC78, &fn_8019A3D0, &fn_800F0240, &fn_8013CB1C,
    &fn_8013CB04, &fn_8013CAEC, &fn_801C7CC8
};
void *lbl_8040071C[11] = {
    0, 0, &fn_8013C36C, 0,
    0, &fn_8013CC70, &fn_8019A3D0, &fn_800F0240,
    &fn_8013C420, &fn_800F02D8, &fn_800F02D4
};
void *lbl_80400748[58] = {
    0, 0, &fn_8013CB7C, &fn_801A54E8,
    &fn_801A54EC, &fn_8013BD84, &fn_801A5624, &fn_8013BEE8,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8013BC80, 0, 0,
    &fn_8013CC60, &fn_800F0478, &fn_8013CC68, &fn_8013C1D4,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8013BC1C, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

