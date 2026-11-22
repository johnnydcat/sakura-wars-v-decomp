/* Functions from 0x80102CBC to 0x80104418, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cpp/Obj80406E20.hpp"
/* structs of this unit (struct conversion, hgen) */
/* T8010351C_obj: object behind fn_8010351C:obj, fn_80103B20:arg1, fn_80103FD8:obj (inferred from its accesses, s51) */
#define T8010351C_obj_MEMBERS \
    u8 p0[0x78]; \
    s16 f78; \
    s16 f7A; \
    s16 f7C; \
    u8 p7E[0x16]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC; \
    s32 fB0;
typedef struct T8010351C_obj { T8010351C_obj_MEMBERS } T8010351C_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f8C T_lbl_8056FF88_f8C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_80102D5C_p T_fn_80102D5C_p;
typedef struct T_fn_80102EAC_p T_fn_80102EAC_p;
typedef struct T_fn_80103784_var_r31 T_fn_80103784_var_r31;
typedef struct T_fn_80103810_arg1 T_fn_80103810_arg1;
typedef struct T_fn_80103810_sp8 T_fn_80103810_sp8;
typedef struct T_fn_80103810_work T_fn_80103810_work;
typedef struct T_fn_80103A4C_arg1 T_fn_80103A4C_arg1;
typedef struct T_fn_80103C40_table T_fn_80103C40_table;
typedef struct T_fn_80103C40_item T_fn_80103C40_item;
typedef struct T_fn_80103C40_table_f18 T_fn_80103C40_table_f18;
typedef struct T_fn_80103FD8_table T_fn_80103FD8_table;
typedef struct T_fn_80103FD8_item T_fn_80103FD8_item;
typedef struct T_fn_80103FD8_table_f18 T_fn_80103FD8_table_f18;
typedef struct T_fn_80103FD8_obj T_fn_80103FD8_obj;
typedef struct T_80102CBC_20 T_80102CBC_20;
typedef struct T_80102CBC_21 T_80102CBC_21;
typedef struct T_80102CBC_22 T_80102CBC_22;
typedef struct T_80102CBC_23 T_80102CBC_23;
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x244]; \
    s32 f244; \
    s32 f248; \
    s32 f24C; \
    u8 p250[0x34]; \
    s32 f284; \
    s32 f288; \
    u8 p28C[0x14]; \
    s32 f2A0;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x54]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 p64[0x4]; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x1F8]; \
    f32 f264; \
    u8 p268[0x14C]; \
    s32 f3B4; \
    u8 p3B8[0x7F8]; \
    s32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x8C]; \
    struct T_lbl_8056FF88_f8C *f8C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f8C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x14]; \
    struct T_lbl_8056FF88 *f68;
struct T_lbl_8056FF88_f8C { T_lbl_8056FF88_f8C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    u8 p4C[0x48]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC; \
    s32 fB0;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f60_MEMBERS \
    u8 p0[0xF4]; \
    u32 fF4;
struct T_lbl_8056FFBC_f60 { T_lbl_8056FFBC_f60_MEMBERS };
#define T_fn_80102D5C_p_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_80102D5C_p { T_fn_80102D5C_p_MEMBERS };
#define T_fn_80102EAC_p_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80102EAC_p { T_fn_80102EAC_p_MEMBERS };
#define T_fn_80103784_var_r31_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
struct T_fn_80103784_var_r31 { T_fn_80103784_var_r31_MEMBERS };
#define T_fn_80103810_arg1_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1D0]; \
    f32 f264;
struct T_fn_80103810_arg1 { T_fn_80103810_arg1_MEMBERS };
#define T_fn_80103810_sp8_MEMBERS \
    u8 p0[0x10]; \
    f32 f10;
struct T_fn_80103810_sp8 { T_fn_80103810_sp8_MEMBERS };
#define T_fn_80103810_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x3C]; \
    s16 f5C; \
    s16 f5E;
struct T_fn_80103810_work { T_fn_80103810_work_MEMBERS };
#define T_fn_80103A4C_arg1_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80103A4C_arg1 { T_fn_80103A4C_arg1_MEMBERS };
#define T_fn_80103C40_table_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct T_fn_80103C40_table_f18 *f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    struct T_fn_80103C40_table_f18 *f48; \
    u8 p4C[0x98]; \
    s32 fE4;
struct T_fn_80103C40_table { T_fn_80103C40_table_MEMBERS };
#define T_fn_80103C40_item_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    u32 fB0; \
    u8 pB4[0x16C]; \
    struct T_fn_80103C40_table *f220;
struct T_fn_80103C40_item { T_fn_80103C40_item_MEMBERS };
#define T_fn_80103C40_table_f18_MEMBERS \
    s32 f0;
struct T_fn_80103C40_table_f18 { T_fn_80103C40_table_f18_MEMBERS };
#define T_fn_80103FD8_table_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    struct T_fn_80103FD8_table_f18 *f18; \
    u8 p1C[0x28]; \
    s32 f44; \
    struct T_fn_80103FD8_table_f18 *f48; \
    u8 p4C[0x98]; \
    s32 fE4;
struct T_fn_80103FD8_table { T_fn_80103FD8_table_MEMBERS };
#define T_fn_80103FD8_item_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x128]; \
    struct T_fn_80103FD8_table *f220;
struct T_fn_80103FD8_item { T_fn_80103FD8_item_MEMBERS };
#define T_fn_80103FD8_table_f18_MEMBERS \
    s32 f0;
struct T_fn_80103FD8_table_f18 { T_fn_80103FD8_table_f18_MEMBERS };
#define T_fn_80103FD8_obj_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_fn_80103FD8_obj { T_fn_80103FD8_obj_MEMBERS };
#define T_80102CBC_20_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC;
struct T_80102CBC_20 { T_80102CBC_20_MEMBERS };
#define T_80102CBC_21_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_80102CBC_21 { T_80102CBC_21_MEMBERS };
#define T_80102CBC_22_MEMBERS \
    u8 p0[0x500]; \
    s32 f500; \
    s32 f504; \
    s32 f508;
struct T_80102CBC_22 { T_80102CBC_22_MEMBERS };
#define T_80102CBC_23_MEMBERS \
    u8 p0[0xB0]; \
    u32 fB0;
struct T_80102CBC_23 { T_80102CBC_23_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x68]; \
    void *f68;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };

