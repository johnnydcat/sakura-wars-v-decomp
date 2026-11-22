/* Functions from 0x80132168 to 0x80132A84, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803FF3A0[];
extern void *lbl_803FF400[];
extern void *lbl_803FF460[];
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
void fn_800F0D20(void);
void fn_800F6E6C(s32 arg0);
s32 fn_801321B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_80132268(void *arg0);
void fn_80132330(void *arg0);
s32 fn_801324CC(void *arg0);
s32 fn_801324D4(void *arg0);
void fn_8013263C(void *arg0);
void fn_8013273C(void *arg0);
M2C_UNK fn_801328A4(void *arg0, s32 arg1);
M2C_UNK fn_8013291C(void *arg0, s32 arg1);
M2C_UNK fn_8013298C(void *arg0, s32 arg1);
void fn_801329FC(s32 arg0);
void fn_80132A04(s32 arg0);
void fn_80132A0C(s32 arg0);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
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
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FF3A0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013298C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_8013263C, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80132A0C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8013273C, (void *)0x00000000 };
void *lbl_803FF400[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013291C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80132330, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80196500, (void *)0x00000000, (void *)0x00000000, (void *)fn_80132A04, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_801324CC, (void *)fn_801324D4 };
void *lbl_803FF460[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801328A4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_80132268, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_801329FC, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_801321B4, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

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
extern "C" M2C_UNK fn_801C8D28(void *);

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

extern "C" static inline s32 ActorVt_v21(void *obj) { return ((ActorVt *) obj)->v21(); }

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void *fn_80132168(void *arg0) {
    M2C_UNK fn_801A3E10();

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FF460);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FF460) + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

s32 fn_801321B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801322DC();
    void *fn_8013251C();
    void *temp_r3;

    switch (arg1) {
    case 9:
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_801322DC(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    case 14:
        temp_r3 = fn_8001787C(0xAC);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8013251C(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void fn_80132268(void *arg0) {
    M2C_UNK fn_801A5624(s32);
    void *fn_8036B098(s32, s32);
    M2C_UNK fn_8036B10C(s32, s32, void *);
    void fn_8039E9C0(void *, void *, s32);
    f32 mtx[12];
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1A8);
    if ((temp_r4 != 0) && (M2C_FIELD(arg0, s32 *, 0xB0) & 0x80)) {
        fn_8039E9C0(mtx, fn_8036B098(temp_r4, 2), M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_8036B10C(M2C_FIELD(arg0, s32 *, 0x1A8), 2, mtx);
    }
    fn_801A5624((s32) arg0);
}

void * fn_801322DC(void *arg0);
void *fn_801322DC(void *arg0) {
    M2C_UNK fn_801963BC(void *);

    fn_801963BC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FF400);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FF400) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
    return arg0;
}

void fn_80132330(void *arg0) {
    M2C_UNK fn_8019667C(void *);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_8039E0C4(f32, f32);
    void *fn_8036B098(s32, s32);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8036B10C(s32, s32, void *);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    
    M2C_UNK sp8[12];
    void *actor2;
    void *actor;
    s32 base;
    void *target;
    void **target_ptr;
    s32 angle, diff, delta, step;
    f32 dt;

    fn_8019667C(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        actor = M2C_FIELD(arg0, void **, 0x4C);
        target_ptr = M2C_FIELD((void *) lbl_8056FFBC, void ***, 0xD40);
        base = M2C_FIELD(actor, s32 *, 0x4CC) + M2C_FIELD(actor, s32 *, 0xF0);
        target = *target_ptr;
        fn_801C8D28(target);
        actor2 = M2C_FIELD(arg0, void **, 0x4C);
        fn_801C8D28(actor2);
        angle = fn_8039E0C4(M2C_FIELD(target, f32 *, 0x29C) - M2C_FIELD(actor2, f32 *, 0x29C),
                            M2C_FIELD(target, f32 *, 0x2A4) - M2C_FIELD(actor2, f32 *, 0x2A4));
        delta = angle - base;
        diff = (u16) delta | 0xFFFF0000;
        if (delta >= 0) diff = (u16) delta;
        if (diff >= 0x8000) diff -= 0xFFFF;
        else if (diff < -0x8000) diff += 0xFFFF;
        if ((((diff >> 31) ^ diff) - (diff >> 31)) < 0x444) {
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            base = angle;
            step = diff;
        } else {
            step = -0x444;
            if (diff > 0) step = 0x444;
            base += step;
        }
        M2C_FIELD(actor, s32 *, 0x4CC) = base - M2C_FIELD(actor, s32 *, 0xF0);
        fn_8039E9C0(sp8, fn_8036B098(M2C_FIELD(actor, s32 *, 0x1A8), 2), step);
        fn_8036B10C(M2C_FIELD(actor, s32 *, 0x1A8), 2, sp8);
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) dt = 0.0f;
        else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x74) += dt;
    }
    if (ActorVt_v21(arg0)) M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
}

s32 fn_801324CC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x70);
}

s32 fn_801324D4(void *arg0) {
    s32 fn_8019773C();
    s32 var_r31;

    var_r31 = 0;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x70) != 0) && (fn_8019773C() != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void * fn_8013251C(void *arg0);
void *fn_8013251C(void *arg0) {
M2C_UNK fn_8018C9F0(void *);
M2C_UNK fn_801C8D28(void *);
f32 fn_8039DF9C(f32, f32);

extern s32 lbl_8056FFBC;

void *obj; void *p; f32 d; f32 base;
fn_8018C9F0(arg0);
M2C_FIELD(arg0,void **,0x10)=((u8 *)lbl_803FF3A0);
M2C_FIELD(arg0,void **,0x34)=((u8 *)lbl_803FF3A0)+0x38;
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,u32 *,0x48)|=8;
obj=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
M2C_FIELD(arg0,f32 *,0x8C)=M2C_FIELD(p,f32 *,0xBC);
M2C_FIELD(arg0,f32 *,0x90)=M2C_FIELD(p,f32 *,0xC0);
M2C_FIELD(arg0,f32 *,0x94)=M2C_FIELD(p,f32 *,0xC4);
M2C_FIELD(arg0,f32 *,0x98)=M2C_FIELD(p,f32 *,0xC8);
if(M2C_FIELD(p,s32 *,0x94)==0x2711) M2C_FIELD(arg0,f32 *,0x90)+=150.0f;
else if(M2C_FIELD(p,s32 *,0x94)==0x271C) M2C_FIELD(arg0,f32 *,0x90)+=250.0f;
fn_801C8D28(obj);
M2C_FIELD(arg0,f32 *,0x9C)=M2C_FIELD(obj,f32 *,0x4AC);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(arg0,f32 *,0xA0)=M2C_FIELD(obj,f32 *,0x4B0);
M2C_FIELD(arg0,f32 *,0xA4)=M2C_FIELD(obj,f32 *,0x4B4);
M2C_FIELD(arg0,f32 *,0xA8)=M2C_FIELD(obj,f32 *,0x4B8);
d=fn_8039DF9C(M2C_FIELD(obj,f32 *,0xBC)-M2C_FIELD(p,f32 *,0xBC),M2C_FIELD(obj,f32 *,0xC4)-M2C_FIELD(p,f32 *,0xC4));
p=M2C_FIELD(arg0,void **,0x4C);
base=M2C_FIELD(p,f32 *,0x264);
M2C_FIELD(arg0,f32 *,0x88)=4.0f*(d/(M2C_FIELD(p,f32 *,0x3A4)-base))+1.0f;
return arg0;
}

void fn_8013263C(void *arg0) {
    extern M2C_UNK lbl_8056FF88;
    void *temp_r4;

    if (!(M2C_FIELD(arg0, f32 *, 0x5C) >= M2C_FIELD(arg0, f32 *, 0x88))) {
        return;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        temp_r4 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x8C);
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = M2C_FIELD(temp_r4, void **, 0x50);
    M2C_FIELD(temp_r4, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x38) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x58) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x5C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x8C);
    M2C_FIELD(temp_r4, f32 *, 0x44) = (f32) M2C_FIELD(arg0, f32 *, 0x90);
    M2C_FIELD(temp_r4, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x94);
    M2C_FIELD(temp_r4, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x98);
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 1;
    M2C_FIELD(temp_r4, f32 *, 0x70) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x74) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x78) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x7C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, f32 *, 0x90) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x94) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x98) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x9C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, f32 *, 0x80) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    M2C_FIELD(temp_r4, f32 *, 0x84) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    M2C_FIELD(temp_r4, f32 *, 0x88) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    M2C_FIELD(temp_r4, f32 *, 0x8C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    M2C_FIELD(temp_r4, s32 *, 0xAC) = 1;
}

#pragma opt_propagation off

void fn_8013273C(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8018D578(void *);
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    void *temp_r30;
    void **var_r30;
    s32 var_r29;
    u32 temp_r28;
    u32 var_r27;
    void *temp_r26;
    void *var_r3;
    void *temp_r5;
    void *ctx;
    void *obj;
    u32 temp_r3;
    s32 offset;
    u8 *entry;
    f32 argf;

    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    offset = M2C_FIELD(arg0, s32 *, 0x60) + 0x1B;
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r29 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, offset);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                var_r29 = 0;
            } else {
                var_r29 = M2C_FIELD(var_r3, s32 *, 4);
            }
        } else {
            var_r29 = 0;
        }
    }
    if (var_r29 != 0) {
        var_r27 = 0;
        temp_r28 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r27 < temp_r28) {
            temp_r26 = *var_r30;
            obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r29, M2C_FIELD(arg0, s32 *, 0x60) + 0x2774, 0);
            if (obj != NULL) {
                M2C_FIELD(obj, f32 *, 0xFC) = M2C_FIELD(arg0, f32 *, 0x88);
                fn_801B3040(obj, M2C_FIELD(temp_r26, s32 *, 0x90), -1);
            }
            var_r30++;
            var_r27++;
        }
        offset = M2C_FIELD(arg0, s32 *, 0x60);
        entry = (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + (offset + 0xF) * 0xC;
        if (M2C_FIELD(entry, s32 *, 0x3B0) >= 0) {
            ctx = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x9C) : NULL;
            argf = M2C_FIELD(arg0, f32 *, 0x88);
            fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x4C), M2C_FIELD(entry, s32 *, 0x3B0), M2C_FIELD(entry, s32 *, 0x3B8), 0, -1, argf);
        }
    }
    fn_8018D578(arg0);
}

M2C_UNK fn_801328A4(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013291C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8013298C(void *arg0, s32 arg1) {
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

void fn_801329FC(s32 arg0) {
    M2C_UNK fn_801328A4();
    fn_801328A4(arg0 - 0x34);
}

void fn_80132A04(s32 arg0) {
    M2C_UNK fn_8013291C();
    fn_8013291C(arg0 - 0x34);
}

void fn_80132A0C(s32 arg0) {
    M2C_UNK fn_8013298C();
    fn_8013298C(arg0 - 0x34);
}

void fn_80132A14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80132A84();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F8);
    if (temp_r3 != NULL) {
        fn_80132A84(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80132A84(void *arg0);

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

