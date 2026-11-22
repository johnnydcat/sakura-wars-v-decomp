/* Functions from 0x8013843C to 0x801391B0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013843C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013843C_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8013843C { S_SelValue8013AC4C_8013843C_MEMBERS } S_SelValue8013AC4C_8013843C;
/* Obj803FFF30: vtable lbl_803FFF30 (auto/text_8013843C.c) */
#define Obj803FFF30_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct Obj803FFF30 { Obj803FFF30_MEMBERS } Obj803FFF30;
#include "cls/Obj80406808.h"
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj8040000C_f21C Obj8040000C_f21C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct Obj803FFFB8_f4C Obj803FFFB8_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FFF30_f4C Obj803FFF30_f4C;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S_SelValue8013AC4C_8013843C_f21C S_SelValue8013AC4C_8013843C_f21C;
typedef struct Obj8040000C_f21C_f18 Obj8040000C_f21C_f18;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct S_SelValue8013AC4C_8013843C_f21C_f18 S_SelValue8013AC4C_8013843C_f21C_f18;
typedef struct T_fn_8013843C_var_r3 T_fn_8013843C_var_r3;
typedef struct T_fn_8013843C_obj T_fn_8013843C_obj;
typedef struct T_fn_80138540_p T_fn_80138540_p;
typedef struct T_fn_801386A0_arg0 T_fn_801386A0_arg0;
typedef struct T_fn_801388CC_obj T_fn_801388CC_obj;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_80138F64_temp_r4 T_fn_80138F64_temp_r4;
#define Obj8040000C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj8040000C_f21C_f18 *f18; \
    void *f1C;
