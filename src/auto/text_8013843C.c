/* Functions from 0x8013843C to 0x8013953C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FFF30[];
extern void *lbl_803FFF8C[];
extern void *lbl_803FFFB8[];
extern void *lbl_8040000C[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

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
s32 fn_80138744(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_80138804(s32 arg0);
void fn_801388CC(void *arg0);
s32 fn_80138B2C(void *arg0, s32 arg1);
void *fn_80138CF4(void *arg0, s32 arg1);
void fn_80138DA8(void *arg0);
s32 fn_80138F4C(s32 arg0, s32 arg1);
s32 fn_80138F64(void *arg0, s32 arg1);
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

void *fn_8013843C(void *arg0) {
    
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *obj;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_8040000C);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_8040000C) + 0x38;
    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r4 = 0;
            } else {
                var_r4 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r4 = 0;
        }
    }
    obj = fn_801B3700(arg0, var_r4, 0x2710, 0);
    M2C_FIELD(obj, s32 *, 0x110) = 0xBB8;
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
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
            return;
        }
        M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        fn_801C8D28((void *)arg0);
        fn_8039E270((void *)(p + 0x114), (void *)(arg0 + 0x150));
        M2C_FIELD(p, s32 *, 0xE8) |= 2;
        fn_803ABC68((void *)arg0);
    }
}

s32 fn_801385D8(void);
s32 fn_801385D8(void) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r3;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = NULL;
    }
    if (M2C_FIELD(var_r3, s32 *, 0x4C) & 2) {
        return 0;
    }
    temp_r0 = M2C_FIELD(lbl_8056FF68, s32 *, 0);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 8);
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
            M2C_FIELD(lbl_8056FF68, s32 *, 0x250) = 0;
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
        if (M2C_FIELD(arg0, u32 *, 0xAC) & 1) {
            fn_801B3A84(arg0, 0x2710);
        } else {
            count = M2C_FIELD(arg0, u32 *, 0x9C);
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

s32 fn_80138744(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80138868(void *, void *, s32, s32, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        if (M2C_FIELD(arg0, u32 *, 0x9C) >= 3 && lbl_8056FF6C == 0) {
            v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240) - 1;
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = v;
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
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FFF30);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FFF30) + 0x38;
    }
    return temp_r3;
}

void * fn_80138868(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_80138868(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8();
    
    extern const f32 lbl_80572D58;

    fn_80192BB8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FFFB8);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FFFB8) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572D58;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80572D58;
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x18;
    return arg0;
}

void fn_801388CC(void *arg0) {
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

    obj = (u8 *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    if (obj == NULL) {
        fn_80192DD4(arg0);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x74)) {
    case 0:
        CallUnk4CCV06(obj + 0x14, 0x3EA);
        SelectionSet(obj, 0x3E9);
        n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x9C);
        if (n > 3) n = 3;
        if (n < 0) n = 0;
        fn_8001B480((s32)(obj + 0x14), 0x3E9, 0x64, n);
        fn_801A1818(0x1F, 0, 1, -1, lbl_80572D58);
        M2C_FIELD(arg0, s32 *, 0x74)++;
        break;
    case 1:
        if (fn_8001B354(obj + 0x14, 0x3E9) != 0) break;
        M2C_FIELD(arg0, f32 *, 0x7C) = lbl_80572D58;
        M2C_FIELD(arg0, s32 *, 0x74)++;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x7C) < lbl_80572D5C) break;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
        M2C_FIELD(arg0, s32 *, 0x74)++;
    case 3:
        fn_80192DD4(arg0);
        break;
    }
    if (M2C_FIELD(arg0, f32 *, 0x7C) >= lbl_80572D60) {
        f32 a = M2C_FIELD(arg0, f32 *, 0x78) * lbl_80572D68 + lbl_80572D64;
        c = (*(const Vec4f *)lbl_803BF458);
        M2C_FIELD(obj, s32 *, 0xA4) = 1;
        c.w = a;
        M2C_FIELD(obj, f32 *, 0xB4) = c.w;
        M2C_FIELD(obj, f32 *, 0xA8) = c.x;
        M2C_FIELD(obj, f32 *, 0xAC) = c.y;
        M2C_FIELD(obj, f32 *, 0xB0) = c.z;
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
        else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        v = M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572D6C * dt + M2C_FIELD(arg0, f32 *, 0x78);
        if (v > lbl_80572D64) v = lbl_80572D64;
        if (v < lbl_80572D58) v = lbl_80572D58;
        M2C_FIELD(arg0, f32 *, 0x78) = v;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x7C) += dt;
}

s32 fn_80138B2C(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 10) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x9C) <= 3;
    }
    return fn_801C8110(arg0, arg1);
}

#pragma cplusplus on
extern "C" void *fn_80138B60(void *arg0, void *arg1, s32 arg2) {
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
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FFF8C);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FFF8C) + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    count = M2C_FIELD(obj, s32 *, 0x9C);
    ret = fn_801B4334((s32) obj, 0x2710);
    if (ret != 0 && count != 0) {
        len = count * 2 - 1;
        fn_8001B480((void *) (ret + 0x14), 0x3E8, 0x64, len);
        fn_8001B480((void *) (ret + 0x14), 0x3EA, 0x64, len);
    }
    if ((u32) count == 3) {
        if (lbl_8056FF6C == 0) {
            s32 v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240) + 1;
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = v;
            }
        }
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x250) = 1;
        }
        obj = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(obj, s32 *, 0x48) = 2;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(obj, s32 *, 0x54) |= 0x10;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        M2C_FIELD(obj, s32 *, 0xAC) |= 0x200;
        obj = M2C_FIELD(arg0, void **, 0x2C);
        ((ActorVt *) obj)->v44(0x1B, 1, -1);
    } else {
        s32 a;
        a = 0x1A;
        obj = M2C_FIELD(arg0, void **, 0x2C);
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
extern "C" void *fn_80138CF4(void *arg0, s32 arg1) {
    
    extern const u8 lbl_803BF468[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FFF8C);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FFF8C) + 0xC;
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
#pragma opt_common_subs off
extern "C" void fn_80138DA8(void *arg0) {
    extern const f32 lbl_80572D58;    extern const f32 lbl_80572D70;    extern const f32 lbl_80572D74;
    f32 dt;
    s32 flag;
    void *t;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572D58);
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, s32 *, 0x34)++;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x38) >= lbl_80572D70) {
            if (!lbl_8056FF40 || !fn_80188764()) flag = 0;
            else flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (flag) {
                t = (void *) fn_801B4334((s32) M2C_FIELD(arg0, void **, 0x2C), 0x2710);
                fn_8001B480((u8 *) t + 0x14, 0x3E8, 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x9C) * 2);
                fn_8001B480((u8 *) t + 0x14, 0x3EA, 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x9C) * 2);
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_80572D74) break;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2:
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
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

s32 fn_80138F64(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_80138B60(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_80138B60(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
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
