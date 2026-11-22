/* Functions from 0x8013A974 to 0x8013B4D8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013A974: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013A974_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8013A974 { S_SelValue8013AC4C_8013A974_MEMBERS } S_SelValue8013AC4C_8013A974;
/* Obj80400418: vtable lbl_80400418 (auto/text_8013A974.c) */
#define Obj80400418_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj80400418 { Obj80400418_MEMBERS } Obj80400418;
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_8013A974_f21C S_SelValue8013AC4C_8013A974_f21C;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S_SelValue8013AC4C_8013A974_f21C_f18 S_SelValue8013AC4C_8013A974_f21C_f18;
typedef struct T_lbl_8056FFBC_e T_lbl_8056FFBC_e;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8013AC4C_table T_fn_8013AC4C_table;
typedef struct T_fn_8013AC4C_table_f18 T_fn_8013AC4C_table_f18;
typedef struct T_fn_8013AC4C_entry T_fn_8013AC4C_entry;
typedef struct T_fn_8013AC4C_elem T_fn_8013AC4C_elem;
#define S_SelValue8013AC4C_8013A974_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013A974_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013A974_f21C { S_SelValue8013AC4C_8013A974_f21C_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x240]; \
    s32 f240; \
    s32 f244;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3A0]; \
    u32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S_SelValue8013AC4C_8013A974_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013A974_f21C_f18 { S_SelValue8013AC4C_8013A974_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_e_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x3AC]; \
    u32 f454;
struct T_lbl_8056FFBC_e { T_lbl_8056FFBC_e_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8013AC4C_table_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_8013AC4C_table_f18 *f18; \
    void *f1C;
struct T_fn_8013AC4C_table { T_fn_8013AC4C_table_MEMBERS };
#define T_fn_8013AC4C_table_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_8013AC4C_table_f18 { T_fn_8013AC4C_table_f18_MEMBERS };
#define T_fn_8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013AC4C_entry { T_fn_8013AC4C_entry_MEMBERS };
#define T_fn_8013AC4C_elem_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4;
struct T_fn_8013AC4C_elem { T_fn_8013AC4C_elem_MEMBERS };
/* Obj804004A0: vtable lbl_804004A0 (auto/text_8013A974.c) */
#define Obj804004A0_MEMBERS
typedef struct Obj804004A0 { u8 unused; } Obj804004A0;

extern void *lbl_80400418[];
extern void *lbl_80400474[];
extern void *lbl_804004A0[];
M2C_UNK fn_801C19C8(void *, s32);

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
void fn_8013A9B8(s32 arg0);
void * fn_8013A9F8(s32 arg0);
void fn_8013AA5C(void *arg0, s32 arg1);
M2C_UNK fn_8013ABBC(s32 arg0, s32 arg1);
void fn_8013AC4C(Obj80400474 *arg0);
s32 fn_8013B2D4(s32 arg0, s32 arg1);
s32 fn_8013B2EC(s32 arg0, s32 arg1);
s32 fn_8013B304(Obj80400418 *arg0, s32 arg1);
M2C_UNK fn_8013B364(void *arg0, s32 arg1);
M2C_UNK fn_8013B3DC(void *arg0, s32 arg1);
void fn_8013B448(s32 arg0);
void fn_8013B450(s32 arg0, s32 arg1);
void fn_8013B458(s32 arg0, s32 arg1);
void fn_8013B460(s32 arg0);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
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
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_801C6278();
extern void fn_801C6308();
extern void fn_801C6584();
extern void fn_801C659C();
extern void fn_801C7CC8();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80400418[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B3DC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B460, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8013B304, (void *)fn_8013B2EC, (void *)fn_8013B2D4, (void *)fn_801C7CC8 };
void *lbl_80400474[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013ABBC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B458, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8013AC4C, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_804004A0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B364, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8013A9B8, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B448, (void *)fn_800F0478, (void *)fn_8013B450, (void *)fn_8013AA5C, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F055C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8013A9F8, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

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

extern "C" M2C_UNK fn_801A47CC(s32);
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);

f32 fn_800B4758(s32);

void *fn_8013A974(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_804004A0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_804004A0) + 0x38;
    return arg0;
}

void fn_8013A9B8(s32 arg0) {
    M2C_UNK fn_801A1880(M2C_UNK);
    M2C_UNK fn_801A47CC(s32);

    fn_801A1880(0x3D);
    fn_801A1880(0x3E);
    fn_801A47CC(arg0);
}

void *fn_8013A9F8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_80400418);
        temp_r3->f34 = ((u8 *)lbl_80400418) + 0x38;
    }
    return temp_r3;
}

