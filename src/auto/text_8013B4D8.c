/* Functions from 0x8013B4D8 to 0x8013B974, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_80400588[];
extern void *lbl_804005DC[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
s32 fn_8013B55C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_8013B5F0(void *arg0);
void fn_8013B754(void *arg0);
M2C_UNK fn_8013B80C(void *arg0, s32 arg1);
M2C_UNK fn_8013B884(void *arg0, s32 arg1);
void fn_8013B8F4(s32 arg0);
void fn_8013B8FC(s32 arg0, s32 arg1);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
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
extern void fn_801BC2B8();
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
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80400588[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B884, (void *)fn_8013B754, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B8FC, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_804005DC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B80C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_8013B5F0, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013B8F4, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8013B55C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

#pragma cplusplus reset

M2C_UNK fn_801A3E10(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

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

void *fn_8013B4D8(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    
    extern const f32 lbl_80572DA0;
    s32 id;

    fn_801A3E10(arg0);
    id = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_804005DC);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_804005DC) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572DA0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    if (id == 0x4E23) {
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x64;
    } else if (id == 0x4E25) {
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0x65;
    }
    return arg0;
}

s32 fn_8013B55C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8013B6CC();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013B6CC(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_8013B5F0(void *arg0) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801A5624(s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572DA0;
    extern const f32 lbl_80572DA4;
    s32 state;

    if (M2C_FIELD(arg0, u32 *, 0xAC) & 0x80) {
        state = M2C_FIELD(arg0, s32 *, 0x4CC);
        if (state >= 0 && M2C_FIELD(arg0, f32 *, 0x4D0) <= lbl_80572DA0) {
            fn_801A1818(state, 0, 0, -1, lbl_80572DA0);
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572DA4;
        }
    } else if (M2C_FIELD(arg0, f32 *, 0x4D0) > lbl_80572DA0) {
        fn_801A1880(M2C_FIELD(arg0, s32 *, 0x4CC));
        M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572DA0;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4D0) > lbl_80572DA0) {
        u32 masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        f32 step = masked == 0x0ED00000 ? lbl_80572DA0 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x4D0) -= step;
    }
    fn_801A5624((s32) arg0);
}

void * fn_8013B6CC(void *arg0);
void *fn_8013B6CC(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    
    extern const f32 lbl_80572DA0;
    void *temp_r4;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_80400588);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_80400588) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572DA0;
    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r4, s32 *, 0x94) == 0x4E23 && (M2C_FIELD(temp_r4, s32 *, 0xAC) & 0x40)) {
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x18;
    } else {
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    }
    return arg0;
}

void fn_8013B754(void *arg0) {
    M2C_UNK fn_80192DD4(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572DA0;
    extern const f32 lbl_80572DA8;
    extern const f32 lbl_80572DAC;
    extern const f32 lbl_80572DB0;
    void *p;
    f32 dt;
    f32 t;

    switch (M2C_FIELD(arg0, s32 *, 0x74)) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1A4) = M2C_FIELD(arg0, f32 *, 0x78) * lbl_80572DAC + lbl_80572DA8;
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            dt = lbl_80572DA0;
        } else {
            dt = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x78) += lbl_80572DB0 * dt;
        if (M2C_FIELD(arg0, f32 *, 0x78) >= lbl_80572DA8) {
            M2C_FIELD(arg0, s32 *, 0x74) += 1;
        }
        t = M2C_FIELD(arg0, f32 *, 0x78);
        if (t > lbl_80572DA8) {
            t = lbl_80572DA8;
        }
        if (t < lbl_80572DA0) {
            t = lbl_80572DA0;
        }
        M2C_FIELD(arg0, f32 *, 0x78) = t;
        break;
    case 1:
        fn_80192DD4(arg0);
        break;
    }
}

M2C_UNK fn_8013B80C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013B884(void *arg0, s32 arg1) {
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

void fn_8013B8F4(s32 arg0) {
    M2C_UNK fn_8013B80C();
    fn_8013B80C(arg0 - 0x34);
}

void fn_8013B8FC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8013B884(void *, s32);
    fn_8013B884((void *)(arg0 - 0x34), arg1);
}

void fn_8013B904(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8013B974();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x508);
    if (temp_r3 != NULL) {
        fn_8013B974(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8013B974(void *arg0);

/* data (moved from auto_data/sdata2_80572DA0.c) */
const f32 lbl_80572DA0 = 0.0f;
const f32 lbl_80572DA4 = 25.0f;
const f32 lbl_80572DA8 = 1.0f;
const f32 lbl_80572DAC = -1.0f;
const f32 lbl_80572DB0 = 0.033333335f;
