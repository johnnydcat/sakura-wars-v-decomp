/* Functions from 0x800F6F60 to 0x800F7F44, a part of text_800F6F60.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803F8C70[];
extern void *lbl_803F8CCC[];
extern void *lbl_803F8D20[];
extern void *lbl_803F8D80[];
extern void *lbl_803F8DE0[];
extern void *lbl_803F8E34[];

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
void fn_800F0D20(void);
s32 fn_800F453C(void);
s32 fn_800F6B98(void);
void fn_800F6E6C(s32 arg0);
void * fn_800F6FAC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void * fn_800F7290(s32 arg0);
void fn_800F72F4(s32 arg0);
void fn_800F732C(void *arg0, s32 arg1);
void fn_800F7408(void *arg0);
void fn_800F7700(void *arg0);
void fn_800F778C(void *arg0);
void fn_800F77C4(void *arg0);
void fn_800F780C(void *arg0,s32 arg1);
void fn_800F7B00(void *arg0);
s32 fn_800F7C00(void *arg0, s32 arg1);
s32 fn_800F7C60(void *arg0, s32 arg1);
M2C_UNK fn_800F7CD8(void *arg0, s32 arg1);
M2C_UNK fn_800F7D48(void *arg0, s32 arg1);
M2C_UNK fn_800F7DB8(void *arg0, s32 arg1);
M2C_UNK fn_800F7E28(void *arg0, s32 arg1);
M2C_UNK fn_800F7E98(s32 arg0, s32 arg1);
void fn_800F7F04(s32 arg0, s32 arg1);
void fn_800F7F0C(s32 arg0, s32 arg1);
void fn_800F7F14(s32 arg0, s32 arg1);
void fn_800F7F1C(s32 arg0);
void fn_800F7F24(s32 arg0);
void fn_800F7F2C(s32 arg0, s32 arg1);
void fn_800F7F34(s32 arg0, s32 arg1);
void fn_800F7F3C(s32 arg0, s32 arg1);
void fn_8018CEA4();
M2C_UNK fn_8019A3D0(void *, s32);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_801965AC();
extern void fn_8019667C();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_80199E7C();
extern void fn_80199E80();
extern void fn_80199E84();
extern void fn_80199ED0();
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
extern void fn_801BE340();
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
extern void fn_801C8284();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F8C70[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7E98, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_801C6308, (void *)fn_803ABC6C, (void *)fn_801C6584, (void *)fn_803ABC74, (void *)fn_801C659C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801C6278, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F3C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_800F453C, (void *)fn_800F7C00, (void *)fn_801C8284, (void *)fn_801C7CC8 };
void *lbl_803F8CCC[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7E28, (void *)fn_800F7B00, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F34, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC };
void *lbl_803F8D20[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7DB8, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F77C4, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F24, (void *)fn_8019A3D0, (void *)fn_800F7F2C, (void *)fn_800F778C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800F780C };
void *lbl_803F8D80[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7D48, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_8019667C, (void *)fn_803ABC6C, (void *)fn_80196964, (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F7700, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F1C, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC, (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C };
void *lbl_803F8DE0[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7CD8, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80199E84, (void *)fn_803ABC6C, (void *)fn_80199ED0, (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80199E7C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F14, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80199E80, (void *)fn_800F02DC };
void *lbl_803F8E34[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7C60, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800F72F4, (void *)0x00000000, (void *)0x00000000, (void *)fn_800F7F04, (void *)fn_800F7F0C, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_800F732C, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800F6FAC, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_800F7408, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F7290, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C };
static inline void CopyActor732C(void *dst, void *src) {
 M2C_FIELD(dst,f32*,0x4EC)=M2C_FIELD(src,f32*,0x98);
 M2C_FIELD(dst,f32*,0x4F0)=M2C_FIELD(src,f32*,0x9C);
 M2C_FIELD(dst,f32*,0x4F4)=M2C_FIELD(src,f32*,0xA0);
 M2C_FIELD(dst,f32*,0x4F8)=M2C_FIELD(src,f32*,0xA4);
}

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C();

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

M2C_UNK fn_801B1148(s32, s32, s32, s32);

s32 fn_800F6F0C(void *arg0);

void *fn_800F6F60(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F8E34);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803F8E34) + 0x38;
    fn_801C1B48(arg0, ((u8 *)lbl_803F8E34));
    return arg0;
}

void *fn_800F6FAC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    s32 fn_800F6F0C(void *);
    void *fn_800F7498();
    void *fn_800F7748();
    void *fn_800F7AA8();
    M2C_UNK fn_80199E2C();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    extern s32 lbl_8056FFBC;
    
    f32 sp8[12];
    void *p;
    void *eff;
    void *tbl;
    void *ent;
    void *pos;
    u32 idx;
    u32 temp;
    s32 val;
    s32 angle;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0x7530) == 0) {
                p = (void *) fn_800F6F0C(arg0);
                temp = (u32) p;
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        idx = (temp >> 31) ^ 1;
                        if (idx >= M2C_FIELD(ent, u8 *, 9)) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4) + idx * 0xC;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x7530, 1);
                if ((s32) temp >= 0) {
                    angle = temp * 0x2D;
                    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138A) {
                        angle = -angle;
                    }
                }
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *) p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *) arg0 + 0x150;
                    }
                    fn_8039E9C0(sp8, pos, (angle << 16) / 360);
                    fn_8039E270((u8 *) eff + 0x114, sp8);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0x7530);
        }
    } else {
        fn_801B3A84((s32) arg0, 0x7530);
    }
    switch (arg1) {
    case 2:
        p = fn_8001787C(0x60);
        if (p) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            M2C_FIELD(p, void **, 0x10) = ((u8 *)lbl_803F8DE0);
            M2C_FIELD(p, void **, 0x34) = ((u8 *)lbl_803F8DE0) + 0x38;
            fn_801B1148(M2C_FIELD(p, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(p, u32 *, 0x48) |= 2;
        }
        return p;
    case 9:
        p = fn_8001787C(0x70);
        if (p) {
            p = fn_800F7498(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) {
            p = fn_800F7748(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = fn_8001787C(0x78);
        if (p) {
            p = fn_800F7AA8(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}

void *fn_800F7290(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = ((u8 *)lbl_803F8C70);
        M2C_FIELD(temp_r3, u8 **, 0x34) = ((u8 *)lbl_803F8C70) + 0x38;
    }
    return temp_r3;
}

void fn_800F72F4(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x7530);
    fn_801A47CC(arg0);
}

#pragma push
#pragma opt_propagation off
#pragma opt_lifetimes off

void fn_800F732C(void *arg0, s32 arg1) {
    s32 fn_800F6F0C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    void *obj;
    void *mat;
    void *dst;
    f32 temp_f1;
    s32 index;

    if (arg1 == 0x10) {
        index = fn_800F6F0C(arg0) + 1;
        if (index > 4) {
            index = 4;
        }
        if (index < 0) {
            index = 0;
        }
        mat = M2C_FIELD(arg0, void **, 0x238);
        mat = (u8 *) mat + index * 0x10;
        dst = M2C_FIELD(arg0, void **, 0x8C);
        CopyActor732C(dst, mat);
        obj = M2C_FIELD(arg0, void **, 0x46C);
        mat = M2C_FIELD(arg0, void **, 0x8C);
        temp_f1 = M2C_FIELD(mat, f32 *, 0x4F0);
        M2C_FIELD(arg0, f32 *, 0xC0) = temp_f1 + M2C_FIELD(obj, f32 *, 0xC0);
        fn_801C8D28(obj);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) obj + 0x150);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
    }
}
#pragma pop

void fn_800F7408(void *arg0) {
    M2C_UNK fn_801B7410(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    u8 sp8[0x30];
    void *temp_r3;

    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8039E270(sp8, M2C_FIELD(arg0, void **, 0x184));
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
    fn_801B7410(arg0);
    temp_r3 = M2C_FIELD(arg0, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, sp8);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
}

void * fn_800F7498(void *arg0);
void *fn_800F7498(void *arg0) {
M2C_UNK fn_801963BC(void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8039E29C(void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);

u8 matrix[0x30];
s32 angles[4];
f32 vec[4];
UnkVec4_1045 copy,delta;
void *p,*obj,*table,*entry,*other;
u32 index;
s32 value;
fn_801963BC(arg0);
M2C_FIELD(arg0,void**,0x10)=((u8 *)lbl_803F8D80);
M2C_FIELD(arg0,void**,0x34)=((u8 *)lbl_803F8D80)+0x38;
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
fn_803A1240(&delta,(u8*)p+0xBC,(u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x46C)+0xBC);
copy=delta;
vec[0]=copy.x; vec[1]=copy.y; vec[2]=copy.z; vec[3]=copy.w;
fn_80371F58(angles,vec);
angles[0]=0; angles[2]=0;
fn_801C8D28(p);
fn_8039E270(matrix,(u8*)p+0x150);
fn_8039E29C(matrix);
fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x10);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x2A94);
obj=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(obj,void**,0x21C)==NULL) value=0;
else {
index=fn_801B2D10(obj,0x28);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry!=NULL) { if(M2C_FIELD(entry,u8*,9)==0) value=0; else value=M2C_FIELD(entry,s32*,4); }
else value=0;
}
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x7918,0);
fn_8039E270((u8*)p+0x114,matrix);
M2C_FIELD(p,u32*,0xE8)|=0x22;
obj=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(obj,void**,0x21C)==NULL) value=0;
else {
index=fn_801B2D10(obj,0x2A);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry!=NULL) { if(M2C_FIELD(entry,u8*,9)==0) value=0; else value=M2C_FIELD(entry,s32*,4); }
else value=0;
}
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x7919,0);
other=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x46C);
fn_801C8D28(other);
fn_8039E270((u8*)p+0x114,(u8*)other+0x150);
M2C_FIELD(p,u32*,0xE8)|=0x22;
return arg0;
}

void fn_800F7700(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7918);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7919);
    fn_80196500(arg0);
}

void * fn_800F7748(void *arg0);
void *fn_800F7748(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F8D20);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F8D20) + 0x38;
    return arg0;
}

void fn_800F778C(void *arg0) {
    M2C_UNK fn_8018CD3C();
    M2C_UNK fn_801B28A4(s32);
    fn_8018CD3C();
    fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C));
}

void fn_800F77C4(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7531);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7D00);
    fn_8018CC3C(arg0);
}

#pragma push

void fn_800F780C(void *arg0,s32 arg1) {
s32 fn_800F6F0C(void *); M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B3040(void*,s32,s32);M2C_UNK fn_801C8D28(void*);
void *table; void *entry; u32 index; s32 value; void *item; s32 type; void *effect;  void *pos; void *owner;
void *actor0; void *actor2; void *actor3; void *parent; 
if(arg1==0x2c) {
type=fn_800F6F0C(M2C_FIELD(arg0,void**,0x4c))+1;if(type>3)type=3;if(type<0)type=0;
actor0=M2C_FIELD(arg0,void**,0x4c);
if(!M2C_FIELD(actor0,void**,0x21c))entry=0;
else {index=fn_801B2D10(actor0,0x44);table=M2C_FIELD(actor0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;}
if((u8)type>=M2C_FIELD(entry,u8*,8))item=0;
else item=(u8*)M2C_FIELD(entry,void**,0)+(u8)type*40;
owner=M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x46c);
fn_801B27DC(owner,M2C_FIELD(item,s32*,4));
actor0=(void*)1;if(type>0)actor0=(void*)(type-1);
effect=M2C_FIELD(arg0,void**,0x4c);
if(!M2C_FIELD(effect,void**,0x21c))value=0;
else {index=fn_801B2D10(effect,0x43);table=M2C_FIELD(effect,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,9)<=2)value=0;else value=M2C_FIELD(entry,s32*,4)+24;}else value=0;}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),value,0x7531,1);
actor2=M2C_FIELD(arg0,void**,0x4c);parent=M2C_FIELD(actor2,void**,0x46c);
if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else {fn_801C8D28(actor2);pos=(u8*)actor2+0x150;}
fn_8039E270((u8*)effect+0x114,pos);M2C_FIELD(effect,u32*,0xe8)|=2;
#pragma cplusplus on
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x94)==0x138a)((V4*)((u8*)effect+0x14))->v03((s32)actor0+500,1);
else ((V4*)((u8*)effect+0x14))->v03((s32)actor0+503,1);
actor3=M2C_FIELD(arg0,void**,0x4c);
if(!M2C_FIELD(actor3,void**,0x21c))value=0;
else {index=fn_801B2D10(actor3,0x44);table=M2C_FIELD(actor3,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if((u8)type>=M2C_FIELD(entry,u8*,9))value=0;else value=M2C_FIELD(entry,s32*,4)+(u8)type*12;}else value=0;}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),value,0x7d00,0);
fn_801B3040(effect,M2C_FIELD(owner,s32*,0x90),-1);
}
}
#pragma pop

void * fn_800F7AA8(void *arg0);
void *fn_800F7AA8(void *arg0) {
    M2C_UNK fn_80192BB8();

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F8CCC);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F8CCC) + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800F7B00(void *arg0) {
    M2C_UNK fn_80192DD4(void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572430;
    void *temp_r5;
    void *var_r4;
    s32 var_r4_2;
    void *temp_r31;

    fn_80192DD4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && (M2C_FIELD(arg0, s32 *, 4) & 1)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8) <= 4U) {
            var_r4 = NULL;
        } else {
            var_r4 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + 0x30;
        }
        if (var_r4 != NULL) {
            if (M2C_FIELD(var_r4, u8 *, 9) == 0) {
                var_r4_2 = 0;
            } else {
                var_r4_2 = M2C_FIELD(var_r4, s32 *, 4);
            }
        } else {
            var_r4_2 = 0;
        }
        temp_r31 = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4_2, 4, 1);
        fn_801B3040(temp_r31, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_801B3630(temp_r31, &fn_80193834);
        M2C_FIELD(temp_r31, s32 *, 0xE8) |= 1;
        fn_801A1818(0x20, 0, 1, -1, lbl_80572430);
        M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD(arg0, s32 *, 0x74) + 1;
    }
}

s32 fn_800F7C00(void *arg0, s32 arg1) {
    s32 fn_801C8110(void *, s32);

    if ((arg1 == 3) && (fn_800F6F0C(M2C_FIELD(arg0, void **, 0x4C)) >= 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F7C60(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7CD8(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7D48(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7DB8(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7E28(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F7E98(s32 arg0, s32 arg1) {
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

void fn_800F7F04(s32 arg0, s32 arg1) {
    s32 fn_800F7C60(void *, s32);
    fn_800F7C60((char *) arg0 - 0x34, arg1);
}

void fn_800F7F0C(s32 arg0, s32 arg1) {
    void fn_800F732C(void *, s32);
    fn_800F732C((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F14(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7CD8(void *, s32);
    fn_800F7CD8((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F1C(s32 arg0) {
    M2C_UNK fn_800F7D48();
    fn_800F7D48(arg0 - 0x34);
}

void fn_800F7F24(s32 arg0) {
    M2C_UNK fn_800F7DB8();
    fn_800F7DB8(arg0 - 0x34);
}

void fn_800F7F2C(s32 arg0, s32 arg1) {
    void fn_800F780C(void *, s32);
    fn_800F780C((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F34(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7E28(void *, s32);
    fn_800F7E28((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7E98(s32, s32);
    fn_800F7E98(arg0 - 0x34, arg1);
}

s32 fn_801C8110(void *, s32);

M2C_UNK fn_801A3E10(void *a);

M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801B7410(void *);

/* .sdata2 80572430-80572438 */
const f32 lbl_80572430 = 0.0f;
