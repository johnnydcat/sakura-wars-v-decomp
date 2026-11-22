/* Functions from 0x8008EE00 to 0x8008F680, found by decomp-toolkit. */
#include "common.h"
extern char lbl_803EA5F0[];
extern char lbl_803EA600[];
extern char lbl_803EA614[];
extern char lbl_803EA62C[];
extern char lbl_803EA638[];
extern char lbl_803EA648[];
extern char lbl_803EA660[];
extern char lbl_803EA674[];
extern char lbl_803EA688[];
extern const char *lbl_803EA6A0[][3];
extern char lbl_803EA6D0[];
extern char lbl_803EA6E8[];
extern char lbl_803EA6F8[];
extern char lbl_803EA708[];
extern char lbl_803EA718[];
extern char lbl_803EA724[];
extern char lbl_803EA738[];
extern char lbl_803EA748[];
extern char lbl_803EA758[];
extern char lbl_803EA770[];
extern char *lbl_803EA780[];
extern char lbl_803EA7A4[];
extern char lbl_803EA7B8[];
extern char lbl_803EA7D8[];
extern char lbl_803EA7E4[];
extern char lbl_803EA7F0[];
extern char lbl_803EA7FC[];
extern char lbl_803EA808[];
extern void *lbl_803EA814[];
extern M2C_UNK lbl_803EA838[];
extern char lbl_803EA894[];
extern u8 lbl_803EA8B0[];
extern u8 lbl_803EA8D0[];
extern M2C_UNK lbl_803EA8E8[];
extern void *lbl_803EA928[];
typedef struct Rest8008F54C { s32 value; } Rest8008F54C;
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
#pragma push
#pragma opt_lifetimes off
void fn_8008EE00(s32 *arg0,u32 arg1,...) {

void *__va_arg(va_list,s32);
void fn_8000ED4C(void *,...);
s32 fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);
void fn_803AC6F0(void *,const char *,va_list);
void fn_8037D0E8(void *,s32);


extern const char *lbl_8056F3B0,*lbl_8056F3B4,*lbl_8056F3B8,*lbl_8056F3BC;
va_list ap;
void *temp=0;
const char *str;
u32 flag;
s32 len,result,index;
void *ref,*copy;
if(arg1<=3) goto small;
if((s32)arg1==4) goto type4;
if((s32)arg1==6) goto type6;
if((s32)arg1==7) goto type7;
if((s32)arg1==8) goto type8;
goto invalid;
small:
__builtin_va_info(ap);
index=*(s32*)__va_arg(ap,1);
fn_803AC6F0(&temp,*(const char **)((u8*)lbl_803EA6A0[arg1]+index*4),ap);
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
#pragma pop

void fn_8008F074(s32 *arg0,s32 arg1) {
void fn_8000ED4C(void *,...);
s32 fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);