void fn_8013AA5C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32 a);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    s32 fn_801A18C8(s32);

    ((void (*)(void *, s32)) fn_801BC2B8)(arg0, arg1);
    switch (arg1) {
    case 0x0:
    case 0xD:
    case 0x48:
        if (fn_801A18C8(0x3D) == 0) {
            fn_801A1818(0x3D, 1, 1, -1, 0.0f);
        }
        if (fn_801A18C8(0x3E) == 0) {
            fn_801A1818(0x3E, 1, 1, -1, 0.0f);
        }
        break;
    case 0x8:
        if (fn_801A18C8(0x3D) == 0) {
            fn_801A1818(0x3D, 1, 1, -1, 0.0f);
        }
        break;
    case 0xC:
    case 0x47:
        fn_801A1880(0x3D);
        fn_801A1880(0x3E);
        break;
    }
}

void *fn_8013AB4C(Obj80400474 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);

    fn_801474CC(arg0, arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_80400474);
    arg0->f14 = ((u8 *)lbl_80400474) + 0xC;
    arg0->f0 = 0x4354324E;
    arg0->f34 = 0;
    fn_8000ECA8("[SLG][Think] Start thundercloud.");
    return arg0;
}

#pragma push

M2C_UNK fn_8013ABBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        ((Obj80400474 *)arg0)->f10 = ((u8 *)lbl_80400474);
        ((Obj80400474 *)arg0)->f14 = ((u8 *)lbl_80400474) + 0xC;
        fn_801B3A84(((s32)((Obj803DF4E0 *)arg0)->f2C), 0x2968);
        fn_8000ECA8("[SLG][Think] End thundercloud.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810((void *)arg0);
        }
    }
    return arg0;
}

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
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013A974 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8013A974_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8013A974_f21C *)table)->f1C + index * 12;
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

extern "C" void fn_8013AC4C(Obj80400474 *arg0) {
    extern s32 lbl_8056FF88;
    extern s32 lbl_8056FF18;
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    extern const u8 lbl_803BF548[];
    u32 n;
    void **src;
    void *owner;
    void *table;
    void *entry;
    u32 index;
    s32 value;
    void *p;
    s32 flag;
    f32 angle;

    switch (arg0->f34) {
    case 0:
        fn_8019C7D0((void *)lbl_8056FF88, M2C_FIELD(arg0->f2C, u32 *, 0x454), 0);
        fn_801A5B18(arg0->f2C, 6, 0, 0, 1, 0.0f);
        p = arg0->f2C;
        fn_801BFED8(p, M2C_FIELD(p, s16 *, 0x7E));
        arg0->f34++;
    case 1:
        fn_801C16CC(arg0->f2C, ((T_lbl_8056FF68 *)lbl_8056FF68)->f244);
        fn_8019C7D0((void *)lbl_8056FF88, M2C_FIELD(arg0->f2C, u32 *, 0x454), 0);
        switch (((T_lbl_8056FF68 *)lbl_8056FF68)->f244) {
        case 0:
            src = (void **)100;
            break;
        case 1:
            src = (void **)200;
            break;
        case 2:
            src = (void **)300;
            break;
        }
        owner = arg0->f2C;
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= ((T_fn_8013AC4C_table *)table)->f18->f8) entry = NULL;
            else entry = (u8 *)((T_fn_8013AC4C_table *)table)->f1C + index * 12;
            if (entry) {
                if (((T_fn_8013AC4C_entry *)entry)->f9 == 0) value = 0;
                else value = ((T_fn_8013AC4C_entry *)entry)->f4;
            } else value = 0;
        }
        p = fn_801B3700(arg0->f2C, value, 0x2968, 0);
        if (p) {
            ((V4 *)((u8 *)p + 0x14))->v03((s32)src, 1);
        }
        owner = arg0->f2C;
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= ((T_fn_8013AC4C_table *)table)->f18->f8) entry = NULL;
            else entry = (u8 *)((T_fn_8013AC4C_table *)table)->f1C + index * 12;
            if (entry) {
                if (((T_fn_8013AC4C_entry *)entry)->f9 <= 1) value = 0;
                else value = ((T_fn_8013AC4C_entry *)entry)->f4 + 12;
            } else value = 0;
        }
        p = fn_801B3700(arg0->f2C, value, 0x2968, 0);
        if (p) {
            ((V4 *)((u8 *)p + 0x14))->v03((s32)src, 1);
        }
        if (((T_lbl_8056FF68 *)lbl_8056FF68)->f240 == 0) {
            M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1B, 1, -1);
        } else {
            M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x19, 1, -1);
        }
        fn_80186504(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x80) : 0, 0);
        arg0->f34++;
    case 2:
        if (!fn_801B3688(arg0->f2C, 0x2968)) break;
        if (((T_lbl_8056FF68 *)lbl_8056FF68)->f240 == 0) {
            if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 1;
            arg0->f4 |= 0x08000000;
            break;
        }
        if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = 0;
        fn_801C19C8(arg0->f2C, 0x14);
        arg0->f34++;
    case 3:
        {
            u32 *count;
            void **list;
            u32 i;
            void *o;
            void *base2;
            void *cam;
            u32 off;
            s32 done;
            u32 j;
            u8 *stage;
            stage = (u8 *)lbl_8056FFBC;
            count = (u32 *)(stage + 0xBB4);
            *--count = 0;
            list = (void **)stage;
            list += 0x2ED;
            i = 0;
            base2 = (void *)lbl_8056FFBC;
            n = ((T_lbl_8056FFBC *)base2)->f3B4;
            src = (void **)((s8 *)base2 + 0x228);
            for (; i < n; src++, i++) {
                o = *src;
                ((T_lbl_8056FFBC_e *)o)->fA4 &= ~0x01000000;
                owner = arg0->f2C;
                if (owner != o && M2C_FIELD(owner, u32 *, 0x454) == ((T_lbl_8056FFBC_e *)o)->f454) {
                    flag = fn_801CC084(((T_lbl_8056FFBC_e *)o)->f94) == 0;
                    if (flag) {
                        ((T_lbl_8056FFBC_e *)o)->fA4 |= 0x01000000;
                        list[*count] = o;
                        (*count)++;
                    }
                }
            }
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xC);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x10);
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : 0;
        if (cam == NULL) break;
        owner = arg0->f2C;
        lbl_8056FF18 = (s32)lbl_803BF548;
        angle = fn_800B4758(M2C_FIELD(owner, s32 *, 0x238) + 0x7AC);
        done = 0;
        j = 0;
        off = 0;
        for (; j < *count; list++, j++) {
            void *elem = *list;
            fn_801CE010((void *)(lbl_8056FF18 + off), (u8 *)elem + 0x150);
            ((T_fn_8013AC4C_elem *)elem)->fA4 &= ~0x02000000;
            fn_801AF724(cam, M2C_FIELD(arg0->f2C, s32 *, 0x90), ((T_fn_8013AC4C_elem *)elem)->f90, 0, 1, 2.0f, angle, 0.0f);
            done++;
            off += 0x14;
            if (done >= 3) break;
        }
        }
        owner = arg0->f2C;
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x43);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= ((T_fn_8013AC4C_table *)table)->f18->f8) entry = NULL;
            else entry = (u8 *)((T_fn_8013AC4C_table *)table)->f1C + index * 12;
            if (entry) {
                if (((T_fn_8013AC4C_entry *)entry)->f9 == 0) value = 0;
                else value = ((T_fn_8013AC4C_entry *)entry)->f4;
            } else value = 0;
        }
        fn_801B3700(arg0->f2C, value, 0x2968, 0);
        owner = arg0->f2C;
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x43);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= ((T_fn_8013AC4C_table *)table)->f18->f8) entry = NULL;
            else entry = (u8 *)((T_fn_8013AC4C_table *)table)->f1C + index * 12;
            if (entry) {
                if (((T_fn_8013AC4C_entry *)entry)->f9 <= 1) value = 0;
                else value = ((T_fn_8013AC4C_entry *)entry)->f4 + 12;
            } else value = 0;
        }
        fn_801B3700(arg0->f2C, value, 0x2968, 0);
        arg0->f34++;
    case 4:
        if (!fn_801B3688(arg0->f2C, 0x2968)) break;
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x11);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xD);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xE);
        arg0->f34++;
    case 5:
        if (((T_lbl_8056FFBC *)((void *)lbl_8056FFBC))->f10 != 2) {
            arg0->f4 |= 0x08000000;
        }
        break;
    }
}

