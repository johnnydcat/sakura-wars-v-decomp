/* Functions from 0x802895A0 to 0x80289CB0, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_802895A0: first parameter of criProcess8026E334 */
/* S802895A0: first parameter of fn_802895A0 */
#define S802895A0_MEMBERS \
    u8 p0[0x18]; \
    u8 f18; \
    u8 f19; \
    u8 f1A; \
    u8 f1B; \
    u8 f1C; \
    u8 f1D; \
    u8 f1E; \
    u8 p1F[0x1]; \
    u8 f20; \
    u8 f21; \
    u8 f22; \
    u8 f23; \
    s32 f24; \
    s32 f28; \
    u8 p2C[0x40]; \
    u8 f6C; \
    u8 f6D; \
    u8 f6E; \
    u8 f6F; \
    u8 f70; \
    u8 f71; \
    u8 p72[0x2]; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct S802895A0 { S802895A0_MEMBERS } S802895A0;
/* S802896A0: first parameter of fn_802896A0, fn_80289B5C */
#define S802896A0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    u8 f14; \
    u8 p15[0x3]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C;
typedef struct S802896A0 { S802896A0_MEMBERS } S802896A0;
/* S80289A10: first parameter of fn_80289A10 */
#define S80289A10_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x18]; \
    s32 f20; \
    u8 p24[0x1]; \
    u8 f25; \
    u8 f26; \
    u8 f27;
typedef struct S80289A10 { S80289A10_MEMBERS } S80289A10;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802896F8_dst T_fn_802896F8_dst;
typedef struct T_fn_80289A10_arg1 T_fn_80289A10_arg1;
typedef struct T_fn_802897BC_arg0 T_fn_802897BC_arg0;
typedef struct T_fn_802897BC_arg1 T_fn_802897BC_arg1;
#define T_fn_802896F8_dst_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB; \
    u8 fC; \
    u8 fD; \
    u8 fE; \
    u8 pF[0x1]; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x3F]; \
    u8 f5B; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F; \
    u8 f60; \
    u8 f61; \
    u8 p62[0x2]; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
struct T_fn_802896F8_dst { T_fn_802896F8_dst_MEMBERS };
#define T_fn_80289A10_arg1_MEMBERS \
    u8 p0[0x10]; \
    u8 f10; \
    u8 f11; \
    u8 f12; \
    u8 f13; \
    s32 f14; \
    s32 f18; \
    u8 p1C[0x40]; \
    u8 f5C; \
    u8 f5D; \
    u8 f5E; \
    u8 f5F; \
    u8 f60; \
    u8 f61; \
    u8 p62[0x2]; \
    s32 f64; \
    s32 f68; \
    s32 f6C;
struct T_fn_80289A10_arg1 { T_fn_80289A10_arg1_MEMBERS };
#define T_fn_802897BC_arg0_MEMBERS \
    u8 p0[0x10]; \
    u32 f10;
struct T_fn_802897BC_arg0 { T_fn_802897BC_arg0_MEMBERS };
#define T_fn_802897BC_arg1_MEMBERS \
    s32 f0; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 p9[0x3]; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20;
struct T_fn_802897BC_arg1 { T_fn_802897BC_arg1_MEMBERS };

M2C_UNK memcpy();

extern s32 lbl_805700FC;
extern s32 lbl_805700F8;
extern s32 lbl_805700F4;
extern s32 lbl_805700F0;

extern u8 lbl_803D27E8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2);

s32 fn_802895A0(S802895A0 *arg0, T_fn_802896F8_dst *arg1) {
    M2C_UNK memcpy();

    arg1->f8 = arg0->f18;
    arg1->f9 = arg0->f19;
    arg1->fA = arg0->f1A;
    arg1->fB = arg0->f1B;
    arg1->fC = arg0->f1C;
    arg1->fD = arg0->f1D;
    arg1->fE = arg0->f1E;
    arg1->f10 = arg0->f20;
    arg1->f11 = arg0->f21;
    arg1->f12 = arg0->f22;
    arg1->f13 = arg0->f23;
    arg1->f14 = arg0->f24;
    arg1->f18 = arg0->f28;
    memcpy((u8 *) arg1 + 0x1C, (u8 *) arg0 + 0x2C, 0x40);
    arg1->f5B = 0;
    arg1->f5C = arg0->f6C;
    arg1->f5D = arg0->f6D;
    arg1->f5E = arg0->f6E;
    arg1->f5F = arg0->f6F;
    arg1->f60 = arg0->f70;
    arg1->f61 = arg0->f71;
    arg1->f64 = arg0->f74;
    arg1->f68 = arg0->f78;
    arg1->f6C = arg0->f7C;
    return 0;
}

s32 fn_802896A0(S802896A0 *arg0, T_fn_802897BC_arg1 *arg1) {
    arg1->f0 = (s32) arg0->fC;
    arg1->f4 = (u8) arg0->f10;
    arg1->f5 = (u8) arg0->f11;
    arg1->f6 = (u8) arg0->f12;
    arg1->f7 = (u8) arg0->f13;
    arg1->f8 = (u8) arg0->f14;
    arg1->fC = (s32) arg0->f18;
    arg1->f10 = (s32) arg0->f1C;
    arg1->f14 = (s32) arg0->f20;
    arg1->f20 = (s32) arg0->f2C;
    return 0;
}

