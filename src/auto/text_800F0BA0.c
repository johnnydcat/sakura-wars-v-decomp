/* Functions from 0x800F0BA0 to 0x800F0E94, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803F7E18[];
extern void *lbl_803F7E78[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void * fn_800F0BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800F0CA8(void *arg0, s32 arg1);
void fn_800F0D20(void);
M2C_UNK fn_800F0D24(void *arg0, s32 arg1);
s32 fn_800F0D9C(void *arg0, s32 arg1);
void fn_800F0E0C(s32 arg0);
void fn_800F0E14(s32 arg0, s32 arg1);
void fn_800F0E1C(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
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
void *lbl_803F7E18[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0D9C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0E14, (void *)fn_8019A3D0, (void *)fn_800F0E1C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800F0CA8 };
void *lbl_803F7E78[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0D24, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0E0C, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F0BE4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

#pragma cplusplus on

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

void *fn_800F0BA0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7E78);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7E78) + 0x38;
    return arg0;
}

void *fn_800F0BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F0C64();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F0C64(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void * fn_800F0C64(void *arg0);
void *fn_800F0C64(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7E18);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7E18) + 0x38;
    return arg0;
}

#pragma push
#pragma cats on
#pragma opt_lifetimes off

void fn_800F0CA8(void *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern M2C_UNK lbl_8056FFBC;

    void *other;
    void *obj;
    s32 type;
    void *p;

    obj = M2C_FIELD(arg0, void **, 0x4C);
    type = M2C_FIELD(obj, s32 *, 0x94);
    if (type == 0x66) {
        if (arg1 != 0x2E) goto out;
    } else if (type == 0x6E) {
        if (arg1 != 0x30) goto out;
    }
    p = (void *) lbl_8056FF88;
    other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    if (p != NULL) {
        p = M2C_FIELD(p, void **, 0x88);
    } else {
        p = NULL;
    }
    if (p != NULL) {
        fn_801AF724(p, M2C_FIELD(obj, s32 *, 0x90), M2C_FIELD(other, s32 *, 0x90), 0, 1,
                    95.0f, 0.0f, 0.0f);
    }
out:
    return;
}
#pragma pop

void fn_800F0D20(void) {

}

M2C_UNK fn_800F0D24(void *arg0, s32 arg1) {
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

s32 fn_800F0D9C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

void fn_800F0E0C(s32 arg0) {
    M2C_UNK fn_800F0D24();
    fn_800F0D24(arg0 - 0x34);
}

void fn_800F0E14(s32 arg0, s32 arg1) {
    s32 fn_800F0D9C(void *, s32);
    fn_800F0D9C((char *) arg0 - 0x34, arg1);
}

void fn_800F0E1C(s32 arg0, s32 arg1) {
    void fn_800F0CA8(void *, s32);
    fn_800F0CA8((char *) arg0 - 0x34, arg1);
}

void fn_800F0E24(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0E94();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0E94(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F0E94(void *arg0);

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

