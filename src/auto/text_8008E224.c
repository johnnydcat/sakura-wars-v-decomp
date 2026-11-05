/* Functions from 0x8008E224 to 0x8008ED1C, found by decomp-toolkit. */
#include "common.h"

void *fn_8008E224(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EA568[34];
    extern M2C_UNK lbl_803EA4A0[35];
    extern const f32 lbl_80571A00;

    fn_80093C3C(arg0, arg1, 0x120);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EA568;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_80571A00;
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    fn_8009518C(arg0, lbl_803EA4A0);
    return arg0;
}

void *fn_8008E284(void *arg0, s32 arg1) {
    M2C_UNK fn_80011E6C(s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80093D04(void *, M2C_UNK);
    extern M2C_UNK lbl_803EA568[34];
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xA0);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA568;
        if (temp_r0 != -1) {
            fn_80011E6C(temp_r0);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_8008E300(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        return M2C_FIELD(arg0, s32 *, 0x98);
    }
    return -1;
}

void fn_8008E4E8(void *arg0) {
s32 fn_80011DF4(s32,s32,s32,s32);
s32 fn_80011F10(s32);
M2C_UNK fn_80011F1C(s32,f32);
M2C_UNK fn_80011EB8(s32);
M2C_UNK fn_800179FC(void *,char *,...);
void fn_8009429C(void *,s32 *);
void fn_80094DF4(void *,s32);
extern char lbl_803EA52C[],lbl_803EA538[];
s32 sp10,spC,sp8;
s32 state,result,flags;
state=M2C_FIELD(arg0,s32*,0x58);
switch(state) {
case 0:
flags=M2C_FIELD(arg0,s32*,4);
if(flags&0x4000) {
fn_800179FC(arg0,lbl_803EA52C);
sp10=-1; fn_8009429C(arg0,&sp10); return;
}
if(flags&0x8000) {
fn_80094DF4(arg0,0x1201001);
M2C_FIELD(arg0,s32*,0x58)++; return;
}
M2C_FIELD(arg0,s32*,0x58)=state+1;
case 1:
result=fn_80011DF4(M2C_FIELD(arg0,s32*,0x38),0,1,0);
M2C_FIELD(arg0,s32*,0xa0)=result;
if(result==-1) {
fn_800179FC(arg0,lbl_803EA538);
spC=-1; fn_8009429C(arg0,&spC); return;
}
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
if(fn_80011F10(M2C_FIELD(arg0,s32*,0xa0))) {
fn_80011F1C(M2C_FIELD(arg0,s32*,0xa0),M2C_FIELD(arg0,f32*,0x9c));
fn_80011EB8(M2C_FIELD(arg0,s32*,0xa0));
M2C_FIELD(arg0,s32*,0x98)=M2C_FIELD(arg0,s32*,0x38);
M2C_FIELD(arg0,s32*,4)|=0x8000;
sp8=0; fn_8009429C(arg0,&sp8);
}
}
}

void fn_8008EA48(void *arg0) {
s32 fn_80011DF4(s32,s32,s32,s32);
s32 fn_80011F10(s32);
M2C_UNK fn_800179FC(void *,char *,...);
void fn_8009429C(void *,s32 *);
void fn_80094DF4(void *,s32);
extern char lbl_803EA548[];
s32 spC,sp8;
s32 state, result;
state=M2C_FIELD(arg0,s32 *,0x58);
switch(state) {
case 0:
if(M2C_FIELD(arg0,s32 *,4)&0x8000) {
fn_80094DF4(arg0,0x1201001);
M2C_FIELD(arg0,s32 *,0x58)++; return;
}
M2C_FIELD(arg0,s32 *,0x58)=state+1;
case 1:
result=fn_80011DF4(M2C_FIELD(arg0,s32 *,0x38),0,1,0);
M2C_FIELD(arg0,s32 *,0xA0)=result;
if(result==-1) {
fn_800179FC(arg0,lbl_803EA548);
spC=-1; fn_8009429C(arg0,&spC); return;
}
M2C_FIELD(arg0,s32 *,0x98)=M2C_FIELD(arg0,s32 *,0x38);
M2C_FIELD(arg0,s32 *,4)|=0x4000;
M2C_FIELD(arg0,s32 *,0x58)++;
case 2:
if(fn_80011F10(M2C_FIELD(arg0,s32 *,0xA0))) {
sp8=0; fn_8009429C(arg0,&sp8);
}
}
}

void fn_8008EB50(void *arg0) {
    M2C_UNK fn_80011EB8(s32);
    M2C_UNK fn_80011F1C(s32, f32);
    M2C_UNK fn_800179FC(void *, char *, ...);
    void fn_8009429C(void *, s32 *);
    extern char lbl_803EA558[];
    s32 spC;
    s32 sp8;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            fn_800179FC(arg0, lbl_803EA558);
            spC = -1;
            fn_8009429C(arg0, &spC);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 1:
        fn_80011F1C(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, f32 *, 0x9C));
        fn_80011EB8(M2C_FIELD(arg0, s32 *, 0xA0));
        M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFBFFF) | 0x8000;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

void fn_8008EC04(void *arg0) {
typedef struct Pair { s32 hi,lo; } Pair;
typedef union Word { u64 v; s32 i[2]; f32 f[2]; } Word;
u64 fn_803ADAB8(Pair *,s32);
void fn_80094E5C(void *,s32,s32 *);
void fn_8009429C(void *,s32 *);
extern s32 lbl_8056F394,lbl_8056F3A0,lbl_8056F3AC;
Pair src;
Word a,b,c;
s32 out1,out2,zero;
s32 id;
f32 value;
Pair *p;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0:
p=M2C_FIELD(arg0,Pair **,0x38); src.hi=p->hi; src.lo=p->lo;
a.v=fn_803ADAB8(&src,lbl_8056F394); id=a.i[1];
b.v=fn_803ADAB8(&src,lbl_8056F3A0); value=b.f[1];
c.v=fn_803ADAB8(&src,lbl_8056F3AC);
M2C_FIELD(arg0,f32 *,0x9C)=value;
if(c.i[1]&0x8000) {out1=id; fn_80094E5C(arg0,0x1201000,&out1);}
else if(c.i[1]&0x4000) {out2=id; fn_80094E5C(arg0,0x1201003,&out2);}
M2C_FIELD(arg0,s32 *,0x58)++; break;
case 1: zero=0; fn_8009429C(arg0,&zero); break;
}
}