extern "C" {
extern void *lbl_803FA6F0[];
extern void *lbl_803FA778[];
extern void *lbl_803FA7D8[];

extern s32 lbl_8056FFBC;

s32 fn_801CC084(s32);

extern s32 lbl_8056FF6C;

M2C_UNK fn_8018CC3C(void *);

void fn_8018CEA4();

typedef struct Actor80103ABC {
    u8 pad0[0x48]; s32 x48;
    u8 pad4C[0xA4 - 0x4C]; u32 xA4;
    u8 padA8[0xAC - 0xA8]; u32 xAC; u32 xB0;
    u8 padB4[0xBC - 0xB4]; f32 xBC, xC0, xC4, xC8;
    u8 padCC[0x3D4 - 0xCC]; s32 x3D4;
} Actor80103ABC;

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8037EDD0(s32, s32, s32);

s32 fn_801B4334(s32, s32);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);

extern M2C_UNK lbl_8056FF88;

static inline void ClearField248Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 flag;
    s32 neg;
    s32 sum;
    s32 cur;

    p = lbl_8056FF68;
    cur = ((T_lbl_8056FF68 *)p)->f248;
    if (cur & mask) {
        flag = lbl_8056FF6C;
        neg = -mask;
        if (flag == 0) {
            sum = neg + cur;
            if (flag == 0) {
                ((T_lbl_8056FF68 *)p)->f248 = sum;
            }
        }
    }
}

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F0554(void);

void fn_800F0D20(void);

s32 fn_8019F284(s32, s32);

M2C_UNK fn_801A3E10(void *a);

#pragma push

