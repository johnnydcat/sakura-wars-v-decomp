/* Functions from 0x800F0654 to 0x800F0BA0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803BC268[];
extern const f32 lbl_803BC278[];
extern const f32 lbl_803BC288[];

extern void *lbl_803F7CD8[];
extern void *lbl_803F7D34[];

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
void * fn_800F0698(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800F0718(void *arg0);
void fn_800F07E4(void *arg0);
void fn_800F09BC(void *arg0);
s32 fn_800F0A38(void *arg0, s32 arg1);
s32 fn_800F0AB0(void *arg0, s32 arg1);
void fn_800F0B20(s32 arg0, s32 arg1);
void fn_800F0B28(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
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
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7CD8[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0AB0, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0B28, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F09BC, (void *)fn_800F07E4 };
void *lbl_803F7D34[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0A38, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F0B20, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F0698, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_800F0718, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);

#pragma cplusplus on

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

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

void *fn_800F0654(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7D34);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7D34) + 0x38;
    return arg0;
}

void *fn_800F0698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F0728(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F0728(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_800F0718(void *arg0) {
    M2C_UNK fn_801BD908(void *, const char *, f32);

    extern const f32 lbl_805723A8;
    fn_801BD908(arg0, lbl_803BC268, lbl_805723A8);
}

void * fn_800F0728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void *fn_800F0728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7CD8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7CD8) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

void *fn_800F0778(void *arg0, s32 arg1) {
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
    return arg0;
}

#pragma fp_contract off

void fn_800F07E4(void *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    f32 fn_80377728(void *, void *);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;

    extern const f32 lbl_805723AC;    extern const f32 lbl_805723B0;
    void *obj;
    u32 count;
    void **list;
    const f32 *arr;
    u32 i;
    void *actor;
    u32 j;
    f32 height;
    f32 distance;
    f32 y;

    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if ((void *) lbl_8056FF88 != NULL) {
        obj = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        fn_801AF97C(obj, 0);
        for (i = 0; i < count; i++) {
            actor = list[i];
            height = M2C_FIELD(actor, f32 *, 0x264);
            height = fn_80377728((void *) (lbl_8056FFBC + 0x550), (u8 *) actor + 0xBC) - height;
            distance = fn_801AFD10(obj, M2C_FIELD(arg0, void **, 0x4C), actor, 0, M2C_FIELD(arg0, s32 *, 0x60), 1);
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x65 &&
                 (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 1) ||
                (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x6D &&
                 (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 3)) {
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                    lbl_803BC278[M2C_FIELD(arg0, s32 *, 0x60)] + lbl_805723AC * height, distance, lbl_805723B0);
            } else {
                height = lbl_805723AC * height;
                arr = lbl_803BC288;
                for (j = 0; j < 6; j++, arr++) {
                    y = *arr + height;
                    if (!j) {
                        fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                            y, distance, lbl_805723B0);
                    } else {
                        fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                            y, lbl_805723B0, lbl_805723B0);
                    }
                }
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800F09BC(void *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
    if (temp_r4 >= 2U) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(temp_r4 + 8);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(M2C_FIELD(arg0, u32 *, 0x60) + 0xA, 1, -1);
}
#pragma cplusplus reset

s32 fn_800F0A38(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

s32 fn_800F0AB0(void *arg0, s32 arg1) {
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

void fn_800F0B20(s32 arg0, s32 arg1) {
    s32 fn_800F0A38(void *, s32);
    fn_800F0A38((char *) arg0 - 0x34, arg1);
}

void fn_800F0B28(s32 arg0, s32 arg1) {
    s32 fn_800F0AB0(void *, s32);
    fn_800F0AB0((char *) arg0 - 0x34, arg1);
}

void fn_800F0B30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0BA0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0BA0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F0BA0(void *arg0);

M2C_UNK fn_801A3E10(void *a);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

/* .rodata 803BC268-803BC2A0 */
const char lbl_803BC268[16] = "\0\0\0\0\0\0\0\0" "C\x12";
const f32 lbl_803BC278[4] = {
    20.0f, 21.0f, 20.0f, 21.0f
};
const f32 lbl_803BC288[6] = {
    16.0f, 26.0f, 35.0f, 46.0f, 55.0f, 77.0f
};

/* .sdata2 805723A8-805723B8 */
const f32 lbl_805723A8 = 70.0f;
const f32 lbl_805723AC = 0.200000003f;
const f32 lbl_805723B0 = 0.0f;
