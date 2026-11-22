/* Functions from 0x8010B43C to 0x8010C708, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_80572758;
extern const f32 lbl_8057275C;
extern const f32 lbl_80572760;
extern const f32 lbl_80572764;
extern const f32 lbl_80572768;
extern const f32 lbl_8057276C;
extern const f32 lbl_80572770;
extern const f32 lbl_80572774;
extern const f32 lbl_80572778;

extern void *lbl_803FB838[];
extern void *lbl_803FB894[];
extern void *lbl_803FB8C0[];
extern void *lbl_803FB920[];
extern void *lbl_803FB980[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
s32 fn_800F02DC(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0478(s32 arg0);
void fn_800F0D20(void);
s32 fn_8010B4A0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_8010B590(s32 arg0);
void fn_8010B5F4(void *arg0, s32 arg1);
void fn_8010B7D4(void *arg0);
void fn_8010B860(void *arg0);
s32 fn_8010B8E8(s32 arg0, s32 arg1);
s32 fn_8010B93C(void *arg0, s32 *arg1);
s32 fn_8010B9B8(void *arg0, s32 *arg1);
void fn_8010BBB4(void *arg0);
void fn_8010BBF4(void *arg0,s32 arg1);
void fn_8010BD14(void *arg0);
void fn_8010BF38(void *arg0);
void fn_8010BFAC(void *arg0);
void fn_8010BFFC(void *arg0, s32 arg1);
s32 fn_8010C13C(void *arg0, s32 arg1);
M2C_UNK fn_8010C250(void *arg0, s32 arg1);
void fn_8010C2CC(void *arg0);
s32 fn_8010C41C(s32 arg0, s32 arg1);
s32 fn_8010C434(void *arg0, s32 arg1);
M2C_UNK fn_8010C494(void *arg0, s32 arg1);
M2C_UNK fn_8010C50C(void *arg0, s32 arg1);
M2C_UNK fn_8010C57C(void *arg0, s32 arg1);
M2C_UNK fn_8010C5EC(s32 arg0, s32 arg1);
void fn_8010C658(s32 arg0, s32 arg1);
void fn_8010C660(s32 arg0);
void fn_8010C668(s32 arg0, s32 arg1);
void fn_8010C670(s32 arg0);
void fn_8010C678(s32 arg0, s32 arg1);
void fn_8010C680(s32 arg0, s32 arg1);
void fn_8010C688(s32 arg0);
void fn_8010C690(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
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
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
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
void *lbl_803FB838[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C5EC, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C690, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8010C434, (void *)fn_8010C13C, (void *)fn_8010C41C, (void *)fn_801C7CC8 };
void *lbl_803FB894[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C250, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C688, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8010C2CC, (void *)fn_800F02D8, (void *)fn_800F02D4 };
void *lbl_803FB8C0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C57C, (void *)fn_8010BFAC, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010BF38, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C678, (void *)fn_8019A3D0, (void *)fn_8010C680, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_8010BFFC };
void *lbl_803FB920[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C50C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8010BBB4, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C668, (void *)fn_8019A3D0, (void *)fn_8010C670, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8010BD14, (void *)fn_8010BBF4 };
void *lbl_803FB980[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C494, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_8010C658, (void *)fn_800F0478, (void *)fn_8010C660, (void *)fn_8010B5F4, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8010B4A0, (void *)fn_8010B7D4, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_8010B8E8, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_8010B590, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_8010B860, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_8010B93C, (void *)fn_8010B9B8, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

s32 fn_801CC084(s32);

void fn_8039E528();

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_8000D760(s32);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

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

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_80147574(void *, s32);
extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

static inline void Actor_CallC8D28(void *arg0) {
    M2C_UNK fn_801C8D28();
    fn_801C8D28(arg0);
}

extern M2C_UNK lbl_8056FF88;

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

void *fn_8010B43C(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FB980);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FB980) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    return arg0;
}

s32 fn_8010B4A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8010BA78(void *);
    void *fn_8001787C(s32);
    void *fn_8010BB70();
    void *fn_8010BEE0();
    void *obj;
    u32 flags;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 14) {
        if (fn_8010BA78(arg0) != 0) {
            flags = M2C_FIELD(arg0, u32 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
            M2C_FIELD(arg0, u32 *, 0xA4) = flags & ~0x04000000;
            obj = fn_8001787C(0x88);
            if (obj != NULL) {
                obj = fn_8010BEE0(obj, arg0, arg1, arg2, arg3);
            }
            return (s32)obj;
        }
        flags = M2C_FIELD(arg0, u32 *, 0xA4);
        M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
        M2C_FIELD(arg0, u32 *, 0xA4) = flags | 0x04000000;
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            obj = fn_8010BB70(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

void *fn_8010B590(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803FB838);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803FB838) + 0x38;
    }
    return temp_r3;
}

void fn_8010B5F4(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_801BE694(void *, void *);
    M2C_UNK fn_801BE51C(void *);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *obj;
    void *dst;
    void *src;
    s32 b;
    s32 a;
    void *r;

    if (arg1 == 0x10 && (M2C_FIELD(arg0, s32 *, 0xAC) & 2) != 0) {
        obj = M2C_FIELD(arg0, void **, 0x46C);
        if (obj != NULL) {
            fn_801C8D28(obj);
            fn_8039E528((u8 *)arg0 + 0xBC, (u8 *)obj + 0x150);
            M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
        }
    }
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0x10:
        if ((M2C_FIELD(arg0, s32 *, 0xAC) & 2) != 0 && (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000) != 0) {
            dst = M2C_FIELD(arg0, void **, 0x46C);
            if ((M2C_FIELD(dst, s32 *, 0xA4) & 0x01000000) == 0) {
                src = (void *) M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
                if (src == NULL || (u32)src != (u32)dst) {
                    M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xBC);
                    M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0xC0);
                    M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xC4);
                    M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0xC8);
                    a = M2C_FIELD(dst, s32 *, 0xA4) | 0x02000000;
                    M2C_FIELD(dst, s32 *, 0xA4) = a;
                    b = M2C_FIELD(dst, s32 *, 0xB0) | 0x40;
                    M2C_FIELD(dst, s32 *, 0xB0) = b;
                    M2C_FIELD(dst, s32 *, 0xEC) = M2C_FIELD(arg0, s32 *, 0xEC);
                    M2C_FIELD(dst, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0xF0);
                    M2C_FIELD(dst, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0xF4);
                    M2C_FIELD(dst, s32 *, 0xF8) = M2C_FIELD(arg0, s32 *, 0xF8);
                    M2C_FIELD(dst, s32 *, 0xA4) = a;
                    M2C_FIELD(dst, s32 *, 0xB0) = b;
                    fn_801C8D28(dst);
                }
            }
        }
        break;
    case 0x44:
        if (fn_801BE694(arg0, (void *) M2C_FIELD(lbl_8056FFBC, s32 *, 0x6C)) != 0) {
            fn_801AF86C(lbl_8056FF88 != 0 ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x88) : 0,
                        M2C_FIELD((void *) M2C_FIELD(lbl_8056FFBC, s32 *, 0x6C), s32 *, 0x4C0),
                        M2C_FIELD(arg0, s32 *, 0x90), lbl_80572758);
        }
        break;
    case 0x4D:
        r = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x2A0), 0);
        if (r != NULL && fn_801BE694(arg0, r) != 0) {
            fn_801BE51C(arg0);
        }
        break;
    }
}

void fn_8010B7D4(void *arg0) {
    s32 fn_8010BA78(void *);
    M2C_UNK fn_801BF250();
    extern s32 lbl_8056FFBC;
    s32 *temp_r3;
    s32 var_r0;

    fn_801BF250(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, s32 **, 0xD40);
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (fn_8010BA78(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0xA4) &= 0xF7FFFFFF;
            } else {
                M2C_FIELD(arg0, s32 *, 0xA4) |= 0x08000000;
            }
        }
    }
}

void fn_8010B860(void *arg0) {
    M2C_UNK fn_801C0258();
    extern const f32 lbl_803C4938[4];
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x3B4) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x8C);
        M2C_FIELD(temp_r5, f32 *, 0x4EC) = lbl_803C4938[0];
        M2C_FIELD(temp_r5, f32 *, 0x4F0) = lbl_803C4938[1];
        M2C_FIELD(temp_r5, f32 *, 0x4F4) = lbl_803C4938[2];
        M2C_FIELD(temp_r5, f32 *, 0x4F8) = lbl_803C4938[3];
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4D0) != 0) {
        fn_801C0258(arg0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x8C);
    M2C_FIELD(temp_r5, f32 *, 0x4EC) = lbl_803C4938[0];
    M2C_FIELD(temp_r5, f32 *, 0x4F0) = lbl_803C4938[1];
    M2C_FIELD(temp_r5, f32 *, 0x4F4) = lbl_803C4938[2];
    M2C_FIELD(temp_r5, f32 *, 0x4F8) = lbl_803C4938[3];
}

s32 fn_8010B8E8(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 fn_801BE694();
    if (fn_801BE694() != 0) {
        return 0;
    }
    return fn_801A7E28(arg0, arg1);
}

s32 fn_8010B93C(void *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801BE694(void *, void *);
    extern const char lbl_803BCA90[];
    void *temp_r31;

    *arg1 = -1;
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
        temp_r31 = M2C_FIELD(arg0, void **, 0x46C);
        if (fn_801BE694(arg0, temp_r31) != 0) {
            *arg1 = M2C_FIELD(temp_r31, s32 *, 0x90);
        } else {
            fn_8000ED4C((char *) lbl_803BCA90, *arg1);
        }
    }
    return 4;
}

s32 fn_8010B9B8(void *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern const char lbl_803BCA90[];
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    if (*arg1 >= 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, *arg1);
        if ((M2C_FIELD(arg0, volatile s32 *, 0xAC) & 2) && temp_r3 != 0) {
            M2C_FIELD(arg0, s32 *, 0xAC) &= ~2;
            fn_801BE438((s32) arg0, temp_r3);
        } else {
            fn_8000ED4C((char *) (lbl_803BCA90 + 0x32), *arg1);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
        fn_8000ED4C((char *) (lbl_803BCA90 + 0x68));
    }
    return 4;
}
s32 fn_8010BA78(void *arg0);
s32 fn_8010BA78(void *arg0) {
    extern s32 lbl_8056FFBC;
    s32 fn_801CC084(s32);
    u32 fn_800B4718(void *);
    void *obj;
    void *mgr;
    u32 count;
    s32 used;
    void **first;
    void **p;
    s32 id;
    s32 flag;
    s32 limit;
    u32 i;
    first = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
    if (first != NULL) {
        obj = *first;
    } else {
        obj = NULL;
    }
    flag = fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0;
    if (!flag) {
        return 0;
    }
    id = M2C_FIELD(obj, s32 *, 0x94);
    if (id == 1 || id == 7) {
        return 0;
    }
    if (M2C_FIELD(obj, u32 *, 0xAC) & 4) {
        return 0;
    }
    mgr = (void *)lbl_8056FFBC;
    used = 0;
    count = M2C_FIELD(mgr, u32 *, 0x3B4);
    limit = fn_800B4718((u8 *)M2C_FIELD(arg0, void **, 0x238) + 0x7AC);
    p = (void **)((u8 *)mgr + 0x228);
    for (i = 0; i < count; i++, p++) {
        if (M2C_FIELD(*p, u32 *, 0xAC) & 4) {
            used++;
            if (used >= limit) {
                return 0;
            }
        }
    }
    return 1;
}

void * fn_8010BB70(void *arg0);
void *fn_8010BB70(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB920);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB920) + 0x38;
    return arg0;
}

void fn_8010BBB4(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8018CC3C();

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    fn_8018CC3C(arg0);
}

void fn_8010BBF4(void *arg0,s32 arg1) {
 M2C_UNK fn_801B3A84(s32,s32);
 u32 fn_801B2D10(void*,s32);
 void *fn_801B3700(void*,s32,s32,s32);
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK fn_801C8D28(void*);
 M2C_UNK fn_8039E270(void*,void*);
  void *node;
 void *p;
 void *q;
 u32 index;
 s32 id;
 if((u32)(arg1-0x2C)<=2) {
 fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),100000);
 node=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(node,void**,0x21C)==0) id=0;
 else {
 index=fn_801B2D10(node,0x43);
 p=M2C_FIELD(node,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(p,void**,0x18),u32*,8)) q=0;
 else q=(u8*)M2C_FIELD(p,void**,0x1C)+index*12;
 if(q) {if(M2C_FIELD(q,u8*,9)==0) id=0; else id=M2C_FIELD(q,s32*,4);}else id=0;
 }
 node=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),id,100000,1);
 if(node) {
 fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(node,s32*,0xEC),M2C_FIELD(arg0,s32*,0x60)*10+300,1);
 arg0=M2C_FIELD(arg0,void**,0x4C);
 fn_801C8D28(arg0);
 fn_8039E270((u8*)node+0x114,(u8*)arg0+0x150);
 M2C_FIELD(node,u32*,0xE8)|=2;
 }
 }
}

void fn_8010BD14(void *arg0) {
    f32 fn_8039E128(f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern s32 lbl_8056FFBC;
    u32 count;
    s32 j;
    void *item;
    void **list;
    void *mgr;
    u32 i;
    s32 mode;
    f32 step, range, one, t, lo, hi;
    f32 a, b;
    void *o;
    s32 ia, ib;

    count = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if (lbl_8056FF88 != 0) {
        mgr = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        mgr = NULL;
    }
    if (mgr != NULL) {
        fn_801AF97C(mgr, 0);
        step = lbl_8057276C;
        one = lbl_80572770;
        for (i = 0; i < count; i++) {
            mode = M2C_FIELD(arg0, s32 *, 0x60);
            item = *list;
            switch ((u32) mode) {
            case 0:
            case 1:
                if (mode == 0) {
                    lo = lbl_8057275C;
                    hi = lbl_80572760;
                } else {
                    lo = lbl_80572764;
                    hi = lbl_80572768;
                }
                t = fn_801AFD10(mgr, M2C_FIELD(arg0, void **, 0x4C), item, 0, mode, 1);
                range = hi - lo;
                for (j = 0; j < 8; j++) {
                    a = lo + fn_8039E128(range * step);
                    b = j == 0 ? t : lbl_80572758;
                    fn_801AF724(mgr, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(item, s32 *, 0x90), 0, 1,
                                a, b, lbl_80572758);
                    lo += range * step;
                }
                break;
            case 2:
                o = M2C_FIELD(arg0, void **, 0x4C);
                ia = M2C_FIELD(o, s32 *, 0x90);
                ib = M2C_FIELD(item, s32 *, 0x90);
                fn_801AF724(mgr, ia, ib, 0, 1,
                            one, fn_801AFD10(mgr, o, item, 0, mode, 1), lbl_80572758);
                break;
            }
            list++;
        }
    }
}

void * fn_8010BEE0(void *arg0);
void *fn_8010BEE0(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FB8C0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FB8C0) + 0x38;
    *(s32 *)((char *)arg0 + 0x70) = 1;
    *(s32 *)((char *)arg0 + 0x48) |= 0x130;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8010C0B4(void *);
extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" void fn_8010BF38(void *arg0) {

    fn_8010C0B4(arg0);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    fn_801A5B18(M2C_FIELD(arg0, void **, 0x4C), 5, 0, 0, 1, lbl_80572758);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x44);
    ((void (*)(void *)) fn_8018CC3C)(arg0);
}
#pragma cplusplus reset

void fn_8010BFAC(void *arg0) {
    M2C_UNK fn_8010C0B4(void *);

    fn_8018CEA4();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000) && !(M2C_FIELD(arg0, f32 *, 0x64) < lbl_80572774)) {
        fn_8010C0B4(arg0);
    }
}

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK fn_801B3BDC(s32);

extern "C" void fn_8010BFFC(void *arg0, s32 arg1) {
    void *temp_r31;
    void *temp_r30;

    if (arg1 == 0x2C) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
        M2C_FIELD(arg0, f32 *, 0x68) = lbl_80572778;
        fn_801B3BDC(M2C_FIELD(arg0, s32 *, 0x4C));
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x44, 1, -1);
        temp_r31 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x44);
        if (temp_r31 != NULL) {
            temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
            Actor_CallC8D28(temp_r30);
            fn_8039E270((u8 *) temp_r31 + 0x114, (u8 *) temp_r30 + 0x150);
            M2C_FIELD(temp_r31, s32 *, 0xE8) |= 2;
        }
    }
}
#pragma pop

M2C_UNK fn_8010C0B4(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern s32 lbl_8056FFBC;
    void *temp_r3;
    if (!(((volatile u32 *)((u8 *)arg0 + 4))[0] & 1)) {
        M2C_FIELD(arg0, s32 *, 4) |= 1;
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x45, 0, -1);
        fn_801BE438(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0xBB4));
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
        Actor_CallC8D28(M2C_FIELD(arg0, void **, 0x4C));
    }
}

s32 fn_8010C13C(void *arg0, s32 arg1) {
s32 fn_801C8110(void *, s32);
switch(arg1) {
case 3: if(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0xAC)&2) return 0; break;
case 10: return !(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0xAC)&2) ? 0 : M2C_FIELD((u8 *)arg0+(arg1<<2),s32 *,0x60)<=0;
}
return fn_801C8110(arg0,arg1);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801474CC(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801B3040(void *, s32, s32);
extern "C" M2C_UNK fn_8010C1A4(void *arg0, void *arg1, s32 arg2) {
    
    s32 temp_r3;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FB894);
    M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FB894) + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x2C), 0x46, 1, -1);
    temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x46);
    if (temp_r3 != 0) {
        fn_801B3040((void *) temp_r3, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), -1);
    }
    M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
    return (M2C_UNK) arg0;
}

extern "C" M2C_UNK fn_8010C250(void *arg0, s32 arg1) {

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FB894);
        M2C_FIELD(arg0, void **, 0x14) = ((u8 *)lbl_803FB894) + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x46);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern "C" void fn_8010C2CC(void *arg0) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
    M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
    M2C_UNK fn_801B3688(s32,s32);
    extern s32 lbl_8056FF88;    extern s32 lbl_8056FFBC;
    void *obj;
    void *owner;
    f32 angle;
    switch(M2C_FIELD(arg0,s32*,0x34)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),6,0,0,1,lbl_80572758);
        obj=M2C_FIELD(arg0,void**,0x2C);
        fn_801BFED8(obj,M2C_FIELD(obj,s16*,0x7E));
        M2C_FIELD(arg0,s32*,0x34)++;
        break;
    case 1:
        if(fn_801B3688(M2C_FIELD(arg0,s32*,0x2C),0x46)) {
            angle=-fn_800B4758(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x238)+0x7B4);
            owner=lbl_8056FF88 ? M2C_FIELD((void*)lbl_8056FF88,void**,0x88):0;
            obj=M2C_FIELD(arg0,void**,0x2C);
            fn_801AF724(owner,M2C_FIELD(obj,s32*,0x90),M2C_FIELD(M2C_FIELD(obj,void**,0x46C),s32*,0x90),0,1,lbl_80572758,angle,lbl_80572758);
            obj=M2C_FIELD(arg0,void**,0x2C);
            ((ActorVt *)obj)->v18(0xE);
            M2C_FIELD(arg0,s32*,0x34)++;
        }
        break;
    case 2:
        if(M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)!=2) {
            fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),5,0,0,1,lbl_80572758);
            M2C_FIELD(arg0,s32*,4)|=0x08000000;
            M2C_FIELD(arg0,s32*,0x34)++;
        }
        break;
    }
}

#pragma cplusplus reset

s32 fn_8010C41C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_8010C434(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_8010C1A4(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *)fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0 + 0x34;
        }
        return fn_8010C1A4(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32)temp_r3;
}

M2C_UNK fn_8010C494(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C50C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C57C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C5EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *p;

    p = (void *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            fn_8019A2F0((char *) p + 0x34, 0);
            fn_80017824(p, 0);
        }
        if (arg1 > 0) {
            fn_80017884(p);
        }
    }
    return arg0;
}

void fn_8010C658(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C494(void *, s32);
    fn_8010C494((void *)(arg0 - 0x34), arg1);
}

void fn_8010C660(s32 arg0) {
    void fn_8010B5F4();
    fn_8010B5F4(arg0 - 0x34);
}

void fn_8010C668(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C50C(void *, s32);
    fn_8010C50C((void *)(arg0 - 0x34), arg1);
}

void fn_8010C670(s32 arg0) {
    void fn_8010BBF4();
    fn_8010BBF4(arg0 - 0x34);
}

void fn_8010C678(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C57C(void *, s32);
    fn_8010C57C((void *)(arg0 - 0x34), arg1);
}

void fn_8010C680(s32 arg0, s32 arg1) {
    void fn_8010BFFC(void *, s32);
    fn_8010BFFC((void *)(arg0 - 0x34), arg1);
}

void fn_8010C688(s32 arg0) {
    M2C_UNK fn_8010C250();
    fn_8010C250(arg0 - 0x14);
}

void fn_8010C690(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C5EC(s32, s32);
    fn_8010C5EC(arg0 - 0x34, arg1);
}

void fn_8010C698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8010C9A0(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8010C9A0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 fn_8010C9A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 fn_8019F2E8(s32, s32, s32);

f32 fn_800B4758(s32);
M2C_UNK fn_801AF86C(s32, s32, s32, f32);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572758 = 0.0f;  /* 0x80572758 */
const f32 lbl_8057275C = 8.0f;  /* 0x8057275C */
const f32 lbl_80572760 = 20.0f;  /* 0x80572760 */
const f32 lbl_80572764 = 4.0f;  /* 0x80572764 */
const f32 lbl_80572768 = 16.0f;  /* 0x80572768 */
const f32 lbl_8057276C = 0.125f;  /* 0x8057276C */
const f32 lbl_80572770 = 40.0f;  /* 0x80572770 */
const f32 lbl_80572774 = 108.0f;  /* 0x80572774 */
const f32 lbl_80572778 = 150.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
const char lbl_803BCA90[152] = "[SLG][Unit] Yubirobo SuspendChar() Error. Unit:%d\000[SLG][Unit] Yubirobo ResumeChar() Unit Error. Unit:%d\000[SLG][Unit] Yubirobo ResumeChar() Flag Error.";