extern char lbl_8056F3C0[8];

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
M2C_UNK fn_8001788C(void *, char *, ...);
s32 off; char *base; char **names; s32 i; char *q; s32 count;
base=lbl_803EA7D8;i=0;off=0;names=(char**)(base+0x48);
do {
q=(char*)arg0+off;count=M2C_FIELD(q,s32*,0xAC);
if(count!=0) fn_8001788C(arg0,base+0x88,*names,M2C_FIELD(q,s32*,0x94),M2C_FIELD(q,s32*,0x94)+count-1,count);
else fn_8001788C(arg0,base+0xA8,*names);
i++;names++;off+=4;
}while(i<6);
}
#pragma dont_inline on
void fn_8008F3B4(void *arg0) {
    void fn_8037EDD0(void *, void *, s32);
    void fn_8008F31C(void *);
    M2C_UNK fn_8001788C(void *, char *, ...);
    void fn_8009429C(void *, s32 *);
    void *fn_80095D1C(s32);
    void fn_80070ED4(void *, u32, u32);
    void fn_800A84D0(void *, u32, u32);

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
    long zero;
    u32 t5, t4, t3, t2, t1;
    u32 s0;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_8037EDD0(oldA, p->a, 0x18);
        fn_8037EDD0(oldB, p->b, 0x18);
        s0 = p->in[0];
        t1 = s0 + p->in[1];
        t2 = t1 + p->in[2];
        t3 = t2 + p->in[3];
        t4 = t3 + p->in[4];
        t5 = t4 + p->in[5];
        p->b[0] = p->in[1];
        p->a[0] = s0;
        p->b[1] = p->in[2];
        p->a[1] = t1;
        p->b[2] = p->in[3];
        p->a[2] = t2;
        p->b[3] = p->in[4];
        p->a[3] = t3;
        p->b[4] = p->in[5];
        p->a[4] = t4;
        p->b[5] = p->in[6];
        p->a[5] = t5;
        if (oldA[2] != t2 || oldB[2] != (u32)p->in[3]) {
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

s32 fn_8008F54C(const s32 *arg0) {
void fn_8000ED4C(void *, ...);
extern s32 lbl_8056FE08;
void fn_80094714(s32,s32,s32*,s32*,s32*,s32*,s32*,s32*,s32*);

    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 rest;
    s32 a3;
    s32 a2;
    s32 a4;
    s32 a5;
    s32 a6;
    s32 obj;
if((obj=lbl_8056FE08)==0){fn_8000ED4C(lbl_803EA8B0);return 0;}
a5=arg0[5];a4=arg0[4];a6=arg0[6];a2=arg0[2];a3=arg0[3];
rest=arg0[1]-(a2+a3+(a4+a6+a5));
if(rest<0){fn_8000ED4C(lbl_803EA8D0);return 0;}
sp10=rest;sp14=a6;sp18=a5;sp1C=a4;sp20=a3;sp24=a2;sp28=arg0[0];
fn_80094714(obj,0x01031000,&sp28,&sp24,&sp20,&sp1C,&sp18,&sp14,&sp10);
return 1;
}
#pragma scheduling reset

s32 fn_8008F638(void) {
    void fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FE08;


    if (lbl_8056FE08 == 0) {
        fn_8000ED4C(lbl_803EA8B0);
        return 0;
    }
    return M2C_FIELD(lbl_8056FE08, u32 *, 4) & 0x80000000;
}

/* ---- text_8008F680.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void fn_8008F680(void) {
    typedef struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
    } S3;

    extern S3 lbl_803C9750;


    M2C_FIELD(lbl_803EA838, S3 *, 8) = *(S3 *)lbl_803EA928;
    M2C_FIELD(lbl_803EA838, S3 *, 0x1C) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30E8)(void) = (void (*)(void))fn_8008F680;
#pragma force_active reset

/* .data 803EA5F0-803EA938 */
void fn_800074F8();
void fn_8006B61C();
void fn_80093DC0();
void fn_80093E54();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
extern unsigned char lbl_8056F3C8[];
extern unsigned char lbl_8056F3D0[];
#pragma explicit_zero_data on
char lbl_803EA5F0[15] = "MRS_BG%04d.GRD";
char lbl_803EA600[20] = "MRS_NC%02d_%02d.GRD";
char lbl_803EA614[21] = "MRS_KAO%02d_%02d.GRD";
char lbl_803EA62C[11] = "BG%04d.PLN";
char lbl_803EA638[16] = "NC%02d_%02d.PLN";
char lbl_803EA648[22] = "MRS_NBG_DUMMY%01d.GRD";
char lbl_803EA660[17] = "MRS_NC_DUMMY.GRD";
char lbl_803EA674[18] = "MRS_KAO_DUMMY.GRD";
char lbl_803EA688[22] = "MRS_EBG_DUMMY%01d.GRD";
const char *lbl_803EA6A0[4][3] = {
    lbl_803EA5F0, lbl_803EA600, lbl_803EA614, lbl_803EA62C,
    lbl_803EA638, lbl_803EA614, lbl_803EA648, lbl_803EA660,
    lbl_803EA674, lbl_803EA688, lbl_803EA660, lbl_803EA674
};
/* strings of functions the linker strips */
#pragma force_active on
char lbl_803EA6D0[17] = "MRS_WIPE%04d.HTX";
char lbl_803EA6E8[16] = "MRS_LIP%04d.CNK";
char lbl_803EA6F8[16] = "MRS_EFF%04d.BFX";
char lbl_803EA708[15] = "MRS_GRBIND.DAT";
#pragma force_active reset
char lbl_803EA718[12] = "def+MARS/GR";
char lbl_803EA724[18] = "def+MARS/GR/DUMMY";
char lbl_803EA738[16] = "def+MARS/SCRIPT";
char lbl_803EA748[14] = "def+MARS/WIPE";
char lbl_803EA758[17] = "def+MARS/LIPSYNC";
char lbl_803EA770[16] = "def+MARS/EFFECT";
char *lbl_803EA780[9] = {
    lbl_803EA718, lbl_803EA718, lbl_803EA724, lbl_803EA724,
    lbl_803EA718, lbl_803EA738, lbl_803EA748, lbl_803EA758,
    lbl_803EA770
};
char lbl_803EA7A4[18] = "Illegal File Type";
char lbl_803EA7B8[32] = "MrsGetPathname:outof range";
char lbl_803EA7D8[11] = "Script    ";
char lbl_803EA7E4[11] = "Lipsync   ";
char lbl_803EA7F0[11] = "Mes Log   ";
char lbl_803EA7FC[11] = "Save Area ";
char lbl_803EA808[11] = "File Cache";
#pragma force_active on
void *lbl_803EA814[9] = {
    (void *)0x46726565, (void *)0x20417265, (void *)0x61200000, &lbl_803EA7D8,
    &lbl_803EA7E4, &lbl_803EA7F0, &lbl_803EA7FC, &lbl_803EA808,
    &lbl_803EA814
};
#pragma force_active reset
M2C_UNK lbl_803EA838[23] = {
    0x01031000, (M2C_UNK)&lbl_8056F3C8, 0, 0,
    0, 0, (M2C_UNK)&lbl_8056F3D0, 0,
    0, 0, 0x4D415253, 0x3A25733A,
    0x30782530, 0x38782D30, 0x78253038, 0x782C3078,
    0x25303878, 0, 0x4D415253, 0x3A257320,
    0x3A204E6F, 0x204D656D, 0x6F727900
};
char lbl_803EA894[25] = "MARS Memory Map Changed!";
u8 lbl_803EA8B0[30] = "Mars Memory Manager not Exist";
u8 lbl_803EA8D0[24] = "Mars Memory not Satisfy";
M2C_UNK lbl_803EA8E8[16] = {
    0, 0, (M2C_UNK)&fn_8008F27C, (M2C_UNK)&fn_80093E54,
    (M2C_UNK)&fn_803ABC64, (M2C_UNK)&fn_803ABC68, (M2C_UNK)&fn_803ABC6C, (M2C_UNK)&fn_803ABC70,
    (M2C_UNK)&fn_803ABC74, (M2C_UNK)&fn_803ABC78, (M2C_UNK)&fn_803ABC7C, (M2C_UNK)&fn_803ABC80,
    (M2C_UNK)&fn_803ABC88, (M2C_UNK)&fn_800074F8, (M2C_UNK)&fn_8006B61C, (M2C_UNK)&fn_80093DC0
};
void *lbl_803EA928[4] = {
    0, (void *)0xFFFFFFFF, &fn_8008F3B4, 0
};
#pragma explicit_zero_data reset

#pragma push
#pragma cplusplus off
s32 lbl_8056FE08 = 0;
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".sdata") const char *lbl_8056F3B0 = (const char *)&lbl_803EA6D0;
__declspec(section ".sdata") const char *lbl_8056F3B4 = (const char *)&lbl_803EA6E8;
__declspec(section ".sdata") const char *lbl_8056F3B8 = (const char *)&lbl_803EA6F8;
__declspec(section ".sdata") const char *lbl_8056F3BC = (const char *)&lbl_803EA708;
char lbl_8056F3C0[8] = "\0\0\0\0\0\0\0";
unsigned char lbl_8056F3C8[6] = "setup";
unsigned char lbl_8056F3D0[8] = "\0\0\0\0\0\0\0";
#pragma pop
