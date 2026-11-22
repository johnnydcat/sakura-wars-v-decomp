/* Functions from 0x801300FC to 0x801308FC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FF070.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801300FC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801300FC_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_801300FC { S_SelValue8013AC4C_801300FC_MEMBERS } S_SelValue8013AC4C_801300FC;

extern void *lbl_803FF070[];
extern void *lbl_803FF0D0[];
M2C_UNK fn_801C19C8(void *, s32);

s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
void * fn_80130160(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_801301E0(Obj803FF0D0 *arg0);
void fn_80130404(Obj803FF070 *arg0, s32 arg1);
void fn_80130524(Obj803FF070 *arg0);
void fn_80130624(Obj803FF070 *arg0);
M2C_UNK fn_8013078C(void *arg0, s32 arg1);
M2C_UNK fn_80130804(void *arg0, s32 arg1);
void fn_80130874(s32 arg0);
void fn_8013087C(s32 arg0, s32 arg1);
void fn_80130884(s32 arg0, s32 arg1);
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
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FF070[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80130804, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_80130524, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_8013087C, (void *)fn_8019A3D0, (void *)fn_80130884, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80130624, (void *)fn_80130404 };
void *lbl_803FF0D0[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8013078C, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80130874, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_801301E0, (void *)fn_80130160, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

extern void *lbl_8056FFC8;

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);
struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

M2C_UNK fn_801A3E10(void *a);

void fn_8039E9C0(void *a, void *b, s32 c);

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void *fn_801300FC(Obj803FF0D0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8039E1C8(M2C_UNK);
    f32 fn_8039E128(f32);
    
    extern const f32 lbl_80572C0C;
    extern const f32 lbl_80572C08;
    f32 temp_f1;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FF0D0);
    arg0->f34 = ((u8 *)lbl_803FF0D0) + 0x38;
    arg0->f4CC = ((s32 (*)(s32, u8 *)) fn_8039E1C8)(0x10000, ((u8 *)lbl_803FF0D0));
    temp_f1 = fn_8039E128(lbl_80572C0C);
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572C08 + temp_f1;
    return arg0;
}

void *fn_80130160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80130308();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0xAC);
        if (obj != NULL) {
            return fn_80130308(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_801301E0(Obj803FF0D0 *arg0) {
    void *fn_8036B098(s32,s32);
    M2C_UNK fn_8036B10C(s32,s32,void *);
    s32 fn_80381544(f32);
    void fn_8039E9C0(void *,void *,s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572C10;
    extern const f32 lbl_80572C14;
    M2C_UNK sp8[12];
    f32 var_f1;
    f32 var_f2;
    s32 temp_r3;
    s32 temp_r5;
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f2 = lbl_80572C10;
    } else {
        var_f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    temp_r3 = fn_80381544(lbl_80572C14 * (M2C_FIELD(arg0, f32 *, 0x4D0) * var_f2));
    temp_r5 = (s32)arg0->fB0;
    arg0->f4CC = (s32) (arg0->f4CC + temp_r3);
    if ((temp_r5 & 0x04000000) || ((temp_r5 & 0x20000000) && !(temp_r5 & 0x40000000))) {
        fn_8039E9C0(sp8, fn_8036B098(arg0->f1A8, 3), temp_r3);
        fn_8036B10C(arg0->f1A8, 3, sp8);
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572C10;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    if (lbl_80572C10 != var_f1) {
        fn_8039E9C0(sp8, fn_8036B098(arg0->f1A8, 3), arg0->f4CC);
        fn_8036B10C(arg0->f1A8, 3, sp8);
    }
}

void * fn_80130308(Obj803FF070 *arg0);
void *fn_80130308(Obj803FF070 *arg0) {
M2C_UNK fn_8018C9F0(void *);
M2C_UNK fn_801C8D28(void *);
f32 fn_8039DF9C(f32, f32);

extern s32 lbl_8056FFBC;
extern const f32 lbl_80572C18;
extern const f32 lbl_80572C1C;
extern const f32 lbl_80572C20;
void *obj; void *p; f32 d; f32 base;
fn_8018C9F0(arg0);
arg0->f10=((u8 *)lbl_803FF070);
arg0->f34=((u8 *)lbl_803FF070)+0x38;
p=arg0->f4C;
arg0->f48|=8;
obj=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
arg0->f8C=M2C_FIELD(p,f32 *,0xBC);
arg0->f90=M2C_FIELD(p,f32 *,0xC0);
arg0->f94=M2C_FIELD(p,f32 *,0xC4);
arg0->f98=M2C_FIELD(p,f32 *,0xC8);
arg0->f90+=lbl_80572C18;
fn_801C8D28(obj);
arg0->f9C=M2C_FIELD(obj,f32 *,0x4AC);
p=arg0->f4C;
arg0->fA0=M2C_FIELD(obj,f32 *,0x4B0);
arg0->fA4=M2C_FIELD(obj,f32 *,0x4B4);
arg0->fA8=M2C_FIELD(obj,f32 *,0x4B8);
d=fn_8039DF9C(M2C_FIELD(obj,f32 *,0xBC)-M2C_FIELD(p,f32 *,0xBC),M2C_FIELD(obj,f32 *,0xC4)-M2C_FIELD(p,f32 *,0xC4));
p=arg0->f4C;
base=M2C_FIELD(p,f32 *,0x264);
arg0->f88=lbl_80572C20*(d/(M2C_FIELD(p,f32 *,0x3A4)-base))+lbl_80572C1C;
return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_80130404(Obj803FF070 *arg0, s32 arg1) {
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 extern const f32 lbl_80572C10;
 extern const f32 lbl_80572C1C;
 extern const f32 lbl_80572C24;
 extern const f32 lbl_80572C28;
 extern const f32 lbl_80572C2C;
 extern const f32 lbl_80572C30;
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_8039E128(f32);
 f32 x;
 void *owner;
 void *obj;
 s32 b,a;
 if(arg1==0x2C) {
 if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void**,0x88); else owner=0;
 obj=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
 for(x=lbl_80572C1C;x<lbl_80572C30;x+=lbl_80572C1C) {
 b=M2C_FIELD(obj,s32*,0x90);
 a=M2C_FIELD(arg0->f4C,s32*,0x90);
 fn_801AF724(owner,a,b,0,1,(lbl_80572C28*x+lbl_80572C24+fn_8039E128(lbl_80572C2C))-lbl_80572C1C,lbl_80572C10,lbl_80572C10);
 }
 }
}
#pragma global_optimizer reset

void fn_80130524(Obj803FF070 *arg0) {
    extern M2C_UNK lbl_8056FF88;
    void *temp_r4;

    if (!(arg0->f5C >= arg0->f88)) {
        return;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        temp_r4 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x8C);
    } else {
        temp_r4 = NULL;
    }
    temp_r4 = M2C_FIELD(temp_r4, void **, 0x50);
    M2C_FIELD(temp_r4, f32 *, 0x30) = (f32) arg0->f8C;
    M2C_FIELD(temp_r4, f32 *, 0x34) = (f32) arg0->f90;
    M2C_FIELD(temp_r4, f32 *, 0x38) = (f32) arg0->f94;
    M2C_FIELD(temp_r4, f32 *, 0x3C) = (f32) arg0->f98;
    M2C_FIELD(temp_r4, f32 *, 0x50) = (f32) arg0->f8C;
    M2C_FIELD(temp_r4, f32 *, 0x54) = (f32) arg0->f90;
    M2C_FIELD(temp_r4, f32 *, 0x58) = (f32) arg0->f94;
    M2C_FIELD(temp_r4, f32 *, 0x5C) = (f32) arg0->f98;
    M2C_FIELD(temp_r4, f32 *, 0x40) = (f32) arg0->f8C;
    M2C_FIELD(temp_r4, f32 *, 0x44) = (f32) arg0->f90;
    M2C_FIELD(temp_r4, f32 *, 0x48) = (f32) arg0->f94;
    M2C_FIELD(temp_r4, f32 *, 0x4C) = (f32) arg0->f98;
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 1;
    M2C_FIELD(temp_r4, f32 *, 0x70) = (f32) arg0->f9C;
    M2C_FIELD(temp_r4, f32 *, 0x74) = (f32) arg0->fA0;
    M2C_FIELD(temp_r4, f32 *, 0x78) = (f32) arg0->fA4;
    M2C_FIELD(temp_r4, f32 *, 0x7C) = (f32) arg0->fA8;
    M2C_FIELD(temp_r4, f32 *, 0x90) = (f32) arg0->f9C;
    M2C_FIELD(temp_r4, f32 *, 0x94) = (f32) arg0->fA0;
    M2C_FIELD(temp_r4, f32 *, 0x98) = (f32) arg0->fA4;
    M2C_FIELD(temp_r4, f32 *, 0x9C) = (f32) arg0->fA8;
    M2C_FIELD(temp_r4, f32 *, 0x80) = (f32) arg0->f9C;
    M2C_FIELD(temp_r4, f32 *, 0x84) = (f32) arg0->fA0;
    M2C_FIELD(temp_r4, f32 *, 0x88) = (f32) arg0->fA4;
    M2C_FIELD(temp_r4, f32 *, 0x8C) = (f32) arg0->fA8;
    M2C_FIELD(temp_r4, s32 *, 0xAC) = 1;
}

void fn_80130624(Obj803FF070 *arg0) {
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
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;
    u8 *entry;
    f32 argf;

    temp_r30 = arg0->f4C;
    offset = arg0->f60 + 0x1B;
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
            obj = fn_801B3700(arg0->f4C, var_r29, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                fn_801B3040(obj, M2C_FIELD(temp_r26, s32 *, 0x90), -1);
            }
            var_r30++;
            var_r27++;
        }
        offset = arg0->f60;
        entry = (u8 *) M2C_FIELD(arg0->f4C, void **, 0x238) + (offset + 0xF) * 0xC;
        if (M2C_FIELD(entry, s32 *, 0x3B0) >= 0) {
            ctx = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x9C) : NULL;
            argf = arg0->f88;
            fn_801A0C20(M2C_FIELD(ctx, s32 *, 0x4C), M2C_FIELD(entry, s32 *, 0x3B0), M2C_FIELD(entry, s32 *, 0x3B8), 0, -1, argf);
        }
    }
    fn_8018D578(arg0);
}

M2C_UNK fn_8013078C(void *arg0, s32 arg1) {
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

M2C_UNK fn_80130804(void *arg0, s32 arg1) {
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

void fn_80130874(s32 arg0) {
    M2C_UNK fn_8013078C();
    fn_8013078C(arg0 - 0x34);
}

void fn_8013087C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80130804(void *, s32);
    fn_80130804((void *)(arg0 - 0x34), arg1);
}

void fn_80130884(s32 arg0, s32 arg1) {
    void fn_80130404(Obj803FF070 *, s32);
    fn_80130404((void *)(arg0 - 0x34), arg1);
}

void fn_8013088C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801308FC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_801308FC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801308FC(void *arg0);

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
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801300FC *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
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

/* data (moved from auto_data/sdata2_80572BA8.c) */
#pragma cplusplus off
const f32 lbl_80572C08 = 40.0f;
const f32 lbl_80572C0C = 5.0f;
const f32 lbl_80572C10 = 0.0f;
const f32 lbl_80572C14 = 182.04445f;
const f32 lbl_80572C18 = 115.0f;
const f32 lbl_80572C1C = 1.0f;
const f32 lbl_80572C20 = 4.0f;
const f32 lbl_80572C24 = 7.0f;
const f32 lbl_80572C28 = 3.2857144f;
const f32 lbl_80572C2C = 2.0f;
const f32 lbl_80572C30 = 8.0f;
