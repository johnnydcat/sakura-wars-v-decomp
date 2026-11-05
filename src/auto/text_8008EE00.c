/* Functions from 0x8008EE00 to 0x8008F680, found by decomp-toolkit. */
#include "common.h"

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
void fn_8008F31C(void *arg0) {
    M2C_UNK fn_8001788C(void *, char *, ...);
    extern char lbl_803EA7D8[];
    s32 off;
    char *base;
    char **names;
    s32 i;
    char *q;
    s32 count;

    base = lbl_803EA7D8;
    i = 0;
    off = 0;
    names = (char **) (base + 0x48);
    do {
        q = (char *) arg0 + off;
        count = M2C_FIELD(q, s32 *, 0xAC);
        if (count != 0) {
            fn_8001788C(arg0, base + 0x88, *names, M2C_FIELD(q, s32 *, 0x94), M2C_FIELD(q, s32 *, 0x94) + count - 1);
        } else {
            fn_8001788C(arg0, base + 0xA8, *names);
        }
        i++;
        off += 4;
        names++;
    } while (i < 6);
}

void fn_8008F3B4(void *arg0) {
    void fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_8001788C(void *, char *, ...);
    void fn_8008F31C(void *);
    void fn_8009429C(void *, s32 *);
    void *fn_80095D1C(s32);
    void fn_80070ED4(void *, s32, s32);
    void fn_800A84D0(void *, s32, s32);
    extern char lbl_803EA894[];
    s32 *src;
    s32 *a;
    s32 *b;
    s32 oldA[6];
    s32 oldB[6];
    s32 zero;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        a = (s32 *) ((char *) arg0 + 0x94);
        b = (s32 *) ((char *) arg0 + 0xAC);
        src = (s32 *) ((char *) arg0 + 0x38);
        fn_8037EDD0(oldA, a, 0x18);
        fn_8037EDD0(oldB, b, 0x18);
        b[0] = src[0];
        a[0] = src[0];
        b[1] = src[1];
        a[1] = a[0] + src[1];
        b[2] = src[2];
        a[2] = a[1] + src[2];
        b[3] = src[3];
        a[3] = a[2] + src[3];
        b[4] = src[4];
        a[4] = a[3] + src[4];
        b[5] = src[5];
        a[5] = a[4] + src[5];
        if (oldA[2] != a[2] || oldB[2] != b[2]) {
            fn_80070ED4(fn_80095D1C(0x114), a[2], b[2]);
        }
        fn_800A84D0(M2C_FIELD(arg0, void **, 0xC4), a[4], b[4]);
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC4), u32 *, 4) & 0x80000000)) {
            fn_8001788C(arg0, lbl_803EA894);
            fn_8008F31C(arg0);
            zero = 0;
            fn_8009429C(arg0, &zero);
        }
        break;
    }
}

#pragma use_lmw_stmw reset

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

