/* Functions from 0x800F0E94 to 0x800F13D0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const f32 lbl_803BC2A0[];

extern void *lbl_803F7F60[];
extern void *lbl_803F7FBC[];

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
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void * fn_800F0ED8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_800F0F58(s32 arg0,s32 arg1);
void fn_800F10B8(void *arg0);
M2C_UNK fn_800F1260(void *arg0, s32 arg1);
s32 fn_800F12D8(void *arg0, s32 arg1);
void fn_800F1348(s32 arg0);
void fn_800F1350(s32 arg0);
void fn_800F1358(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_8019A3D0(void *,s32);
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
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
void *lbl_803F7F60[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F12D8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1358, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_800F10B8 };
void *lbl_803F7FBC[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1260, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F1348, (void *)fn_800F1350, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_800F0F58, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F0ED8, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

#pragma cplusplus on

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

void *fn_800F0E94(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7FBC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7FBC) + 0x38;
    return arg0;
}

void *fn_800F0ED8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F1068();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F1068(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

M2C_UNK fn_800F0F58(s32 arg0,s32 arg1) {
 M2C_UNK fn_8039E28C(void *);
 M2C_UNK fn_8039E338(void *,void *,void *);
 M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
 M2C_UNK fn_8039E414(void *,void *);
 M2C_UNK fn_8039E2A8(void *,void *,void *);
 void fn_8039E9C0(void *,void *,s32);
 M2C_UNK fn_8019A3D0(void *,s32);
 M2C_UNK fn_801BC388(s32);
 extern s32 lbl_8056FFBC;
 
 f32 matrix[12]; s32 v[4];
 void *owner; void *temp; s32 base;
 if(arg1==0x10) {
 owner=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
 temp=M2C_FIELD(owner,void **,0x46C);
 if(temp) owner=temp;
 fn_8039E28C(matrix);
 v[2]=0;v[0]=0;v[1]=0;v[3]=0;*(f32 *)&v[2]=137.0f;
 fn_8039E338(matrix,matrix,v);
 fn_8039E9C0(matrix,matrix,0x8000);
 base=lbl_8056FFBC;
 fn_8039E28C((void *)(base+0xB80));
 fn_8039E338((void *)(base+0xB80),(void *)(base+0xB80),(u8 *)owner+0xBC);
 fn_8039EA48((void *)(base+0xB80),(void *)(base+0xB80),M2C_FIELD(owner,s32 *,0xEC),M2C_FIELD(owner,s32 *,0xF0),M2C_FIELD(owner,s32 *,0xF4));
 fn_8039E414((void *)(base+0xB80),(void *)(base+0xB80));
 fn_8039E2A8((void *)(base+0xB80),matrix,(void *)(base+0xB80));
 fn_8019A3D0((u8 *)arg0+0x34,arg1);
 return;
 }
 ((M2C_UNK (*)(void *,s32))fn_801BC388)((void *)arg0,arg1);
}

void * fn_800F1068(void *arg0);
void *fn_800F1068(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F7F60);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F7F60) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

#pragma fp_contract off

void fn_800F10B8(void *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039E128(f32);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;

    void **list;
    u32 count;
    void *obj;
    u32 i;
    void *actor;
    s32 kind;
    f32 scale, height, distance, base;

    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if ((void *) lbl_8056FF88 != NULL) {
        obj = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        fn_801AF97C(obj, 0);
        scale = 0.0299999993f;
        base = lbl_803BC2A0[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, M2C_FIELD(arg0, void **, 0x4C), actor, 0, M2C_FIELD(arg0, s32 *, 0x60), 1);
            kind = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
            if ((kind == 0x67 && (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 1) ||
                (kind == 0x6F && (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 3)) {
                height = M2C_FIELD(actor, f32 *, 0x264);
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                    lbl_803BC2A0[M2C_FIELD(arg0, s32 *, 0x60)] + scale * (fn_80377728((void *) (lbl_8056FFBC + 0x550), (u8 *) actor + 0xBC) - height),
                    distance, 0.0f);
            } else {
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                    base + fn_8039E128(5.0f), distance, 0.0f);
            }
        }
    }
}

M2C_UNK fn_800F1260(void *arg0, s32 arg1) {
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

s32 fn_800F12D8(void *arg0, s32 arg1) {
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

void fn_800F1348(s32 arg0) {
    M2C_UNK fn_800F1260();
    fn_800F1260(arg0 - 0x34);
}

void fn_800F1350(s32 arg0) {
    M2C_UNK fn_800F0F58();
    fn_800F0F58(arg0 - 0x34);
}

void fn_800F1358(s32 arg0, s32 arg1) {
    s32 fn_800F12D8(void *, s32);
    fn_800F12D8((char *) arg0 - 0x34, arg1);
}

void fn_800F1360(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F13D0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F13D0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800F13D0(void *arg0);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_8039E9C0(void *a, void *b, s32 c);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

/* .rodata 803BC2A0-803BC2B8 */
const f32 lbl_803BC2A0[6] = {
    8.0f, 8.0f, 8.0f, 8.0f, 130.0f, 0.0f
};
