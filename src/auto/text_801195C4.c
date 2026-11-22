/* Functions from 0x801195C4 to 0x80119E18, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_805728C0;
extern const f32 lbl_805728C4;

extern void *lbl_803FD0C8[];
extern void *lbl_803FD120[];
extern void *lbl_803FD180[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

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
void fn_800F0D20(void);
s32 fn_8011961C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80119850(void *arg0);
void fn_8011988C(void *arg0);
void fn_80119944(void *arg0, s32 arg1);
void fn_80119B6C(void *arg0);
M2C_UNK fn_80119C30(void *arg0, s32 arg1);
M2C_UNK fn_80119CA8(void *arg0, s32 arg1);
M2C_UNK fn_80119D18(void *arg0, s32 arg1);
void fn_80119D88(s32 arg0, s32 arg1);
void fn_80119D90(s32 arg0, s32 arg1);
void fn_80119D98(s32 arg0);
void fn_80119DA0(s32 arg0, s32 arg1);
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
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
void *lbl_803FD0C8[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119D18, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80119B6C, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119DA0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803FD120[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119CA8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8011988C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80119850, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119D90, (void *)fn_8019A3D0, (void *)fn_80119D98, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80119944 };
void *lbl_803FD180[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80119C30, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80119D88, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011961C, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK fn_801AF97C(void *,s32);

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801B3A84(s32, s32);

extern "C" M2C_UNK fn_801C19FC(s32);

#pragma cplusplus reset

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8(void *, s32);
    fn_801C19C8(arg0, arg1);
}

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801C19C8(void *, s32);

void *fn_801195C4(void *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FD180);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FD180) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 0x200000);
    return arg0;
}

s32 fn_8011961C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80119804();
    void *fn_80119B14();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 0xE:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_80119804((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_80119B14((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void * fn_80119804(void *arg0);
void *fn_80119804(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FD120);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FD120) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_80119850(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_8011988C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = M2C_FIELD(arg0, void **, 0x4C);
    if (p != NULL && M2C_FIELD(arg0, s32 *, 0x88) >= 0) {
        count = M2C_FIELD(arg0, s32 *, 0x88) + 1;
        M2C_FIELD(arg0, s32 *, 0x88) = count;
        switch (count) {
        case 0x3C:
            Actor_Call19C8(p, 6);
            break;
        case 0x71:
            Actor_Call19C8(p, 6);
            break;
        case 0x9E:
            Actor_Call19C8(p, 6);
            break;
        case 0xDB:
            Actor_Call19C8(p, 7);
            break;
        case 0x13B:
            Actor_Call19C8(p, 8);
            M2C_FIELD(arg0, s32 *, 0x88) = -1;
            break;
        }
    }
}

/* fn_80119944's table types (file scope: its tables are defined at the end of the file) */
typedef struct Vec4f {
    f32 x, y, z, w;
} Vec4f;
typedef struct F5 {
    f32 v[5];
} F5;
typedef struct V5 {
    Vec4f v[5];
} V5;
void fn_80119944(void *arg0, s32 arg1) {
    extern const F5 lbl_803BD028;
    extern const V5 lbl_803BD040;
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void *owner;
    Vec4f *bp;
    void **objs;
    f32 *ap;
    u32 i;
    s32 j;
    void *p;
    Vec4f q;
    Vec4f out;
    F5 a;
    V5 b;

    a = lbl_803BD028;
    b = lbl_803BD040;
    fn_801AF97C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, 0);
    if (arg1 == 0x2C) {
        owner = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        fn_8039EBFC(&q, (u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C) + 0xBC, 0x10);
        bp = b.v;
        objs = (void **)(lbl_8056FFBC + 0xBB4);
        for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0); i++) {
            fn_803A11D0(&out.x, &q.x, (s32)bp);
            p = *objs;
            M2C_FIELD(p, f32 *, 0xBC) = out.x;
            M2C_FIELD(p, f32 *, 0xC0) = out.y;
            M2C_FIELD(p, f32 *, 0xC4) = out.z;
            M2C_FIELD(p, f32 *, 0xC8) = out.w;
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            p = *objs;
            M2C_FIELD(p, s32 *, 0xEC) = 0;
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            ap = a.v;
            for (j = 0; j < 5; j++) {
                fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90),
                            M2C_FIELD(*objs, s32 *, 0x90), 0, 1, *ap, lbl_805728C0, lbl_805728C0);
                ap++;
            }
            bp++;
            objs++;
        }
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
}

void * fn_80119B14(void *arg0);
void *fn_80119B14(void *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803FD0C8);
    v = lbl_805728C0;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_80119B6C(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    f32 var_f1;
    void *obj;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805728C0;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        obj = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 0x104) = 1;
            M2C_FIELD(arg0, s32 *, 0x7C) = 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_805728C4) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 1, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

M2C_UNK fn_80119C30(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119CA8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119D18(void *arg0, s32 arg1) {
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

void fn_80119D88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119C30(void *, s32);
    fn_80119C30((void *)(arg0 - 0x34), arg1);
}

void fn_80119D90(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119CA8(void *, s32);
    fn_80119CA8((void *)(arg0 - 0x34), arg1);
}

void fn_80119D98(s32 arg0) {
    void fn_80119944();
    fn_80119944(arg0 - 0x34);
}

void fn_80119DA0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119D18(void *, s32);
    fn_80119D18((void *)(arg0 - 0x34), arg1);
}

void fn_80119DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80119E18();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80119E18(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80119E18(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_805728C0 = 0.0f;  /* 0x805728C0 */
const f32 lbl_805728C4 = 90.0f;  /* 0x805728C4 */

/* data (moved from auto_data/rodata_803BC810.c) */
const F5 lbl_803BD028 = { { 60.0f, 116.0f, 158.0f, 219.0f, 315.0f } };
const V5 lbl_803BD040 = { { { 0.0f, 560.0f, 770.0f, 0.0f }, { 280.0f, 540.0f, 640.0f, 0.0f }, { -225.0f, 550.0f, 690.0f, 0.0f }, { -85.0f, 575.0f, 650.0f, 0.0f }, { 135.0f, 580.0f, 700.0f, 0.0f } } };