typedef struct Obj803FA7D8_80102CBC {
    u8 p0[0x4D4];
    s32 f4D4;
    s32 f4D8;
    s32 f4DC;
} Obj803FA7D8_80102CBC;
void *fn_80102CBC(Obj803FA7D8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_801A3E10(arg0);
    arg0->f10 = lbl_803FA7D8;
    arg0->f34 = (u8 *)lbl_803FA7D8 + 0x38;
    arg0->f4F4 = -1;
    arg0->f500 = 0;
    arg0->f504 = 0;
    arg0->f508 = 0;
    arg0->f4F8 = 0;
    arg0->f4FC = 0;
    arg0->f4CC = -1;
    arg0->f4D0 = -1;
    ((Obj803FA7D8_80102CBC *)arg0)->f4D4 = -1;
    ((Obj803FA7D8_80102CBC *)arg0)->f4D8 = -1;
    ((Obj803FA7D8_80102CBC *)arg0)->f4DC = -1;
    arg0->f4E0 = -1;
    arg0->f4E4 = -1;
    arg0->f4E8 = -1;
    fn_8037EEDC((s32) arg0 + 0x50C, 0, 0x9C);
    arg0->f58C = 6;
    arg0->f590 = 6;
    return arg0;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 fn_80102D5C(Obj803FA7D8 *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_8001787C(s32);
void *fn_80103B7C(Obj803FA778 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
void *fn_80103E00(Obj803FA6F0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
void fn_80103B20(void *,void *);
s32 fn_8019F2E8(void *, s32, s32);
extern s32 lbl_8056FFBC;
extern s32 lbl_8056FF6C;
extern void *lbl_8056FF68;
void *obj;
s32 offset;
void *p;
s32 i;
if(arg0->f4&0x40000000) return 0;
switch(arg1) {
case 14:
obj=fn_8001787C(0x94);
if(obj) obj=fn_80103B7C((Obj803FA778 *)obj, (void *)arg0, arg1, arg2, arg3);
return (s32)obj;
case 15:
obj=fn_8001787C(0xB8);
if(obj) obj=fn_80103E00((Obj803FA6F0 *)obj, (void *)arg0, arg1, arg2, arg3);
return (s32)obj;
case 5:
for(i=1;i<8;i++) {
obj=(void*)fn_8019F2E8((void *)(lbl_8056FFBC+0x64), i, 0);
if(obj) {
p=(u8*)arg0+i*4;
if(((T_fn_80102D5C_p *)p)->f4CC==1) {
if(lbl_8056FF6C==0) {
s32 sum=(1<<i)+((T_lbl_8056FF68 *)lbl_8056FF68)->f248;
if(lbl_8056FF6C==0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f248=sum;
}
}
if(((T_fn_80102D5C_p *)p)->f4CC==0) fn_80103B20(arg0,obj);
if(((T_fn_80102D5C_p *)p)->f4CC>=0) ((T_fn_80102D5C_p *)p)->f4CC--;
}
}
}
return 0;
}

typedef struct T80102EAC_e {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x33C];
    u8 *f3D4;
} T80102EAC_e;
typedef struct T80102EAC_a {
    u8 p0[0x4CC];
    s32 f4CC[1];
} T80102EAC_a;
void fn_80102EAC(u8 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801CC084(s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_80103810(s32, s32, s32);
    M2C_UNK fn_801CBE8C(s32);
    s32 fn_80103A4C(void *, void *);
    void fn_80103ABC(s32 arg0, Actor80103ABC *arg1);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_800B167C(s32, f32 *);
    extern M2C_UNK lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_805725E0;
    extern const f32 lbl_805725E4;
    extern const f32 lbl_805725E8;
    extern const f32 lbl_805725EC;
    extern const f32 lbl_805725F0;
    extern const f32 lbl_805725F4;
    extern const f32 lbl_805725F8;
    extern const f32 lbl_805725FC;
    extern const f32 lbl_80572600;
    extern const f32 lbl_80572604;
    extern const f32 lbl_803BC960[];
    f32 dir[3];
    f32 pos[4];
    f32 tmp[3];
    f32 vec[4];
    f32 scale;
    f32 x, y, z;
    f32 sumX;
    void *obj;
    s32 effect;
    u8 **list;
    s32 i;
    s32 n;
    s32 flag;
    u8 *p;
    s32 off;
    s32 j;

    fn_803ABC68(arg0);
    if (((Obj803FA7D8 *)arg0)->f4 & 0x40000000) {
        return;
    }
    if (((Obj803FA7D8 *)arg0)->f4FC == 0) {
        i = 0;
        n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f3B4;
        list = (u8 **)(lbl_8056FFBC + 0x228);
        while (i < n) {
            flag = fn_801CC084(((T80102EAC_e *)(*list))->f94) == 0;
            if (flag) {
                ((T80102EAC_e *)(*list))->f3D4 = arg0 + 0x50C;
            }
            list++;
            i++;
        }
        ((Obj803FA7D8 *)arg0)->f4FC = 1;
    }
    switch (((Obj803FA7D8 *)arg0)->f500) {
    case 1:
        if (((Obj803FA7D8 *)arg0)->f3F8 == 0xE) {
            break;
        }
        for (j = 0, off = 0; j < ((Obj803FA7D8 *)arg0)->f4F0; off += 4, j++) {
            p = *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + off);
            if (((T_fn_80102EAC_p *)p)->f94 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f284 ||
                ((T_fn_80102EAC_p *)p)->f94 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f288) {
                continue;
            }
            scale = lbl_803BC960[((Obj803FA7D8 *)arg0)->f508] / lbl_805725E0;
            pos[0] = ((T_fn_80102EAC_p *)p)->fBC;
            pos[1] = ((T_fn_80102EAC_p *)p)->fC0;
            pos[2] = ((T_fn_80102EAC_p *)p)->fC4;
            pos[3] = ((T_fn_80102EAC_p *)p)->fC8;
            fn_803A1240(dir, *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + off) + 0xBC, arg0 + 0xBC);
            fn_803A1100(dir, dir);
            fn_803A12B0(dir, dir, scale);
            fn_803A12B0(tmp, dir, fn_80381560(10 - ((Obj803FA7D8 *)arg0)->f504));
            fn_803A11D0(tmp, tmp, (s32)pos);
            if ((lbl_805725E4 < tmp[0] && tmp[0] < lbl_805725E8) ||
                (lbl_805725EC < tmp[0] && tmp[0] < lbl_805725F0) ||
                (lbl_805725E4 < tmp[2] && tmp[2] < lbl_805725E8) ||
                (lbl_805725EC < tmp[2] && tmp[2] < lbl_805725F0)) {
                fn_803A12B0(dir, dir, lbl_805725F4);
            }
            if (fn_80103810((s32)arg0, (s32)*(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + off), (s32)dir) == 0) {
                p = *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + off);
                x = dir[0]; z = dir[2]; y = dir[1];
                sumX = ((T_fn_80102EAC_p *)p)->fBC + x;
                z = ((T_fn_80102EAC_p *)p)->fC4 + z;
                y = ((T_fn_80102EAC_p *)p)->fC0 + y;
                ((T_fn_80102EAC_p *)p)->fBC = sumX;
                ((T_fn_80102EAC_p *)p)->fC0 = y;
                ((T_fn_80102EAC_p *)p)->fC4 = z;
                ((T_fn_80102EAC_p *)p)->fC8 = lbl_805725F8;
                ((T_fn_80102EAC_p *)p)->fA4 |= 0x02000000;
                ((T_fn_80102EAC_p *)p)->fB0 |= 0x40;
            }
        }
        if (++((Obj803FA7D8 *)arg0)->f504 < 10) {
            break;
        }
        for (i = 0; i < ((Obj803FA7D8 *)arg0)->f4F0; i++) {
            p = ((u8 **)((Obj803FA7D8 *)arg0)->f4EC)[i];
            pos[0] = ((T_fn_80102EAC_p *)p)->fBC;
            pos[1] = ((T_fn_80102EAC_p *)p)->fC0;
            pos[2] = ((T_fn_80102EAC_p *)p)->fC4;
            pos[3] = ((T_fn_80102EAC_p *)p)->fC8;
            if (lbl_805725E4 < pos[0] && pos[0] < lbl_805725E8) {
                pos[0] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[0] && pos[0] < lbl_805725F0) {
                pos[0] = lbl_805725EC;
            }
            if (lbl_805725E4 < pos[2] && pos[2] < lbl_805725FC) {
                pos[2] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[2] && pos[2] < lbl_805725F0) {
                pos[2] = lbl_805725EC;
            }
            p = ((u8 **)((Obj803FA7D8 *)arg0)->f4EC)[i];
            ((T_fn_80102EAC_p *)p)->fBC = pos[0];
            ((T_fn_80102EAC_p *)p)->fC0 = pos[1];
            ((T_fn_80102EAC_p *)p)->fC4 = pos[2];
            ((T_fn_80102EAC_p *)p)->fC8 = pos[3];
            ((T_fn_80102EAC_p *)p)->fA4 |= 0x02000000;
            ((T_fn_80102EAC_p *)p)->fB0 |= 0x40;
            fn_801CBE8C((s32)((u8 **)((Obj803FA7D8 *)arg0)->f4EC)[i]);
            if (fn_80103A4C(arg0, ((u8 **)((Obj803FA7D8 *)arg0)->f4EC)[i]) == 0) {
                ((T_80102CBC_20 *)((u8 **)((Obj803FA7D8 *)arg0)->f4EC)[i])->fAC |= 0x20;
                n = ((T_80102CBC_20 *)((u8 **)((Obj803FA7D8 *)arg0)->f4EC)[i])->f94;
                if (lbl_8056FF6C == 0) {
                    s32 sum = (1 << n) + ((T_lbl_8056FF68 *)lbl_8056FF68)->f244;
                    if (lbl_8056FF6C == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f244 = sum;
                }
            }
        }
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 0;
        ((Obj803FA7D8 *)arg0)->f500 = 0;
        ((Obj803FA7D8 *)arg0)->f508 = 0;
        ((Obj803FA7D8 *)arg0)->f4F8 = 1;
        break;
    case 2:
        if ((void *)lbl_8056FF88 != NULL) {
            obj = ((T_lbl_8056FF88 *)lbl_8056FF88)->f8C;
        } else {
            obj = NULL;
        }
        i = ((T_lbl_8056FF88_f8C *)obj)->f50;
        for (effect = 0, off = 0; effect < ((Obj803FA7D8 *)arg0)->f4F0; off += 4, effect++) {
            p = *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + off);
            if (!(((T_fn_80102EAC_p *)p)->fAC & 1) && (((T_fn_80102EAC_p *)p)->fAC & 0x20)) {
                vec[0] = ((T_fn_80102EAC_p *)p)->fBC;
                vec[1] = ((T_fn_80102EAC_p *)p)->fC0;
                vec[2] = ((T_fn_80102EAC_p *)p)->fC4;
                vec[3] = ((T_fn_80102EAC_p *)p)->fC8;
                fn_800B167C(i, vec);
            }
        }
        ((Obj803FA7D8 *)arg0)->f500 = 3;
    case 3:
        for (off = 0, i = 0; off < ((Obj803FA7D8 *)arg0)->f4F0; i += 4, off++) {
            p = *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + i);
            if (!(((T_fn_80102EAC_p *)p)->fAC & 1) && (((T_fn_80102EAC_p *)p)->fAC & 0x20)) {
                fn_803A1240(dir, p + 0xBC, arg0 + 0xBC);
                dir[1] = lbl_80572600;
                fn_803A1100(dir, dir);
                p = *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + i);
                x = dir[0]; z = dir[1];
                z = ((T_fn_80102EAC_p *)p)->fC4 + z;
                y = ((T_fn_80102EAC_p *)p)->fC0 + lbl_80572604;
                sumX = ((T_fn_80102EAC_p *)p)->fBC + x;
                ((T_fn_80102EAC_p *)p)->fBC = sumX;
                ((T_fn_80102EAC_p *)p)->fC0 = y;
                ((T_fn_80102EAC_p *)p)->fC4 = z;
                ((T_fn_80102EAC_p *)p)->fC8 = lbl_805725F8;
                ((T_fn_80102EAC_p *)p)->fA4 |= 0x02000000;
                ((T_fn_80102EAC_p *)p)->fB0 |= 0x40;
            }
        }
        if (++((Obj803FA7D8 *)arg0)->f504 == 25) {
            fn_8016FB80(1);
        }
        if (((Obj803FA7D8 *)arg0)->f504 >= 30) {
            for (off = 0, i = 0; off < ((Obj803FA7D8 *)arg0)->f4F0; i += 4, off++) {
                u32 flags;
                p = *(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + i);
                flags = ((T_fn_80102EAC_p *)p)->fAC;
                if (!(flags & 1) && (flags & 0x20)) {
                    ((T80102EAC_a *)arg0)->f4CC[((T_fn_80102EAC_p *)p)->f94] = 2;
                    fn_80103ABC((s32)arg0, (Actor80103ABC *)((s32)*(u8 **)((u8 *)((Obj803FA7D8 *)arg0)->f4EC + i)));
                }
            }
            ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 0;
            ((Obj803FA7D8 *)arg0)->f500 = 0;
            ((Obj803FA7D8 *)arg0)->f4F8 = 0;
        }
        break;
    }
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

