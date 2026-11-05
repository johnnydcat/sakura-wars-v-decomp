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

void fn_8008E31C(void *arg0, void *arg1, s8 *arg2) {
    typedef struct Event8E31C { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event8E31C;
    Event8E31C *fn_803AF448(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    M2C_UNK fn_803AF53C(void *, s32, void *);
    s32 strlen(s8 *);
    extern s32 lbl_8056F394;
    extern s32 lbl_8056F3A0;
    extern s32 lbl_8056F3AC;
    Event8E31C *p;
    void *str;
    s32 len;

    p = fn_803AF448(arg1);
    p->unk4 = 1;
    p->unk10 = 2;
    str = p->str;
    if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    if (arg2 != NULL && *arg2 != 0) {
        len = strlen(arg2);
        if (arg2 == NULL || len <= 0) str = NULL;
        else str = fn_803ACD98(&p->str, arg2, len, 0);
        p->str = str;
    } else {
        p->str = NULL;
    }
    {
        struct { void *str; s32 value; s32 flags; } temp;
        temp.value = M2C_FIELD(arg0, s32 *, 0x98);
        temp.str = 0;
        temp.flags = 0;
        fn_803AF53C(p, lbl_8056F394, &temp);
        if ((u32)&temp != 0) {
            str = temp.str;
            if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
        }
    }
    {
        struct { void *str; f32 value; s32 flags; } temp;
        temp.value = M2C_FIELD(arg0, f32 *, 0x9C);
        temp.str = 0;
        temp.flags = 1;
        fn_803AF53C(p, lbl_8056F3A0, &temp);
        if ((u32)&temp != 0) {
            str = temp.str;
            if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
        }
    }
    {
        u16 v = M2C_FIELD(arg0, s32 *, 4);
        struct { void *str; s32 value; s32 flags; } temp;
        temp.str = 0;
        temp.value = v;
        temp.flags = 0;
        fn_803AF53C(p, lbl_8056F3AC, &temp);
        if ((u32)&temp != 0) {
            str = temp.str;
            if (str && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
        }
    }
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

#pragma fp_contract off
void fn_8008E634(void *arg0) {
M2C_UNK fn_80011E6C(s32);
M2C_UNK fn_80011F1C(s32,f32);
M2C_UNK fn_800179FC(void *,char *,...);
void fn_8009429C(void *,s32 *);
void fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
extern char lbl_803EA52C[];
extern const f32 lbl_80571A00,lbl_80571A04;
extern u8 lbl_8043B210[];
s32 value[5];
s32 sp10,spC,sp8;
s32 state,flags;
void *obj;
f32 duration,elapsed;
state=M2C_FIELD(arg0,s32*,0x58);
switch(state) {
case 0:
flags=M2C_FIELD(arg0,s32*,4);
if(flags&0x4000) { fn_800179FC(arg0,lbl_803EA52C); sp10=-1; fn_8009429C(arg0,&sp10); return; }
if(!(flags&0x8000)) { spC=0; fn_8009429C(arg0,&spC); return; }
M2C_FIELD(arg0,f32*,0x94)=lbl_80571A04;
M2C_FIELD(arg0,s32*,0x58)=state+1;
case 1:
if(M2C_FIELD(arg0,s32*,0x34)>=1) duration=M2C_FIELD(arg0,f32*,0x38);
else {
fn_800A6B68(value,2,0x1A);
if(value[4]==0) duration=(f32)value[0];
else if(value[4]==1) duration=*(f32*)value;
else duration=lbl_80571A04;
if((u32)&value[1]!=0) {
obj=(void*)value[1];
if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0);
}
}
if(duration<lbl_80571A00) duration=lbl_80571A00;
elapsed=M2C_FIELD(arg0,f32*,0x94)+(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
M2C_FIELD(arg0,f32*,0x94)=elapsed;
duration=M2C_FIELD(arg0,f32*,0x9C)-elapsed/duration;
if(duration<lbl_80571A04) duration=lbl_80571A04;
fn_80011F1C(M2C_FIELD(arg0,s32*,0xA0),duration);
if(duration>lbl_80571A04) break;
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
fn_80011E6C(M2C_FIELD(arg0,s32*,0xA0));
M2C_FIELD(arg0,s32*,0xA0)=-1;
M2C_FIELD(arg0,s32*,4)&=~0x8000;
sp8=0; fn_8009429C(arg0,&sp8);
break;
}
}
#pragma fp_contract off
#pragma push
#pragma global_optimizer off
#pragma fp_contract off
void fn_8008E838(void *arg0) {
M2C_UNK fn_80011F1C(s32,f32);
void fn_8009429C(void *,s32 *);
void fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,s32);
extern const f32 lbl_80571A00,lbl_80571A04;
extern u8 lbl_8043B210[];
s32 temp[5],zero0,zero2;
f32 duration,current,elapsed,target,delta;
s32 state,done;
void *str;
state=M2C_FIELD(arg0,s32*,0x58);
switch(state) {
case 0:
if(M2C_FIELD(arg0,f32*,0x9C)==M2C_FIELD(arg0,f32*,0x38) || !(M2C_FIELD(arg0,s32*,4)&0x8000)) {
M2C_FIELD(arg0,f32*,0x9C)=M2C_FIELD(arg0,f32*,0x38); zero0=0; fn_8009429C(arg0,&zero0); return;
}
M2C_FIELD(arg0,f32*,0x94)=lbl_80571A04;
M2C_FIELD(arg0,s32*,0x58)=state+1;
case 1:
if(M2C_FIELD(arg0,s32*,0x34)>=2) duration=M2C_FIELD(arg0,f32*,0x3C);
else {
fn_800A6B68(temp,2,0x1A);
if(temp[4]==0) duration=(f32)temp[0];
else if(temp[4]==1) duration=*(f32*)temp;
else duration=lbl_80571A04;
if((u32)&temp[1]!=0) {
str=(void*)temp[1];
if(str && --M2C_FIELD(str,s32*,8)==0) fn_8037D0E8(str,0);
}
}
if(duration<lbl_80571A00) duration=lbl_80571A00;
done=0;
target=M2C_FIELD(arg0,f32*,0x38);
current=M2C_FIELD(arg0,f32*,0x9C);
delta=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
elapsed=M2C_FIELD(arg0,f32*,0x94)+delta;
M2C_FIELD(arg0,f32*,0x94)=elapsed;
if(target>current) {
current+=elapsed/duration;
if(current>=target) {current=target; done=1;}
} else {
current-=elapsed/duration;
if(current<=target) {current=target; done=1;}
}
fn_80011F1C(M2C_FIELD(arg0,s32*,0xA0),current);
if(!done) break;
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
M2C_FIELD(arg0,f32*,0x9C)=M2C_FIELD(arg0,f32*,0x38);
zero2=0; fn_8009429C(arg0,&zero2);
}
}
#pragma pop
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

