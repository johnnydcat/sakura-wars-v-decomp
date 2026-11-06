/* Functions from 0x8008EE00 to 0x8008F680, found by decomp-toolkit. */
#include "common.h"
#include "stdarg.h"

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
extern "C" void *fn_8008F27C(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_80093D04(void *, s32);
#pragma cplusplus reset

#pragma global_optimizer off
void fn_8008EE00(s32 *arg0,u32 arg1,...) {

void *__va_arg(va_list,s32);
void fn_8000ED4C(void *,...);
s32 fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);
void fn_803AC6F0(void *,const char *,va_list);
void fn_8037D0E8(void *,s32);
extern const char *lbl_803EA6A0[4][3];
extern char lbl_803EA7A4[];
extern const char *lbl_8056F3B0,*lbl_8056F3B4,*lbl_8056F3B8,*lbl_8056F3BC;
va_list ap;
void *temp=0;
const char *str;
u32 flag;
s32 len,result,index;
void *ref,*copy;
const char **row;
if(arg1<=3) goto small;
if((s32)arg1==4) goto type4;
if((s32)arg1==6) goto type6;
if((s32)arg1==7) goto type7;
if((s32)arg1==8) goto type8;
goto invalid;
small:
__builtin_va_info(ap);
index=*(s32*)__va_arg(ap,1);
row=lbl_803EA6A0[arg1];
fn_803AC6F0(&temp,row[index],ap);
goto finish;

type4:
str=lbl_8056F3BC;
flag=str!=0;
if(flag) flag=*(const s8*)str!=0;
if(flag) {
len=strlen(str);
if(str==0 || len<=0) result=0;
else result=fn_803ACD98(arg0,str,len,0);
} else result=0;
*arg0=result;
ref=temp;
if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0);
return;
type6: __builtin_va_info(ap); fn_803AC6F0(&temp,lbl_8056F3B0,ap); goto finish;
type7: __builtin_va_info(ap); fn_803AC6F0(&temp,lbl_8056F3B4,ap); goto finish;
type8: __builtin_va_info(ap); fn_803AC6F0(&temp,lbl_8056F3B8,ap); goto finish;
invalid: fn_8000ED4C(lbl_803EA7A4); goto finish;
finish:
copy=temp;
if(copy) M2C_FIELD(copy,s32*,8)++;
*arg0=(s32)copy;
ref=temp;
if(ref && --M2C_FIELD(ref,s32*,8)==0) fn_8037D0E8(ref,0);
}

void fn_8008F074(s32 *arg0,s32 arg1) {
void fn_8000ED4C(void *,...);
s32 fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);
extern char lbl_803EA7B8[];
extern char lbl_8056F3C0[8];
extern char *lbl_803EA780[];
s32 *self=arg0;
const char *str;
u32 flag;
s32 len,result;
if(arg1<0 || (u32)arg1>=9) {
fn_8000ED4C(lbl_803EA7B8);
str=lbl_8056F3C0;
flag=str!=0;
if(flag) flag=*str!=0;
if(flag) {
len=strlen(str);
if(str==0 || len<=0) result=0;
else result=fn_803ACD98(self,str,len,0);
} else result=0;
*self=result;
return;
}
str=lbl_803EA780[arg1];
flag=str!=0;
if(flag) flag=*str!=0;
if(flag) {
len=strlen(str);
if(str==0 || len<=0) result=0;
else result=fn_803ACD98(self,str,len,0);
} else result=0;
*self=result;
}
#pragma global_optimizer reset