typedef struct T8010351C_a {
    u8 p0[0x4CC];
    s32 f4CC[1];
} T8010351C_a;
void fn_8010351C(Obj803FA7D8 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_8016FB80(s32);
    void fn_80103B20(void *, void *);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    T8010351C_obj *obj;
    void *node;
    void *parent;
    s32 idx;
    s32 base;
    struct { s32 v; } flag;
    struct { s32 n; } sh;
    struct { s32 m; } mask;

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0xC:
        if (((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->f68 == arg0) {
            arg0->f4EC = (s32)((u8 *)lbl_8056FFBC + 0xBB4);
            arg0->f4F0 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
            if (lbl_8056FF6C == 0) {
                ((T_lbl_8056FF68 *)lbl_8056FF68)->f244 = 0;
            }
        }
        break;
    case 0xF:
        if (((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->f68 == arg0 && arg0->f4F8 != 0) {
            parent = NULL;
            arg0->f504 = (s32)parent;
            node = (void *)lbl_8056FF88;
            base = (s32)lbl_8056FFBC + 0x64;
            if (node != NULL) {
                parent = ((T_lbl_8056FF88 *)node)->f8C;
            }
            node = ((T_lbl_8056FF88_f8C *)parent)->f68;
            obj = (T8010351C_obj *)fn_8019F284(base, (s32)node);
            if (obj != NULL && !(obj->fAC & 1) && (obj->fAC & 0x20)) {
                arg0->f500 = 3;
            } else {
                arg0->f500 = 2;
            }
            fn_8016FB80(0);
            ((T_lbl_8056FFBC *)lbl_8056FFBC)->f8 = 1;
        }
        break;
    case 0x49:
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->fAC &= ~0x800;
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->fB0 &= ~0x4;
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f48 = 0;
        break;
    case 0x4A:
        flag.v = lbl_8056FF6C;
        sh.n = ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f94;
        mask.m = 1 << sh.n;
        if (flag.v == 0) {
            s32 sum = mask.m + ((T_lbl_8056FF68 *)lbl_8056FF68)->f24C;
            if (flag.v == 0) ((T_lbl_8056FF68 *)lbl_8056FF68)->f24C = sum;
        }
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->fAC &= ~0x20;
        break;
    case 0x4E:
        idx = ((T_lbl_8056FF68 *)lbl_8056FF68)->f2A0;
        obj = (T8010351C_obj *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, idx, 0);
        if (obj->fAC & 0x800) {
            ((T8010351C_a *)arg0)->f4CC[idx] = -1;
            obj->fAC &= ~0x20;
            fn_80103B20(arg0, obj);
            obj->fAC &= ~0x800;
            obj->fB0 &= ~0x4;
            ((Obj80406F80 *)obj)->f48 = 0;
        }
        break;
    }
}

s32 fn_80103750(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 0x20);
    return 0x20;
}

s32 fn_80103784(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    void fn_80103ABC(s32 arg0, Actor80103ABC *arg1);
    extern s32 lbl_8056FFBC;
    s32 *var_r31;
    s32 var_r30;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 0x20);
    var_r31 = (s32 *) (arg0 + 4);
    for (var_r30 = 1; var_r30 < 8; var_r30++) {
        if (((T_fn_80103784_var_r31 *)var_r31)->f4CC >= 0) {
            fn_80103ABC(arg0, (Actor80103ABC *)(fn_8019F2E8((void *)(lbl_8056FFBC + 0x64), var_r30, 0)));
        }
        var_r31++;
    }
    return 0x20;
}

s32 fn_80103810(s32 self, s32 arg1, s32 arg2) {
    M2C_UNK fn_80174E00(void *, s8);
    M2C_UNK fn_80175364(void *, u32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_8006063C(void *, void *);
    s32 fn_80060E00(void *, s32, s32, s32, s32);
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_8037686C(void *, void *);
    extern s32 lbl_8056FFBC;
    s32 sp1C[5];
    s32 sp8[5];
    Blob24 info;
    Blob24 cur;
    Blob24 tmp;
    s32 work[25];
    void *base;
    void **list;
    void *obj;
    s32 count;
    s32 i;
    void *var;

    if (arg1 == 0) {
        return 0;
    }
    sp1C[4] = 0;
    sp1C[0] = 0;
    sp1C[1] = 0;
    sp1C[2] = 0;
    sp1C[3] = 0;
    fn_80174E00(&info, 0);
    base = (void *) lbl_8056FFBC;
    count = ((T_lbl_8056FFBC *)base)->f3B4;
    fn_8039EBFC(&cur, (u8 *) arg1 + 0xBC, 0x10);
    fn_803A11D0((f32 *) ((u8 *) &cur + 0x10), (f32 *) &cur, arg2);
    fn_801C8D28((void *)arg1);
    cur.f20 = ((T_fn_80103810_arg1 *)arg1)->f264;
    list = (void **) ((u8 *) base + 0x228);
    for (i = 0; i < count; list++, i++) {
        if (*list != (void *) arg1) {
            fn_8039EBFC(sp8, (u8 *) *list + 0xBC, 0x10);
            base = *list;
            fn_801C8D28(base);
            ((T_fn_80103810_sp8 *)sp8)->f10 = ((T_lbl_8056FFBC *)base)->f264;
            if (fn_8037686C(sp8, &cur) != 0) {
                fn_80174E6C(&info, -1);
                return 1;
            }
        }
    }
    fn_80175364(sp1C, 6);
    fn_801C8D28((void *)arg1);
    fn_8037EDD0((void *)((s32)(&tmp)), (void *)((s32)((u8 *) arg1 + 0x244)), 0x24);
    fn_803A11D0((f32 *) &tmp, (f32 *) &tmp, arg2);
    fn_803A11D0((f32 *) ((u8 *) &tmp + 0x10), (f32 *) ((u8 *) &tmp + 0x10), arg2);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    ((T_fn_80103810_work *)work)->f1C = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = ((T_fn_80103810_work *)work)->f5E; s32 value = ((T_fn_80103810_arg1 *)arg1)->f90; ((T_fn_80103810_work *)work)->f5C = value; value = (s16)value; if (limit < 0) ((T_fn_80103810_work *)work)->f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60->fF4 &= 0xFFFFFFEF;
    obj = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60;
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((void *)((u8 *) obj + 0x48), (s32)var, (s32)(&info), (s32)sp1C, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_80103A4C(void *arg0, void *arg1) {
    extern const f32 lbl_805725E4;
    extern const f32 lbl_805725F0;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = ((T_fn_80103A4C_arg1 *)arg1)->fBC;
    r[1] = ((T_fn_80103A4C_arg1 *)arg1)->fC0;
    r[2] = ((T_fn_80103A4C_arg1 *)arg1)->fC4;
    r[3] = ((T_fn_80103A4C_arg1 *)arg1)->fC8;
    if (r[0] > lbl_805725E4 || r[0] < lbl_805725F0 || r[2] > lbl_805725E4 || r[2] < lbl_805725F0) {
        return 0;
    }
    return 1;
}

void fn_80103ABC(s32 arg0, Actor80103ABC *arg1) {
    M2C_UNK fn_801CBE8C(s32);
    extern const f32 lbl_80572608;
    extern const f32 lbl_8057260C;
    extern const f32 lbl_805725F8;

    u32 flags;

    if (arg1 != 0) {
        flags = arg1->xB0;
        arg1->xAC |= 0xA20;
        arg1->x48 = 2;
        arg1->xBC = lbl_80572608;
        arg1->xC0 = lbl_8057260C;
        arg1->xC4 = lbl_80572608;
        arg1->xC8 = lbl_805725F8;
        arg1->xA4 |= 0x2000000;
        arg1->xB0 = flags | 0x44;
        arg1->x3D4 = arg0 + 0x50C;
        fn_801CBE8C((s32)arg1);
    }
}
void fn_80103B20(void *arg0, T8010351C_obj *arg1) {
    s16 v;

    if (arg1 != NULL) {
        arg1->fAC &= ~0x200;
        v = arg1->f78;
        arg1->f7A = v;
        arg1->f7C = v;
        ClearField248Bits(1 << arg1->f94);
    }
}
#pragma pop
void *fn_80103B7C(Obj803FA778 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0(void *, s32, s32, s32, s32);

    extern s32 lbl_8056FFBC;

    ((M2C_UNK (*)(void *))fn_8018C9F0)(arg0);
    arg0->f10 = lbl_803FA778;
    arg0->f34 = (u8 *)lbl_803FA778 + 0x38;
    arg0->f8C = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    arg0->f88 = lbl_8056FFBC + 0xBB4;
    arg0->f90 = 0;
    return arg0;
}

void fn_80103BE0(Obj803FA778 *arg0) {
    M2C_UNK fn_8018CC3C(void *);
    u32 i;

    fn_8018CC3C(arg0);
    for (i = 0; i < arg0->f8C; i++) {
        ((T_80102CBC_21 *)((void **)arg0->f88)[i])->fB0 &= ~1;
    }
}

void fn_80103C40(Obj803FA778 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    extern void *lbl_8056FF68;
    u32 i;
    s32 handle;
    void *item;
    void *table;
    void *data;
    s32 value;

    fn_803ABC68(arg0);
    if (arg0->f90 != 0 || ((u32)arg0->f60) != 4) {
        return;
    }
    if (fn_801B4334((s32)arg0->f4C, 0x1A) == 0) {
        return;
    }
    if (arg0->f90 != 0) {
        return;
    }
    table = fn_801B437C((s32)arg0->f4C);
    if (table == NULL) {
        return;
    }
    handle = ((T_fn_80103C40_table *)table)->fE4;
    for (i = 0; i < arg0->f8C; i++) {
        item = *(void **) ((u8 *) arg0->f88 + i * 4);
        if (((T_fn_80103C40_item *)item)->f94 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f284) {
            continue;
        }
        if (((T_fn_80103C40_item *)item)->f94 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f288) {
            continue;
        }
        fn_801B4074((s32)arg0->f4C, 0x1A, i, 1);
        table = ((T_fn_80103C40_item *)item)->f220;
        data = ((T_fn_80103C40_table *)table)->f18;
        if (data == NULL || ((T_fn_80103C40_table *)table)->f14 == 0) {
            value = 0;
        } else {
            value = ((T_fn_80103C40_table_f18 *)data)->f0;
        }
        fn_8001FFA0(handle, value, 0x484D444C, i, 0, 0);
        table = ((T_fn_80103C40_item *)item)->f220;
        data = ((T_fn_80103C40_table *)table)->f48;
        if (data == NULL || ((T_fn_80103C40_table *)table)->f44 == 0) {
            value = 0;
        } else {
            value = ((T_fn_80103C40_table_f18 *)data)->f0;
        }
        fn_8001FFA0(handle, value, 0x48544558, i + 10, 0, 0);
        ((T_fn_80103C40_item *)item)->fB0 |= 1;
    }
    arg0->f90 = 1;
}

void fn_80103DB4(void *arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;

    if (arg1 == 0x11 && ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f68->f94 == 0xBB9) {
        ((T_80102CBC_22 *)((Obj803FA778 *)arg0)->f4C)->f504 = 0;
        ((T_80102CBC_22 *)((Obj803FA778 *)arg0)->f4C)->f508 = ((Obj803FA778 *)arg0)->f60;
        ((T_80102CBC_22 *)((Obj803FA778 *)arg0)->f4C)->f500 = 1;
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f8 = 1;
    }
}

void *fn_80103E00(Obj803FA6F0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018D934(void *);

    extern s32 lbl_8056FFBC;

    fn_8018D934(arg0);
    arg0->f10 = lbl_803FA6F0;
    arg0->f34 = (u8 *)lbl_803FA6F0 + 0x38;
    arg0->fAC = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    arg0->fA4 = lbl_8056FFBC + 0xBB4;
    arg0->fB0 = 0;
    arg0->fB4 = 0;
    arg0->fA8 = -1;
    return arg0;
}

void *fn_80103E70(void *arg0, s32 arg1) {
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

void fn_80103EDC(Obj803FA6F0 *arg0) {
    M2C_UNK fn_8018DBE0(void *);
    u32 i;

    fn_8018DBE0(arg0);
    for (i = 0; i < arg0->fAC; i++) {
        ((T_80102CBC_23 *)((void **)arg0->fA4)[i])->fB0 &= ~1;
    }
}

void fn_80103F3C(Obj803FA6F0 *arg0) {
    fn_803ABC68(arg0);
    if (arg0->fA8 >= 0) {
        arg0->fA8++;
    }
    if (arg0->fB4 != 0 && arg0->fA8 == 0x6E) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    }
    if (arg0->fB4 == 0 && arg0->fA8 >= 0x96) {
        fn_801B3A84((s32)arg0->f4C, 0x21);
    }
}

void fn_80103FD8(Obj803FA6F0 *arg0) {
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572600;
    extern const f32 lbl_80572610;
    extern const f32 lbl_805725F8;
    u32 i;
    s32 handle;
    void *item;
    void *table;
    void *data;
    s32 value;
    void *obj;

    if (fn_801B4334((s32)arg0->f4C, 0x21) != 0 && arg0->fB0 == 0) {
        if (fn_801B437C((s32)arg0->f4C) == NULL) {
            return;
        }
        table = fn_801B437C((s32)arg0->f4C);
        if (table == NULL) {
            return;
        }
        handle = ((T_fn_80103FD8_table *)table)->fE4;
        for (i = 0; i < arg0->fAC; i++) {
            item = *(void **) ((u8 *) arg0->fA4 + i * 4);
            if (((T_fn_80103FD8_item *)item)->f94 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f284) {
                continue;
            }
            if (((T_fn_80103FD8_item *)item)->f94 == ((T_lbl_8056FF68 *)lbl_8056FF68)->f288) {
                u32 b, a;
                ((T_fn_80103FD8_item *)item)->fBC = lbl_80572600;
                ((T_fn_80103FD8_item *)item)->fC0 = lbl_80572600;
                ((T_fn_80103FD8_item *)item)->fC4 = lbl_80572610;
                ((T_fn_80103FD8_item *)item)->fC8 = lbl_805725F8;
                a = ((T_fn_80103FD8_item *)item)->fA4;
                b = ((T_fn_80103FD8_item *)item)->fB0;
                a |= 0x02000000;
                b |= 0x40;
                ((T_fn_80103FD8_item *)item)->fEC = 0;
                ((T_fn_80103FD8_item *)item)->fF0 = 0x8000;
                ((T_fn_80103FD8_item *)item)->fF4 = 0;
                ((T_fn_80103FD8_item *)item)->fA4 = a;
                ((T_fn_80103FD8_item *)item)->fB0 = b;
                continue;
            }
            fn_801B4074((s32)arg0->f4C, 0x21, i, 1);
            table = ((T_fn_80103FD8_item *)item)->f220;
            data = ((T_fn_80103FD8_table *)table)->f18;
            if (data == NULL || ((T_fn_80103FD8_table *)table)->f14 == 0) {
                value = 0;
            } else {
                value = ((T_fn_80103FD8_table_f18 *)data)->f0;
            }
            fn_8001FFA0(handle, value, 0x484D444C, i, 0, 0);
            table = ((T_fn_80103FD8_item *)item)->f220;
            data = ((T_fn_80103FD8_table *)table)->f48;
            if (data == NULL || ((T_fn_80103FD8_table *)table)->f44 == 0) {
                value = 0;
            } else {
                value = ((T_fn_80103FD8_table_f18 *)data)->f0;
            }
            fn_8001FFA0(handle, value, 0x48544558, i + 10, 0, 0);
            ((T_fn_80103FD8_item *)item)->fB0 |= 1;
            arg0->fB4 = 1;
        }
        arg0->fB0 = 1;
    }
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, ((T_lbl_8056FF68 *)lbl_8056FF68)->f284, 0, lbl_8056FFBC);
    if (obj != NULL) {
        ((T_fn_80103FD8_obj *)obj)->fB0 &= ~1;
    }
    arg0->fA8 = 0;
}

void fn_80104200(void) {

}

void fn_80104204(void) {

}

void fn_80104208(void) {

}

void fn_8010420C(void) {

}

void fn_80104210(void) {

}

void fn_80104214(void) {

}

void fn_80104218(void) {

}

void fn_8010421C(void) {

}

void fn_80104220(void) {

}

void fn_80104224(void) {

}

s32 fn_80104228(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_801042A0(void *arg0, s32 arg1) {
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

M2C_UNK fn_80104310(void *arg0, s32 arg1) {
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

void fn_80104380(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104228(void *, s32);
    fn_80104228((char *)arg0 - 0x34, arg1);
}

void fn_80104388(s32 arg0) {
    void fn_8010351C(Obj803FA7D8 *arg0, s32 arg1);
    ((void (*)(s32))fn_8010351C)(arg0 - 0x34);
}

void fn_80104390(s32 arg0) {
    M2C_UNK fn_801042A0(void *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))fn_801042A0)(arg0 - 0x34);
}

void fn_80104398(s32 arg0, s32 arg1) {
    void fn_80103DB4(void *, s32);
    fn_80103DB4((char *) arg0 - 0x34, arg1);
}

void fn_801043A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104310(void *, s32);
    fn_80104310((void *)(arg0 - 0x34), arg1);
}

void fn_801043A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80104418(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80104418)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_80104418(void *arg0);

void *fn_801B437C(s32 a);

M2C_UNK fn_801B7410(void *);

/* .data 803FA6F0-803FA8C0 */
void fn_8018D4E0();
void fn_8018D50C();
void fn_8018D578();
void fn_8018DF0C();
void fn_8018E5D4();
void fn_8018E66C();
void fn_8019A3D0();
void fn_801A54E8();
void fn_801A54EC();
void fn_801A5624();
void fn_801A5778();
void fn_801A57C0();
void fn_801A57C4();
void fn_801A789C();
void fn_801A78F0();
void fn_801A7A0C();
void fn_801A7B10();
void fn_801A7C78();
void fn_801A7E28();
void fn_801A8000();
void fn_801A80F4();
void fn_801A82DC();
void fn_801A8368();
void fn_801A8578();
void fn_801A86D4();
void fn_801A8AB8();
void fn_801A8D50();
void fn_801A8DE0();
void fn_801A8EBC();
void fn_801B2B30();
void fn_801B9138();
void fn_801BC388();
void fn_801BD9DC();
void fn_801BDD0C();
void fn_801BE074();
void fn_801BE0F0();
void fn_801BF250();
void fn_801BFB38();
void fn_801BFFF8();
void fn_801C01AC();
void fn_801C0258();
void fn_801C03C4();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803FA6F0[34] = {
    0, 0, &fn_80104310, &fn_8018DF0C,
    &fn_803ABC64, &fn_80103F3C, &fn_803ABC6C, &fn_8018E5D4,
    &fn_803ABC74, &fn_8018E600, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80103EDC, 0, 0,
    &fn_801043A0, &fn_8019A3D0, &fn_800F0240, &fn_8018DC50,
    &fn_800F02DC, &fn_80104224, &fn_80104220, &fn_8010421C,
    &fn_80104218, &fn_80104214, &fn_80104210, &fn_8010420C,
    &fn_80104208, &fn_80104204, &fn_80103FD8, &fn_80104200,
    &fn_8018E66C, 0
};
void *lbl_803FA778[24] = {
    0, 0, &fn_801042A0, &fn_8018CEA4,
    &fn_803ABC64, &fn_80103C40, &fn_803ABC6C, &fn_8018D4E0,
    &fn_803ABC74, &fn_8018D50C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_80103BE0, 0, 0,
    &fn_80104390, &fn_8019A3D0, &fn_80104398, &fn_8018CD3C,
    &fn_800F02DC, &fn_800F0D20, &fn_8018D578, &fn_80103DB4
};
void *lbl_803FA7D8[58] = {
    0, 0, &fn_80104228, &fn_801A54E8,
    &fn_801A54EC, &fn_80102EAC, &fn_801A5624, &fn_801A5778,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_801A47CC, 0, 0,
    &fn_80104380, &fn_800F0478, &fn_80104388, &fn_8010351C,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_80102D5C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_80103750,
    &fn_80103784, 0
};

extern const f32 lbl_805725E0 = 10.0f;  /* 0x805725E0 */
extern const f32 lbl_805725E4 = 195.0f;  /* 0x805725E4 */
extern const f32 lbl_805725E8 = 230.0f;  /* 0x805725E8 */
extern const f32 lbl_805725EC = -230.0f;  /* 0x805725EC */
extern const f32 lbl_805725F0 = -195.0f;  /* 0x805725F0 */
extern const f32 lbl_805725F4 = 3.0f;  /* 0x805725F4 */
extern const f32 lbl_805725F8 = 1.0f;  /* 0x805725F8 */
extern const f32 lbl_805725FC = 210.0f;  /* 0x805725FC */
extern const f32 lbl_80572600 = 0.0f;  /* 0x80572600 */
extern const f32 lbl_80572604 = -13.0f;  /* 0x80572604 */
extern const f32 lbl_80572608 = 5000.0f;  /* 0x80572608 */
extern const f32 lbl_8057260C = -5000.0f;  /* 0x8057260C */
extern const f32 lbl_80572610 = 100.0f;  /* 0x80572610 (+4 pad) */

extern const f32 lbl_803BC960[6] = { 20.0f, 45.0f, 80.0f, 125.0f, 180.0f, 0.0f };

} /* extern "C" */
