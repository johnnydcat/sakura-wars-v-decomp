/* Functions from 0x800E6A88 to 0x800E728C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u32 lbl_803BB6E8[];
extern const u32 lbl_803BB828[];
extern const u32 lbl_803BB948[];
extern const s32 lbl_803BB958[][5];
extern const char lbl_803BB980[];

extern u8 lbl_803B9758[];

extern void *lbl_803F7508[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void fn_8037D0E8();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

extern s32 lbl_8056F4D0[2];
s32 fn_80095D1C(s32);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" s32 fn_80092B6C(s32, s32);

extern "C" M2C_UNK fn_80093D04(void *, s32);

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

s32 fn_800BF478(void *arg0, s32 arg1);

u8 lbl_803B9758[];
M2C_UNK fn_800BF484(void *arg0);

void * fn_800BFEDC(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_800BFF78(void *arg0, f32 farg0);

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);
s32 fn_800C124C(void *arg0, void *arg1);

s32 fn_800C136C(void);

#pragma cplusplus on

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

void * fn_800E3D24(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11);

void *fn_800E6A88(void *arg0) {
    M2C_UNK fn_800EF33C();

    fn_800EF33C(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F7508);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    M2C_FIELD(arg0, s32 *, 0x31C) = 0;
    return arg0;
}

#pragma cplusplus on

extern "C" void *fn_800E6AD4(void *arg0, s32 arg1) {
    
    VTask *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VTask **, 0x31C);
        M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803F7508);
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x31C) = NULL;
        }
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_800E6B6C(void) {

}

void fn_800E6B70(void) {

}

void fn_800E6B74(void *arg0) {
    M2C_UNK fn_8000FD20(void);
    M2C_UNK fn_800C124C(void *, void *);
    M2C_UNK fn_800BF484(void *);
    void *fn_8001787C(s32);
    void *fn_800BFEDC(void *, void *, s32, s32);
    
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_800C136C();
    var_r31 = fn_8001787C(0x84);
    if (var_r31 != NULL) {
        var_r31 = fn_800BFEDC(var_r31, temp_r30, fn_8000FD20(), 0xFFFF);
    }
    fn_800BFF78(var_r31, 16.0f);
    fn_800BF478(var_r31, 1);
    fn_800BF484(var_r31);
    fn_800C124C(temp_r30, var_r31);
}

void fn_800E6C08(void) {
    s32 fn_800C136C(void);
    s32 fn_800C11BC(void *);

    fn_800C11BC((void *) fn_800C136C());
}

void fn_800E6C2C(void) {
    M2C_UNK fn_800C136C(void);
    M2C_UNK fn_800C11D4();

    fn_800C136C();
    fn_800C11D4();
}

s32 fn_800E6C50(void *arg0, const s8 *arg1) {
    void fn_8037D0E8(void *, s32);
    s32 v[5];
    void *obj;
    s32 result;
    s32 count;
    if (arg1[4] < 0) return 1;
    fn_800A6B68(v, 0, arg1[4]);
    if (v[4] == 0) result = v[0];
    else if (v[4] == 1) result = (s32)*(f32 *)v;
    else result = 0;
    if (&v[1] != NULL) {
        obj = (void *)v[1];
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) fn_8037D0E8(obj, 0);
        }
    }
    return (result & (1 << arg1[5])) != 0;
}

f32 fn_800E6D20(void *arg0, s32 arg1) {

    if ((u32) (arg1 - 0x3FA) <= 5U) {
        return 60.0f;
    }
    return 16.0f;
}

void fn_800E6D3C(void *arg0) {
void *fn_8001787C(s32);
void fn_8009429C(void *,s32 *);
M2C_UNK fn_80094904(void *,s32,s32);
void *fn_800E3D24(void *,void *,const char *,s32,void *,s32,s32,s32,s32,s32,s32,s32);
s32 a,b;
s32 offset;
u8 *p;
s32 i;
void *obj;
const s32 *t;
const s8 *entry;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case -1:
M2C_FIELD(arg0,s32 *,0x58)=-1; a=-1; fn_8009429C(arg0,&a); break;
case 0:
if(M2C_FIELD(arg0,s32 *,0x34)<1) M2C_FIELD(arg0,s32 *,0x38)=0;
M2C_FIELD(arg0,s32 *,0x318)=M2C_FIELD(arg0,s32 *,0x38);
M2C_FIELD(arg0,s32 *,0x94)=0;
p=(u8*)arg0; i=0; offset=0;
while((t=lbl_803BB958[M2C_FIELD(arg0,s32 *,0x318)]),i<t[1]) {
entry=(const s8*)t[0]+offset;
if(*(const s16*)entry<0) {M2C_FIELD(p,s32 *,0xA0)=3;M2C_FIELD(p,s32 *,0x98)=-1;M2C_FIELD(p,s32 *,0x9C)=-1;}
else {
if(fn_800E6C50(arg0,entry)) {M2C_FIELD(p,s32 *,0xA0)=0;M2C_FIELD(p,s32 *,0x98)=M2C_FIELD(arg0,s32 *,0x94);M2C_FIELD(p,s32 *,0x9C)=M2C_FIELD(arg0,s32 *,0x94);}
else {M2C_FIELD(p,s32 *,0xA0)=2;M2C_FIELD(p,s32 *,0x98)=-1;M2C_FIELD(p,s32 *,0x9C)=-1;}
M2C_FIELD(arg0,s32 *,0x94)++;
}
offset+=8;p+=16;i++;
}
obj=fn_8001787C(0x224);
if(obj) {
s32 idx=M2C_FIELD(arg0,s32 *,0x318);
t=lbl_803BB958[idx];
obj=fn_800E3D24(obj,arg0,lbl_803BB980,lbl_8056F4D0[idx],(u8*)arg0+0x98,t[1],0,-1,M2C_FIELD(arg0,s32 *,0x94),t[4],t[2],t[3]);
}
M2C_FIELD(arg0,void **,0x31C)=obj;
fn_80094904(arg0,(s32)obj,0x20001000);
M2C_FIELD(arg0,s32 *,0x58)++;
break;
case 1: b=0;fn_8009429C(arg0,&b);break;
}
}

#pragma global_optimizer off

void fn_800E6F10(void *arg0) {
    s32 fn_80095D1C(s32);
    s32 fn_80010730(void);
    s32 fn_8008E300(s32);
    M2C_UNK fn_8009497C(void *, s32, s32, f32 *);
    M2C_UNK fn_80094348(void *, s32);
    void fn_800106B8(s32);
    s32 fn_80011C24(void);
    void fn_800943B0(s32, s32, s32 *);
    void fn_8009442C(s32, s32, void *, void *);
    void fn_800E6B74(void *);
    void fn_80202258(void);
    void fn_8020226C(void);
    s32 fn_80092B6C(s32, s32);
    s32 fn_800C136C(void);
    void fn_8009429C(void *, s32 *);
    
    typedef struct { s16 a; s16 b; s16 c; s8 snd; s8 d; } Ent;
    s32 obj121;
    s32 obj120;
    s32 off;
    const u8 *rows;
    s32 sp24, sp20, sp1C, sp18;
    f32 sp14, sp10;
    s32 spC, sp8;
    s32 v;
    s32 w;
    s32 snd;

    obj121 = fn_80095D1C(0x121);
    obj120 = fn_80095D1C(0x120);
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x320) = fn_80010730();
        M2C_FIELD(arg0, s32 *, 0x324) = fn_8008E300(obj120);
        M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    case 10:
    restart:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        sp24 = M2C_FIELD(arg0, s32 *, 0x32C);
        fn_8009497C(arg0, M2C_FIELD(arg0, s32 *, 0x31C), 0x20001001, (f32 *)&sp24);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 11:
        M2C_FIELD(arg0, s32 *, 0x32C) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), s32 *, 0x80);
        if (M2C_FIELD(arg0, s32 *, 0x32C) < 0) goto finish;
        fn_80094348((void *)obj120, 0x1201001);
        snd = ((const Ent *)lbl_803BB958[M2C_FIELD(arg0, s32 *, 0x318)][0])[M2C_FIELD(arg0, s32 *, 0x32C)].snd;
        if (snd >= 0) fn_800106B8(snd);
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 12:
        if (M2C_FIELD(fn_80095D1C(0x100F), u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(fn_80095D1C(0x120), u32 *, 4) & 0x80000000) break;
        if (fn_80011C24() == 0) break;
        off = M2C_FIELD(arg0, s32 *, 0x32C) * sizeof(Ent);
        rows = (const u8 *)lbl_803BB958[M2C_FIELD(arg0, s32 *, 0x318)][0];
        v = *(const s16 *)(rows + off);
        w = *(const s16 *)(rows + off + 2);
        M2C_FIELD(arg0, s32 *, 0x328) = v;
        if (w < 0) {
            sp20 = v;
            fn_800943B0(obj121, 0x1211001, &sp20);
        } else {
            sp18 = w;
            sp1C = v;
            fn_8009442C(obj121, 0x1211001, &sp1C, &sp18);
        }
        fn_800E6B74(arg0);
        ((void (*)(void *))fn_800E6C08)(arg0);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 13:
        if (M2C_FIELD(obj121, u32 *, 4) & 0x80000000) break;
        if (((s32 (*)(void *))fn_800E6C2C)(arg0) != 0) break;
    case 20:
        M2C_FIELD(arg0, s32 *, 0x58) = 20;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x8000;
        sp10 = fn_800E6D20(arg0, M2C_FIELD(arg0, s32 *, 0x328));
        sp14 = 0.0f;
        fn_8009442C(obj121, 0x1211000, &sp14, &sp10);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 21:
        if (!(M2C_FIELD(obj121, u32 *, 4) & 0x2000)) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), u32 *, 0x18) |= 0x0EF08000;
        fn_80202258();
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 22:
        if (fn_80092B6C(0, 0x41000) != 0) {
            M2C_FIELD(obj121, u32 *, 4) |= 0x1000;
            M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
            goto close;
        }
        if (*(volatile u32 *)((u8 *)obj121 + 4) & 0x400) {
            M2C_FIELD(obj121, u32 *, 4) |= 0x1000;
            goto close;
        }
        return;
    case 25:
    close:
        M2C_FIELD(arg0, s32 *, 0x58) = 25;
        if (M2C_FIELD(obj121, u32 *, 4) & 0x80000000) break;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x31C), u32 *, 0x18) &= 0xF10F7FFF;
        fn_8020226C();
        if (M2C_FIELD(arg0, s32 *, 0x324) >= 0) {
            spC = M2C_FIELD(arg0, s32 *, 0x324);
            fn_800943B0(obj120, 0x1201000, &spC);
        }
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    case 26:
        fn_800E6B74(arg0);
        goto restart;
    case 30:
    finish:
        M2C_FIELD(arg0, s32 *, 0x58) = 30;
        fn_800C1188((void *)fn_800C136C(), 1);
        fn_800106B8(M2C_FIELD(arg0, s32 *, 0x320));
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F7508[0x12] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E6AD4, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800E6B6C, (void *)fn_803ABC6C, (void *)fn_800E6B70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8006B61C, (void *)fn_80093DC0, (void *)fn_800E6D3C, (void *)fn_800E6F10 };

void fn_8009429C(void *,s32 *);

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .rodata 803BB6E8-803BB998 */
const u32 lbl_803BB6E8[80] = {
    0x0000FFFF, 0xFFFF0000, 0x03E803E9, 0xFFFF0000, 0x03EA03EB, 0xFFFF0000, 0x03ECFFFF, 0xFFFF0000,
    0x03EDFFFF, 0xFFFF0000, 0x03EEFFFF, 0xFFFF0000, 0x03EF03F0, 0xFFFF0000, 0x03F10400, 0xFFFF0000,
    0x03F203F3, 0xFFFF0000, 0x03F4FFFF, 0xFFFF0100, 0x03F5FFFF, 0xFFFF0100, 0x03F6FFFF, 0xFFFF0100,
    0x03F7FFFF, 0xFFFF0100, 0x03F8FFFF, 0xFFFF0100, 0x03F9FFFF, 0xFFFF0100, 0x03FAFFFF, 0x11000100,
    0x03FBFFFF, 0x11010100, 0x03FCFFFF, 0x11020100, 0x03FDFFFF, 0x11030100, 0x03FEFFFF, 0x11040100,
    0x03FFFFFF, 0x11050100, 0x045DFFFF, 0xFFFF0100, 0x0466FFFF, 0xFFFF0100, 0x0465FFFF, 0xFFFF0100,
    0x0454FFFF, 0xFFFFFF00, 0x0456FFFF, 0xFFFFFF00, 0x0455FFFF, 0xFFFFFF00, 0x0002FFFF, 0xFFFF0000,
    0x0003FFFF, 0xFFFF0000, 0x0004FFFF, 0xFFFF0000, 0x0005FFFF, 0xFFFF0000, 0x0006FFFF, 0xFFFF0000,
    0x0007FFFF, 0xFFFF0000, 0x0008FFFF, 0xFFFF0000, 0x0009FFFF, 0x11000100, 0x000AFFFF, 0x11010100,
    0x000BFFFF, 0x11020100, 0x000CFFFF, 0x11030100, 0x000DFFFF, 0x11040100, 0x000EFFFF, 0x11050100
};
const u32 lbl_803BB828[72] = {
    0x0BB8FFFF, 0xFFFF0000, 0x0BCCFFFF, 0xFFFF0000, 0x0BE0FFFF, 0xFFFF0000, 0x0BF4FFFF, 0xFFFF0000,
    0x0C08FFFF, 0xFFFF0000, 0x0C1CFFFF, 0xFFFF0000, 0xFFFFFFFF, 0xFFFFFF00, 0xFFFFFFFF, 0xFFFFFF00,
    0xFFFFFFFF, 0xFFFFFF00, 0x0BB9FFFF, 0xFFFF0000, 0x0BCDFFFF, 0xFFFF0000, 0x0BE1FFFF, 0xFFFF0000,
    0x0BF5FFFF, 0xFFFF0000, 0x0C09FFFF, 0xFFFF0000, 0x0C1DFFFF, 0xFFFF0000, 0xFFFFFFFF, 0xFFFFFF00,
    0xFFFFFFFF, 0xFFFFFF00, 0xFFFFFFFF, 0xFFFFFF00, 0x0C80FFFF, 0xFFFF0000, 0x0C94FFFF, 0xFFFF0000,
    0x0CA8FFFF, 0xFFFF0000, 0x0CBCFFFF, 0xFFFF0000, 0x0CD0FFFF, 0xFFFF0000, 0x0CE4FFFF, 0xFFFF0000,
    0x0CF8FFFF, 0xFFFF0000, 0xFFFFFFFF, 0xFFFFFF00, 0xFFFFFFFF, 0xFFFFFF00, 0x0924FFFF, 0x3202FF00,
    0x0938FFFF, 0x3203FF00, 0x094CFFFF, 0x3204FF00, 0x0960FFFF, 0x3205FF00, 0x0974FFFF, 0x3206FF00,
    0x0988FFFF, 0x32070100, 0x0992FFFF, 0x32010100, 0xFFFFFFFF, 0xFFFFFF00, 0xFFFFFFFF, 0xFFFFFF00
};
const u32 lbl_803BB948[4] = {
    0, 1, 2, 3
};
const s32 lbl_803BB958[2][5] = {
    (s32)&lbl_803BB6E8, 0x00000028, 0, 0,
    0, (s32)&lbl_803BB828, 0x00000024, (s32)&lbl_803BB948,
    4, 1
};
const char lbl_803BB980[18] = "def+LONGDAY/MOVIE";

extern u8 lbl_803BB6B8[];
extern u8 lbl_803BB6CC[];
s32 lbl_8056F4D0[2] = { (s32)&lbl_803BB6B8, (s32)&lbl_803BB6CC };