#pragma pop

s32 fn_8013B2D4(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8013B2EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_8013B304(Obj80400418 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 (*fn_8013AB4C_s32)(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x38);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        fn_8013AB4C_s32 = (s32 (*)(void *, void *, s32)) fn_8013AB4C;
        return fn_8013AB4C_s32(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_8013B364(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013B3DC(void *arg0, s32 arg1) {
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

void fn_8013B448(s32 arg0) {
    M2C_UNK fn_8013B364();
    fn_8013B364(arg0 - 0x34);
}

void fn_8013B450(s32 arg0, s32 arg1) {
    void fn_8013AA5C(void *, s32);
    fn_8013AA5C((void *)(arg0 - 0x34), arg1);
}

void fn_8013B458(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013ABBC(s32, s32);
    fn_8013ABBC(arg0 - 0x14, arg1);
}

void fn_8013B460(s32 arg0) {
    M2C_UNK fn_8013B3DC();
    fn_8013B3DC(arg0 - 0x34);
}

void fn_8013B468(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013B4D8();
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_8013B4D8;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_8013B4D8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013B4D8(void *arg0);

/* data (moved from auto_data/rodata_803BEFD0.c) */
const u8 lbl_803BF548[64] = {
    0xC2, 0x70, 0, 0, 0, 0, 0, 0,
    0xC2, 0xA0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0xC3, 2, 0, 0, 0, 0, 0, 0,
    0x42, 0x70, 0, 0, 0, 0, 0, 0,
    0, 0, 0x4E, 0x38, 0, 0, 0, 0
};

s32 lbl_8056FF18 = 0;