s32 fn_802896F8(s32 *arg0, T_fn_802896F8_dst *arg1) {
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
s32 fn_80289B00(void *, T_fn_802896F8_dst *);
s32 fn_802895A0(S802895A0 *, T_fn_802896F8_dst *);
s32 i;
s32 *src;
T_fn_802896F8_dst *dst;
s32 result;
s32 magic;
memset(arg1,0,0x770);
magic=*arg0;
if(magic==0x43494D46) return fn_80289B00(arg0,arg1);
if(magic==0x43564D48) {
result=fn_802895A0((S802895A0 *)(arg0+3),arg1);
if(result!=0) return result;
dst=arg1;
src=arg0+0x40;
i=0;
while(i<arg1->f64) {
i++;
dst->f70=*src;
dst=(T_fn_802896F8_dst *)((u8 *)dst+4);
src++;
}
return 0;
}
return -2;
}

s32 fn_802897BC(s32 *arg0, void *arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80289B5C(s32 *, T_fn_802897BC_arg1 *);
    s32 temp;

    memset(arg1, 0, 0x2C);
    temp = *arg0;
    if (temp == 0x43494D46) {
        return fn_80289B5C(arg0, arg1);
    }
    if (temp == 0x5A4F4E45) {
        return fn_802896A0((S802896A0 *)(arg0), arg1);
    }
    return -2;
}

s32 fn_80289840(s32 op,s32 type,void *arg2,void *arg3) {
 u32 x,y;
 s64 a,b;
 u32 *src=(u32*)arg2, *dst=(u32*)arg3;
 M2C_UNK memset();
 s64 __mod2i(s64,s64);
 if(type==1) {
 a=*(s64*)dst;
 b=*(s64*)src;
 switch(op) {case 0:memset(dst,0,8);a=b;break;case 1:a+=b;break;case 2:a-=b;break;case 3:a*=b;break;case 4:a/=b;break;case 5:a%=b;break;default:return -1;}
 dst[1]=(u32)a;dst[0]=(u32)(a>>32);
 } else {
 x=dst[0];
 if(type==0) y=src[0];else if(type==2) y=src[0];else return 0;
 switch(op) {case 0:memset(dst,0,8);x=y;break;case 1:x+=y;break;case 2:x-=y;break;case 3:x*=y;break;case 4:x/=y;break;case 5:x%=y;break;default:return -1;}
 dst[0]=x;
 }
 return 0;
}

s32 fn_80289A10(S80289A10 *arg0, T_fn_80289A10_arg1 *arg1) {
void *sp8 = (u8 *)arg0->f4 + 8;
fn_80289840(0,0,&sp8,arg1);
arg1->f10 = 0;
arg1->f11 = 16;
arg1->f12 = 0;
arg1->f13 = 0;
arg1->f14 = 1;
arg1->f18 = 0x524F4653;
fn_80249918((u8 *)arg1+0x1C,64,lbl_803D27E8);
arg1->f5C=arg0->f25;
arg1->f5D=arg0->f26;
arg1->f5E=arg0->f27;
arg1->f5F = 0;
arg1->f60 = 1;
arg1->f61 = 4;
arg1->f64 = 1;
arg1->f68 = 0;
arg1->f6C=(arg0->f20+0x56230)/2048;
return 0;
}

s32 fn_80289B00(void *arg0, T_fn_802896F8_dst *arg1);

s32 fn_80289B00(void *arg0, T_fn_802896F8_dst *arg1) {
    s32 fn_80289A10();
    extern s32 lbl_805700F0;
    extern s32 lbl_805700F4;
    extern s32 lbl_805700F8;
    extern s32 lbl_805700FC;
    s32 result;

    lbl_805700FC = 0;
    lbl_805700F8 = 0;
    lbl_805700F4 = 0;
    lbl_805700F0 = 0;
    result = fn_80289A10();
    if (result != 0) {
        return result;
    }
    arg1->f70 = 0;
    return 0;
}

s32 fn_80289B5C(s32 *arg0, T_fn_802897BC_arg1 *arg1);

s32 fn_80289B5C(s32 *arg0, T_fn_802897BC_arg1 *arg1) {
 u32 mode; s32 c,d,a,b,result; u8 type;
 arg1->f0=3; arg1->f4=0;
 mode=((T_fn_802897BC_arg0 *)arg0)->f10;
 switch(mode) { case 1:type=0;result=0;break; case 2:type=1;result=-3;break; case 4:type=2;result=-3;break; default:return -4; }
 arg1->f5=type;
 arg1->f6=4; arg1->f7=0xF8; arg1->f8=1;
 arg1->fC=0x930; arg1->f10=0x992;
 a=((S802896A0 *)arg0)->f1C+0x10; b=a%2048; a=a/2048;
 arg1->f14=a; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x18);
 lbl_805700FC=a; lbl_805700F8=b;
 c=((S802896A0 *)arg0)->f20+0x56230; d=c%2048; c=c/2048;
 arg1->f20=c; mode=0; fn_80289840(0,0,&mode,(u8*)arg1+0x24);
 lbl_805700F4=c; lbl_805700F0=d; return result;
}

__declspec(section ".rodata") u8 lbl_803D27E8[13] = "CRI CD CRAFT";

s32 lbl_805700F0 = 0;
s32 lbl_805700F4 = 0;
s32 lbl_805700F8 = 0;
s32 lbl_805700FC = 0;
