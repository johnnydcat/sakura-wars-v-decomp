/* Functions from 0x8008EE00 to 0x8008F6C4, found by decomp-toolkit. */
#include "common.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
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

#include "stdarg.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803EA928: vtable lbl_803EA928 (auto/text_8008EE00.c) */
#define Obj803EA928_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
typedef struct Obj803EA928 { Obj803EA928_MEMBERS } Obj803EA928;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FE08 T_lbl_8056FE08;
typedef struct T_lbl_803EA838 T_lbl_803EA838;
typedef struct T_fn_8008EE00_copy T_fn_8008EE00_copy;
typedef struct T_fn_8008F31C_q T_fn_8008F31C_q;
#define T_lbl_8056FE08_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_lbl_8056FE08 { T_lbl_8056FE08_MEMBERS };
#define T_lbl_803EA838_MEMBERS \
    u8 unused;
struct T_lbl_803EA838 { T_lbl_803EA838_MEMBERS };
#define T_fn_8008EE00_copy_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8008EE00_copy { T_fn_8008EE00_copy_MEMBERS };
#define T_fn_8008F31C_q_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    s32 fAC;
struct T_fn_8008F31C_q { T_fn_8008F31C_q_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EA838_2 T_lbl_803EA838_2;
#define T_lbl_803EA838_2_MEMBERS \
    u8 unused;
struct T_lbl_803EA838_2 { T_lbl_803EA838_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EA838_3 T_lbl_803EA838_3;
#define T_lbl_803EA838_3_MEMBERS \
    u8 unused;
struct T_lbl_803EA838_3 { T_lbl_803EA838_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EA838_4 T_lbl_803EA838_4;
#define T_lbl_803EA838_4_MEMBERS \
    u8 unused;
struct T_lbl_803EA838_4 { T_lbl_803EA838_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803EA838_5 T_lbl_803EA838_5;
#define T_lbl_803EA838_5_MEMBERS \
    u8 unused;
struct T_lbl_803EA838_5 { T_lbl_803EA838_5_MEMBERS };

void *fn_8008F27C(Obj803EA8E8 *arg0, s32 arg1);
M2C_UNK fn_80017884(void *);
M2C_UNK fn_80093D04(void *, s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8008EE00(s32 *arg0,u32 arg1,...) {

void *__va_arg(va_list,s32);
void fn_8000ED4C(void *,...);
s32 fn_803ACD98(void *,const char *,s32,s32);
s32 strlen(const char *);
void fn_803AC6F0(void *,const char *,va_list);
void fn_8037D0E8(void *,s32);

extern const char *lbl_8056F3B0;
extern const char *lbl_8056F3B4;
extern const char *lbl_8056F3B8;
extern const char *lbl_8056F3BC;
va_list ap;
void *temp=0;
const char *str;
u32 flag;
s32 len,result,index;
void *ref,*copy;
if(arg1<=3) goto small;
if((s32)arg1==4) goto type4; /* goto ladder: a switch compiles to a different compare sequence */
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
if(ref && --((T_fn_8008EE00_copy *)ref)->f8==0) fn_8037D0E8(ref,0);
return;
type6: __builtin_va_info(ap); fn_803AC6F0(&temp,lbl_8056F3B0,ap); goto finish;
type7: __builtin_va_info(ap); fn_803AC6F0(&temp,lbl_8056F3B4,ap); goto finish;
type8: __builtin_va_info(ap); fn_803AC6F0(&temp,lbl_8056F3B8,ap); goto finish;
invalid: fn_8000ED4C(lbl_803EA7A4); goto finish;
finish:
copy=temp;
if(copy) ((T_fn_8008EE00_copy *)copy)->f8++;
*arg0=(s32)copy;
ref=temp;
if(ref && --((T_fn_8008EE00_copy *)ref)->f8==0) fn_8037D0E8(ref,0);
}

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

void *fn_8008F1B4(Obj803EA8E8 *arg0, s32 arg1) {
    void fn_80093C3C(void *, s32, s32);
    void *fn_8001787C(s32);
    void *fn_800A81E0(void *, void *);
    void fn_8009518C(void *, void *);

    extern s32 lbl_8056FE08;
    void *temp_r3;

    fn_80093C3C(arg0, arg1, 0x103);
    arg0->f10 = lbl_803EA8E8;
    if (lbl_8056FE08 == 0) {
        lbl_8056FE08 = (s32) arg0;
    }
    arg0->f94 = 0;
    arg0->fAC = 0;
    arg0->f98 = 0;
    arg0->fB0 = 0;
    arg0->f9C = 0;
    arg0->fB4 = 0;
    arg0->fA0 = 0;
    arg0->fB8 = 0;
    arg0->fA4 = 0;
    arg0->fBC = 0;
    arg0->fA8 = 0;
    arg0->fC0 = 0;
    temp_r3 = fn_8001787C(0x158);
    if (temp_r3 != NULL) {
        temp_r3 = fn_800A81E0(temp_r3, arg0);
    }
    arg0->fC4 = temp_r3;
    fn_8009518C(arg0, lbl_803EA838);
    arg0->f0 = 0x4D454D4D;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8008F27C(Obj803EA8E8 *arg0, s32 arg1) {

    extern s32 lbl_8056FE08;
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EA8E8;
        if ((void *) lbl_8056FE08 == arg0) {
            lbl_8056FE08 = 0;
        }
        child = ((Obj803DFE00V *)arg0->fC4);
        if (child != NULL) {
            child->m800074F8();
            arg0->fC4 = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8008F31C(void *arg0) {
M2C_UNK fn_8001788C(void *, char *, ...);
s32 off; char *base; char **names; s32 i; char *q; s32 count;
base=lbl_803EA7D8;i=0;off=0;names=(char**)(base+0x48);
do {
q=(char*)arg0+off;count=((T_fn_8008F31C_q *)q)->fAC;
if(count!=0) fn_8001788C(arg0,base+0x88,*names,((T_fn_8008F31C_q *)q)->f94,((T_fn_8008F31C_q *)q)->f94+count-1,count);
else fn_8001788C(arg0,base+0xA8,*names);
i++;names++;off+=4;
}while(i<6);
}
typedef struct V_fn_8008F3B4_p_child {
    u8 p0[0x4];
    u32 f4;
} V_fn_8008F3B4_p_child;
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
    } *p = (S *)arg0;
    u32 oldA[6];
    u32 oldB[6];
    long zero;
    u32 t5, t4, t3, t2, t1;
    u32 s0;

    switch (((Obj803EA928 *)arg0)->f58) {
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
        ((Obj803EA928 *)arg0)->f58 += 1;
    case 1:
        if (!(((V_fn_8008F3B4_p_child *)p->child)->f4 & 0x80000000)) {
            fn_8001788C(arg0, lbl_803EA894);
            fn_8008F31C(arg0);
            zero = 0;
            fn_8009429C(arg0, &zero);
        }
        break;
    }
}

typedef struct V_fn_8008F504_lbl_8056FE08_arg0_4 {
    u8 p0[0xAC];
    s32 fAC;
} V_fn_8008F504_lbl_8056FE08_arg0_4;
s32 fn_8008F504(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return ((V_fn_8008F504_lbl_8056FE08_arg0_4 *)(lbl_8056FE08 + (arg0 * 4)))->fAC;
    }
    return 0;
}

typedef struct V_fn_8008F528_lbl_8056FE08_arg0_4 {
    u8 p0[0x94];
    s32 f94;
} V_fn_8008F528_lbl_8056FE08_arg0_4;
s32 fn_8008F528(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return ((V_fn_8008F528_lbl_8056FE08_arg0_4 *)(lbl_8056FE08 + (arg0 * 4)))->f94;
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

s32 fn_8008F638(void) {
    void fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FE08;

    if (lbl_8056FE08 == 0) {
        fn_8000ED4C(lbl_803EA8B0);
        return 0;
    }
    return ((T_lbl_8056FE08 *)lbl_8056FE08)->f4 & 0x80000000;
}

/* ---- text_8008F680.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void fn_8008F680(void) {
    typedef struct {
        s32 w[3]; /* a word array: C++ would copy three members one by one (different code) */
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

s32 lbl_8056FE08 = 0;

#pragma explicit_zero_data on
__declspec(section ".sdata") const char *lbl_8056F3B0 = (const char *)&lbl_803EA6D0;
__declspec(section ".sdata") const char *lbl_8056F3B4 = (const char *)&lbl_803EA6E8;
__declspec(section ".sdata") const char *lbl_8056F3B8 = (const char *)&lbl_803EA6F8;
__declspec(section ".sdata") const char *lbl_8056F3BC = (const char *)&lbl_803EA708;
char lbl_8056F3C0[8] = "\0\0\0\0\0\0\0";
unsigned char lbl_8056F3C8[6] = "setup";
unsigned char lbl_8056F3D0[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