void *fn_8008F1B4(void *arg0, s32 arg1) {
    void fn_80093C3C(void *, s32, s32);
    void *fn_8001787C(s32);
    void *fn_800A81E0(void *, void *);
    void fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803EA8E8[16];
    extern M2C_UNK lbl_803EA838[23];
    extern s32 lbl_8056FE08;
    void *temp_r3;

    fn_80093C3C(arg0, arg1, 0x103);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803EA8E8;
    if (lbl_8056FE08 == 0) {
        lbl_8056FE08 = (s32) arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    temp_r3 = fn_8001787C(0x158);
    if (temp_r3 != NULL) {
        temp_r3 = fn_800A81E0(temp_r3, arg0);
    }
    M2C_FIELD(arg0, void **, 0xC4) = temp_r3;
    fn_8009518C(arg0, lbl_803EA838);
    M2C_FIELD(arg0, s32 *, 0) = 0x4D454D4D;
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus on
void *fn_8008F27C(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803EA8E8[16];
    extern s32 lbl_8056FE08;
    Obj *child;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA8E8;
        if ((void *) lbl_8056FE08 == arg0) {
            lbl_8056FE08 = 0;
        }
        child = M2C_FIELD(arg0, Obj **, 0xC4);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0xC4) = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
void fn_8008F31C(void *arg0) {
M2C_UNK fn_8001788C(void *, char *, ...); extern char lbl_803EA7D8[];
s32 off; char *base; char **names; s32 i; char *q; s32 count;
base=lbl_803EA7D8;i=0;off=0;names=(char**)(base+0x48);
do {
q=(char*)arg0+off;count=M2C_FIELD(q,s32*,0xAC);
if(count!=0) fn_8001788C(arg0,base+0x88,*names,M2C_FIELD(q,s32*,0x94),M2C_FIELD(q,s32*,0x94)+count-1,count);
else fn_8001788C(arg0,base+0xA8,*names);
i++;names++;off+=4;
}while(i<6);
}
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
void fn_8008F3B4(void *arg0) {
    void fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_8001788C(void *, char *, ...);
    void fn_8008F31C(void *);
    void fn_8009429C(void *, s32 *);
    void *fn_80095D1C(s32);
    void fn_80070ED4(void *, u32, u32);
    void fn_800A84D0(void *, u32, u32);
    extern char lbl_803EA894[];
    struct S {
        u8 pad[0x38];
        u32 in[7];
        u8 pad2[0x40];
        u32 a[6];
        u32 b[6];
        void *child;
    } *p = arg0;
    u32 oldA[6];
    u32 oldB[6];
    s32 zero;
    u32 s6, s5, s4, s3, s2, s1;
    u32 t5, t4, t3, t2, t1;
    u32 s0;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_8037EDD0(oldA, p->a, 0x18);
        fn_8037EDD0(oldB, p->b, 0x18);
        s0 = p->in[0];
        s1 = p->in[1];
        s2 = p->in[2];
        t1 = s0 + s1;
        s3 = p->in[3];
        t2 = t1 + s2;
        s4 = p->in[4];
        t3 = t2 + s3;
        s5 = p->in[5];
        t4 = t3 + s4;
        t5 = t4 + s5;
        s6 = p->in[6];
        p->b[0] = s1;
        p->a[0] = s0;
        p->b[1] = s2;
        p->a[1] = t1;
        p->b[2] = s3;
        p->a[2] = t2;
        p->b[3] = s4;
        p->a[3] = t3;
        p->b[4] = s5;
        p->a[4] = t4;
        p->b[5] = s6;
        p->a[5] = t5;
        if (oldA[2] != t2 || oldB[2] != s3) {
            fn_80070ED4(fn_80095D1C(0x114), p->a[2], p->b[2]);
        }
        fn_800A84D0(p->child, p->a[4], p->b[4]);
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 1:
        if (!(M2C_FIELD(p->child, u32 *, 4) & 0x80000000)) {
            fn_8001788C(arg0, lbl_803EA894);
            fn_8008F31C(arg0);
            zero = 0;
            fn_8009429C(arg0, &zero);
        }
        break;
    }
}
#pragma dont_inline reset

s32 fn_8008F504(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return M2C_FIELD((lbl_8056FE08 + (arg0 * 4)), s32 *, 0xAC);
    }
    return 0;
}

s32 fn_8008F528(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return M2C_FIELD((lbl_8056FE08 + (arg0 * 4)), s32 *, 0x94);
    }
    return 0;
}

s32 fn_8008F54C(s32 *arg0) {
    void fn_8000ED4C(void *, ...);
    void fn_80094714(s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
    extern s32 lbl_8056FE08;
    extern u8 lbl_803EA8B0[30];
    extern u8 lbl_803EA8D0[24];
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 a0;
    s32 rest;
    s32 a3;
    s32 a2;
    s32 a4;
    s32 a5;
    s32 a6;

    if (lbl_8056FE08 == 0) {
        fn_8000ED4C(lbl_803EA8B0);
        return 0;
    }
    a5 = arg0[5];
    a4 = arg0[4];
    a6 = arg0[6];
    a2 = arg0[2];
    a3 = arg0[3];
    rest = arg0[1] - (a2 + a3 + (a4 + a6 + a5));
    if (rest < 0) {
        fn_8000ED4C(lbl_803EA8D0);
        return 0;
    }
    a0 = arg0[0];
    sp14 = a6;
    sp18 = a5;
    sp10 = rest;
    sp1C = a4;
    sp20 = a3;
    sp24 = a2;
    sp28 = a0;
    fn_80094714(lbl_8056FE08, 0x01031000, &sp28, &sp24, &sp20, &sp1C, &sp18, &sp14, &sp10);
    return 1;
}

s32 fn_8008F638(void) {
    void fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FE08;
    extern u8 lbl_803EA8B0[30];

    if (lbl_8056FE08 == 0) {
        fn_8000ED4C(lbl_803EA8B0);
        return 0;
    }
    return M2C_FIELD(lbl_8056FE08, u32 *, 4) & 0x80000000;
}