struct Obj8040000C_f21C { Obj8040000C_f21C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 pC[0x234]; \
    s32 f240; \
    u8 p244[0xC]; \
    s32 f250;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define Obj803FFFB8_f4C_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
struct Obj803FFFB8_f4C { Obj803FFFB8_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FFF30_f4C_MEMBERS \
    u8 p0[0x9C]; \
    u32 f9C;
struct Obj803FFF30_f4C { Obj803FFF30_f4C_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S_SelValue8013AC4C_8013843C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8013843C_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8013843C_f21C { S_SelValue8013AC4C_8013843C_f21C_MEMBERS };
#define Obj8040000C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj8040000C_f21C_f18 { Obj8040000C_f21C_f18_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define S_SelValue8013AC4C_8013843C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8013843C_f21C_f18 { S_SelValue8013AC4C_8013843C_f21C_f18_MEMBERS };
#define T_fn_8013843C_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8013843C_var_r3 { T_fn_8013843C_var_r3_MEMBERS };
#define T_fn_8013843C_obj_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
struct T_fn_8013843C_obj { T_fn_8013843C_obj_MEMBERS };
#define T_fn_80138540_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_80138540_p { T_fn_80138540_p_MEMBERS };
#define T_fn_801386A0_arg0_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
struct T_fn_801386A0_arg0 { T_fn_801386A0_arg0_MEMBERS };
#define T_fn_801388CC_obj_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4;
struct T_fn_801388CC_obj { T_fn_801388CC_obj_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_80138F64_temp_r4_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_fn_80138F64_temp_r4 { T_fn_80138F64_temp_r4_MEMBERS };

extern void *lbl_803FFF30[];
extern void *lbl_803FFF8C[];
extern void *lbl_803FFFB8[];
extern void *lbl_8040000C[];
M2C_UNK fn_801C19C8(void *, s32);

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
void fn_80138508(s32 arg0);
void fn_80138540(s32 arg0);
void fn_80138630(s32 arg0, s32 arg1);
s32 fn_80138744(Obj8040000C *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_80138804(s32 arg0);
void fn_801388CC(Obj803FFFB8 *arg0);
s32 fn_80138B2C(Obj803FFF30 *arg0, s32 arg1);
void *fn_80138CF4(Obj803FFF8C *arg0, s32 arg1);
void fn_80138DA8(Obj803FFF8C *arg0);
s32 fn_80138F4C(s32 arg0, s32 arg1);
s32 fn_80138F64(T_fn_80138F64_temp_r4 *arg0, s32 arg1);
M2C_UNK fn_80138FC4(void *arg0, s32 arg1);
M2C_UNK fn_8013903C(void *arg0, s32 arg1);
void * fn_801390AC(void *arg0, s32 arg1);
void fn_80139118(s32 arg0, s32 arg1);
void fn_80139120(s32 arg0, s32 arg1);
void fn_80139128(s32 arg0, s32 arg1);
void fn_80139130(s32 arg0);
void fn_80139138(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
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
void *lbl_803FFF30[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801390AC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_80139138, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80138F64, (void *)fn_80138B2C, (void *)fn_80138F4C, (void *)fn_801C7CC8 };
void *lbl_803FFF8C[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80138CF4, (void *)0x00000000, (void *)0x00000000, (void *)fn_80139130, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80138DA8, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FFFB8[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013903C, (void *)fn_801388CC, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80139128, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_8040000C[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80138FC4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_80138540, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80138508, (void *)0x00000000, (void *)0x00000000, (void *)fn_80139118, (void *)fn_800F0478, (void *)fn_80139120, (void *)fn_80138630, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80138744, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_80138804, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern s32 lbl_8056FF6C;

extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;

s32 fn_80188764(void);
void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_801B4334(s32, s32);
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

struct UnkSelection {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};
extern "C" static inline void SelectionSet(void *obj, s32 value) {
    ((UnkSelectionOwner *)obj)->selection.v03(value, 1);
}

struct Unk4CC {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
};

static inline void CallUnk4CCV06(void *obj, s32 arg) {
    ((Unk4CC *) obj)->v06(arg);
}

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

void *fn_8013843C(Obj8040000C *arg0) {
    
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *obj;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_8040000C);
    arg0->f34 = ((u8 *)lbl_8040000C) + 0x38;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= ((Obj8040000C_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj8040000C_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_8013843C_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_8013843C_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    obj = fn_801B3700(arg0, var_r4, 0x2710, 0);
    ((T_fn_8013843C_obj *)obj)->f110 = 0xBB8;
    return arg0;
}

void fn_80138508(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x2710);
    fn_801A47CC(arg0);
}

void fn_80138540(s32 arg0) {
    M2C_UNK fn_801B4334(s32, s32);
    s32 fn_801385D8();
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_803ABC68(void *);
    s32 p;

    p = fn_801B4334(arg0, 0x2710);
    if (p != 0) {
        if (fn_801385D8(arg0) == 0) {
            ((T_fn_80138540_p *)p)->fE8 |= 8;
            return;
        }
        ((T_fn_80138540_p *)p)->fE8 &= ~8;
        fn_801C8D28((void *)arg0);
        fn_8039E270((void *)(p + 0x114), (void *)(arg0 + 0x150));
        ((T_fn_80138540_p *)p)->fE8 |= 2;
        fn_803ABC68((void *)arg0);
    }
}

s32 fn_801385D8(void);
s32 fn_801385D8(void) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    T_lbl_8056FF88_f80 *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
    } else {
        var_r3 = NULL;
    }
    if (var_r3->f4C & 2) {
        return 0;
    }
    temp_r0 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
    temp_r3 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    if ((temp_r0 == 4) && (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

void fn_80138630(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    void fn_801386A0(s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;

    fn_801BC2B8(arg0);
    switch (arg1) {
    case 0:
        fn_801386A0(arg0);
        break;
    case 0x3D:
        if (lbl_8056FF6C == 0) {
            ((T_lbl_8056FF68 *)lbl_8056FF68)->f250 = 0;
        }
        break;
    }
}

void fn_801386A0(s32 arg0);
void fn_801386A0(s32 arg0) {
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 temp_r3;
    u32 count;
    s32 scaled;

    temp_r3 = fn_801B4334(arg0, 0x2710);
    if (temp_r3 != 0) {
        if (((T_fn_801386A0_arg0 *)arg0)->fAC & 1) {
            fn_801B3A84(arg0, 0x2710);
        } else {
            count = ((Obj8040000C *)arg0)->f9C;
            if (count != 0) {
                if (count > 3) {
                    count = 3;
                }
                scaled = count * 2;
                fn_8001B480(temp_r3 + 0x14, 0x3E8, 0x64, scaled);
                fn_8001B480(temp_r3 + 0x14, 0x3EA, 0x64, scaled);
            }
        }
    }
}

s32 fn_80138744(Obj8040000C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80138868(Obj803FFFB8 *, void *, s32, s32, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        if (arg0->f9C >= 3 && lbl_8056FF6C == 0) {
            v = ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 - 1;
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = v;
            }
        }
        p = fn_8001787C(0x80);
        if (p != NULL) {
            p = fn_80138868(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void *fn_80138804(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    Obj804070A8 *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FFF30);
        temp_r3->f34 = ((u8 *)lbl_803FFF30) + 0x38;
    }
    return temp_r3;
}

void * fn_80138868(Obj803FFFB8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_80138868(Obj803FFFB8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8();
    
    extern const f32 lbl_80572D58;

    fn_80192BB8(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = ((u8 *)lbl_803FFFB8);
    arg0->f34 = ((u8 *)lbl_803FFFB8) + 0x38;
    arg0->f74 = 0;
    arg0->f78 = lbl_80572D58;
    arg0->f7C = lbl_80572D58;
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x18;
    return arg0;
}

void fn_801388CC(Obj803FFFB8 *arg0) {
    typedef struct { f32 x, y, z, w; } Vec4f;
    s32 fn_8001B354(void *, s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_80192DD4(void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern void *lbl_8056FFC8;
    extern const u32 lbl_803BF458[];
    extern const f32 lbl_80572D58;
    extern const f32 lbl_80572D5C;
    extern const f32 lbl_80572D60;
    extern const f32 lbl_80572D64;
    extern const f32 lbl_80572D68;
    extern const f32 lbl_80572D6C;
    u8 *obj;
    s32 n;
    f32 dt;
    f32 v;
    Vec4f c;

    obj = (u8 *)fn_801B4334(((s32)arg0->f4C), 0x2710);
    if (obj == NULL) {
        fn_80192DD4(arg0);
        return;
    }
    switch (arg0->f74) {
    case 0:
        CallUnk4CCV06(obj + 0x14, 0x3EA);
        SelectionSet(obj, 0x3E9);
        n = ((Obj803FFFB8_f4C *)arg0->f4C)->f9C;
        if (n > 3) n = 3;
        if (n < 0) n = 0;
        fn_8001B480((s32)(obj + 0x14), 0x3E9, 0x64, n);
        fn_801A1818(0x1F, 0, 1, -1, lbl_80572D58);
        arg0->f74++;
        break;
    case 1:
        if (fn_8001B354(obj + 0x14, 0x3E9) != 0) break;
        arg0->f7C = lbl_80572D58;
        arg0->f74++;
    case 2:
        if (arg0->f7C < lbl_80572D5C) break;
        fn_801B3A84(((s32)arg0->f4C), 0x2710);
        arg0->f74++;
    case 3:
        fn_80192DD4(arg0);
        break;
    }
    if (arg0->f7C >= lbl_80572D60) {
        f32 a = arg0->f78 * lbl_80572D68 + lbl_80572D64;
        c = (*(const Vec4f *)lbl_803BF458);
        ((T_fn_801388CC_obj *)obj)->fA4 = 1;
        c.w = a;
        ((T_fn_801388CC_obj *)obj)->fB4 = c.w;
        ((T_fn_801388CC_obj *)obj)->fA8 = c.x;
        ((T_fn_801388CC_obj *)obj)->fAC = c.y;
        ((T_fn_801388CC_obj *)obj)->fB0 = c.z;
        if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
        else dt = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        v = arg0->f78 = lbl_80572D6C * dt + arg0->f78;
        if (v > lbl_80572D64) v = lbl_80572D64;
        if (v < lbl_80572D58) v = lbl_80572D58;
        arg0->f78 = v;
    }
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    arg0->f7C += dt;
}

s32 fn_80138B2C(Obj803FFF30 *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 10) {
        return ((Obj803FFF30_f4C *)arg0->f4C)->f9C <= 3;
    }
    return fn_801C8110(arg0, arg1);
}

#pragma cplusplus on
extern "C" void *fn_80138B60(Obj803FFF8C *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_801B4334(s32, s32);
    void fn_8001B480(void *, s32, s32, s32);
    
    extern const u8 lbl_803BF468[];
    extern const f32 lbl_80572D58;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    void *obj;
    s32 ret;
    s32 count;
    s32 len;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803FFF8C);
    arg0->f14 = ((u8 *)lbl_803FFF8C) + 0xC;
    arg0->f34 = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    obj = arg0->f2C;
    count = M2C_FIELD(obj, s32 *, 0x9C);
    ret = fn_801B4334((s32) obj, 0x2710);
    if (ret != 0 && count != 0) {
        len = count * 2 - 1;
        fn_8001B480((void *) (ret + 0x14), 0x3E8, 0x64, len);
        fn_8001B480((void *) (ret + 0x14), 0x3EA, 0x64, len);
    }
    if ((u32) count == 3) {
        if (lbl_8056FF6C == 0) {
            s32 v = ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 + 1;
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f240 = v;
            }
        }
        if (lbl_8056FF6C == 0) {
            ((T_lbl_8056FF68 *)lbl_8056FF68)->f250 = 1;
        }
        obj = arg0->f2C;
        M2C_FIELD(obj, s32 *, 0x48) = 2;
        obj = arg0->f2C;
        M2C_FIELD(obj, s32 *, 0x54) |= 0x10;
        obj = arg0->f2C;
        M2C_FIELD(obj, s32 *, 0xAC) |= 0x200;
        obj = arg0->f2C;
        ((ActorVt *) obj)->v44(0x1B, 1, -1);
    } else {
        s32 a;
        a = 0x1A;
        obj = arg0->f2C;
        if ((u32) count == 1) {
            a = 0x19;
        }
        ((ActorVt *) obj)->v44(a, 1, -1);
    }
    fn_8000ECA8(((u8 *)lbl_803BF468));
    return arg0;
    #pragma cplusplus reset
}

#pragma push
#pragma cplusplus on
extern "C" void *fn_80138CF4(Obj803FFF8C *arg0, s32 arg1) {
    
    extern const u8 lbl_803BF468[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803FFF8C);
        arg0->f14 = ((u8 *)lbl_803FFF8C) + 0xC;
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x19);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
        fn_8000ECA8(((u8 *)lbl_803BF468) + 0x20);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void fn_8001B480(void *, s32, s32, s32);
extern "C" void fn_80138DA8(Obj803FFF8C *arg0) {
    extern const f32 lbl_80572D58;
    extern const f32 lbl_80572D70;
    extern const f32 lbl_80572D74;
    f32 dt;
    s32 flag;
    void *t;

    switch (arg0->f34) {
    case 0:
        fn_801A5B18(arg0->f2C, 6, 0, 0, 1, lbl_80572D58);
        fn_801BFED8(arg0->f2C, ((Obj80406808 *)arg0->f2C)->f7E);
        arg0->f34++;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x38) >= lbl_80572D70) {
            if (!lbl_8056FF40 || !fn_80188764()) flag = 0;
            else flag = (((T_lbl_8056FF40 *)lbl_8056FF40)->f80 & 0x200020) != 0;
            if (flag) {
                t = (void *) fn_801B4334((s32) arg0->f2C, 0x2710);
                fn_8001B480((u8 *) t + 0x14, 0x3E8, 0x64, M2C_FIELD(arg0->f2C, s32 *, 0x9C) * 2);
                fn_8001B480((u8 *) t + 0x14, 0x3EA, 0x64, M2C_FIELD(arg0->f2C, s32 *, 0x9C) * 2);
                arg0->f34++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_80572D74) break;
        arg0->f34++;
    case 2:
        arg0->f4 |= 0x08000000;
        arg0->f34++;
        break;
    }
    if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
    M2C_FIELD(arg0, f32 *, 0x38) += dt;
}

#pragma pop

s32 fn_80138F4C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80138F64(T_fn_80138F64_temp_r4 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80138B60(Obj803FFF8C *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80138B60(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK fn_80138FC4(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013903C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
void *fn_801390AC(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
void fn_80139118(s32 arg0, s32 arg1) {
    M2C_UNK fn_80138FC4(void *, s32);
    fn_80138FC4((void *)(arg0 - 0x34), arg1);
}
void fn_80139120(s32 arg0, s32 arg1) {
    void fn_80138630(s32, s32);
    fn_80138630(arg0 - 0x34, arg1);
}
void fn_80139128(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013903C(void *, s32);
    fn_8013903C((void *)(arg0 - 0x34), arg1);
}

void fn_80139130(s32 arg0) {
    void *fn_80138CF4();
    fn_80138CF4(arg0 - 0x14);
}

void fn_80139138(s32 arg0, s32 arg1) {
    void *fn_801390AC(void *, s32);
    fn_801390AC((char *) arg0 - 0x34, arg1);
}

void fn_80139140(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013953C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x520);
    if (temp_r3 != NULL) {
        fn_8013953C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013953C(void *arg0);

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
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013843C *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8013843C_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8013843C_f21C *)table)->f1C + index * 12;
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

s32 fn_8001B354(void *,s32);

/* data (moved from auto_data/rodata_803BEFD0.c) */
#pragma cplusplus off
const u32 lbl_803BF458[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0
};
const u8 lbl_803BF468[64] = "[SLG][Think] Start Kodoku osen.\0[SLG][Think] End Kodoku osen.";

/* data (moved from auto_data/sdata2_80572CD8.c) */
const f32 lbl_80572D58 = 0.0f;
const f32 lbl_80572D5C = 8.0f;
const f32 lbl_80572D60 = 7.0f;
const f32 lbl_80572D64 = 1.0f;
const f32 lbl_80572D68 = -1.0f;
const f32 lbl_80572D6C = 0.033333335f;
const f32 lbl_80572D70 = 10.0f;
const f32 lbl_80572D74 = 140.0f;
