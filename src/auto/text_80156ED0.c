/* Functions from 0x80156ED0 to 0x80157B44, found by decomp-toolkit. */
#include "common.h"

void fn_80156ED0(s32 arg0) {
    M2C_UNK fn_8015598C(s32);
    fn_8015598C(arg0 - 0x34);
}

#pragma global_optimizer off
void *fn_80156ED8(void *arg0, s32 arg1, s32 arg2) {
void fn_8014B41C(void *,s32,s32);
void *fn_8001787C(s32);
void *fn_80147DFC(void *,s32,s32);
void fn_8014BD4C(void *);
void fn_8015B62C(void *,f32);
M2C_UNK fn_8000ECA8(void *,...);
extern u8 lbl_80402B20[],lbl_80402718[],lbl_804027B8[],lbl_803C0310[];
extern s32 lbl_803C0250[][4];
extern const f32 lbl_80573028,lbl_8057302C;
s32 i;
s32 mode;
s32 value;
void *p;
u8 *table;
fn_8014B41C(arg0,arg1,arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_80402B20;
M2C_FIELD(arg0,void**,0x34)=lbl_80402B20+0x38;
M2C_FIELD(arg0,u32*,0)=0x474d4153;
M2C_FIELD(arg0,s32*,0x50)=2;
M2C_FIELD(arg0,s32*,0x4c)=0;
table=lbl_80402718;
for(i=0;i<5;i++,table+=32) {
M2C_FIELD(table,s32*,0x14)=0;
M2C_FIELD(table,s32*,0x18)=0;
M2C_FIELD(table,s32*,0x1c)=0;
}
table=lbl_804027B8;
for(i=0;i<2;i++,table+=0x24) M2C_FIELD(table,s32*,0)=0;
M2C_FIELD(arg0,s32*,0x194)=0;
M2C_FIELD(arg0,s32*,0x198)=0;
M2C_FIELD(arg0,s32*,0x19c)=0;
table=(u8*)arg0+0x1a0;
for(i=0;i<9;i++,table+=12) {
M2C_FIELD(table,f32*,0)=lbl_80573028;
M2C_FIELD(table,f32*,4)=lbl_80573028;
M2C_FIELD(table,f32*,8)=lbl_80573028;
}
M2C_FIELD(arg0,f32*,0x20c)=lbl_8057302C;
mode=M2C_FIELD(arg0,s32*,0x50);
value=lbl_803C0250[mode][0];
M2C_FIELD(arg0,s32*,0x210)=mode;
M2C_FIELD(arg0,s32*,0x218)=value;
M2C_FIELD(arg0,s32*,0x214)=0;
M2C_FIELD(arg0,s32*,0x21c)=0;
M2C_FIELD(arg0,s32*,0x220)=mode;
p=fn_8001787C(0x1a4);
if(p) p=fn_80147DFC(p,arg1,arg2);
M2C_FIELD(arg0,void**,0x224)=p;
fn_8014BD4C(arg0);
M2C_FIELD(arg0,u32*,4)|=0x20;
fn_8015B62C(arg0,lbl_80573028);
fn_8000ECA8(lbl_803C0310);
return arg0;
}
#pragma global_optimizer reset
void *fn_8015709C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801570F4(void *arg0) {
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803C0310[];
    void *obj;
    void (*fn)(void *);

    fn_8000ECA8(lbl_803C0310 + 0x25, lbl_803C0310);
    obj = M2C_FIELD(arg0, void **, 0x224);
    if (obj != NULL) {
        fn = (void (*)(void *)) M2C_FIELD(obj, void ***, 0x10);
        fn = (void (*)(void *)) M2C_FIELD((void *) fn, void **, 0x34);
        fn(obj);
        M2C_FIELD(arg0, void **, 0x224) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000;
}

void fn_80157830(void *arg0) {
    M2C_UNK fn_8014B5B4();
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B5B4();
}

s32 fn_801578CC(void *arg0, s32 arg1) {
typedef struct { s32 v[2]; } Pair;
typedef struct { Pair p[4]; } Quad;
void fn_8014B810(void *, s32, s32, s32);
void fn_8014BD84(void *, s32);
void fn_8014BE10(void *, s32);
void fn_800B7980(void *, Pair *, Pair *, Pair *, Pair *);
void fn_8015A8C0(void *);
void fn_8015CEE0(void *, s32);
extern const Quad lbl_803C02D0, lbl_803C02F0;
extern u8 lbl_80402718[];
extern void *lbl_8056FF88;
extern const f32 lbl_80573028, lbl_80573044;
Quad a;
Quad b;
s32 i;
void *p;
void *q;
void *r;
fn_8014B810(arg0, 0x1b, arg1, 0);
for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], s32 *, 0xe8) = i + 300;
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0xf0) |= 0x1000;
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0x13c) |= 4;
}
fn_8014BD84(arg0, 3);
fn_8014BE10(arg0, 2);
a = lbl_803C02D0;
fn_800B7980(M2C_FIELD(arg0, void ***, 0x70)[0], &a.p[0], &a.p[1], &a.p[2], &a.p[3]);
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[0], void **, 0x1c) = M2C_FIELD(arg0, void ***, 0x70)[0];
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[1], void **, 0x1c) = M2C_FIELD(arg0, void ***, 0x70)[0];
fn_8015A8C0(arg0);
b = lbl_803C02F0;
fn_800B7980(M2C_FIELD(arg0, void ***, 0x70)[1], &b.p[0], &b.p[1], &b.p[2], &b.p[3]);
p = M2C_FIELD(arg0, void ***, 0x68)[2];
M2C_FIELD(p, void **, 0x1c) = M2C_FIELD(arg0, void ***, 0x70)[1];
fn_8015CEE0(p, 5);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[0], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x10);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[1], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x30);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[2], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x50);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[3], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x70);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[4], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x90);
r = M2C_FIELD(p, void ***, 0x50)[4];
M2C_FIELD(r, f32 *, 0x18) = lbl_80573028;
M2C_FIELD(r, f32 *, 0x1c) = lbl_80573028;
q = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x90) : NULL;
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[3], s32 *, 0x80) = M2C_FIELD(q, s32 *, 0x74);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[3], f32 *, 0x94) = lbl_80573044;
M2C_FIELD(arg0, s32 *, 0x4c) = 0;
return 1;
}

