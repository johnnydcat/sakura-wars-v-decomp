/* Functions from 0x800ED830 to 0x800EE378, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern u8 *lbl_803F77F0[];
extern const u32 lbl_803BBD18[];
extern const u32 lbl_803BBD24[];
extern const u32 lbl_803BBD30[];
extern const u8 lbl_803BBD3C[];
extern const u8 lbl_803BBD4C[];
extern const u32 lbl_803BBD5C[];
extern const u32 lbl_803BBD70[];
extern const u32 lbl_803BBD80[];
extern const u32 lbl_803BBD94[];
extern const u32 lbl_803BBDA8[];
extern const u8 lbl_803BBDBC[];
extern const u8 lbl_803BBDD4[];
extern const u8 lbl_803BBDEC[];
extern const u32 lbl_803BBE04[];
extern const u32 lbl_803BBE20[];
extern const u32 lbl_803BBE3C[];
extern const u32 lbl_803BBE58[];
extern const u8 lbl_803BBE74[];
extern const u32 lbl_803BBE94[];
extern const u32 lbl_803BBEB8[];
extern const u32 lbl_803BBED8[];
extern const u32 lbl_803BBEFC[];
extern const u32 lbl_803BBF20[];
extern const u8 lbl_803BBF44[];
extern const u8 lbl_803BBF6C[];
extern const u8 lbl_803BBF94[];
extern const u32 lbl_803BBFBC[];
extern const M2C_UNK lbl_803BC040[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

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
extern const f32 lbl_80571F90,lbl_80571F94;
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
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

#pragma cplusplus reset

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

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

void fn_800ED184(u8 *arg0, s32 arg1, s32 arg2, u8 arg3);

void fn_800ED830(u8 *src, s32 count, u8 *dst, s32 dstLen) {

M2C_UNK fn_8037EEDC(s32,u8,s32);
s32 nib; s32 r2; s32 m2; s32 j2; s32 i; u8 k; u8 n; s32 r; s32 j; s32 c; u32 carryCount; u32 limit; s32 m; u8 q;
if(count==0) return;
n=lbl_803BC040[count]; fn_8037EEDC((s32)dst,0,n); k=0;
for(i=count-1;i>=0;i--){
u8 byte; u8 *p; s32 tt; p=lbl_803F77F0[k]; tt=src[i]; byte=tt|tt;
for(r=0;r<(byte&15);r++) {
for(j=n-lbl_803BBFBC[k],m=0;j<n;j++,m++) dst[j]+=p[m];
}
limit=n-lbl_803BBFBC[k+1]; for(c=n-1;limit<c;c--){
q=dst[c]/10; dst[c-1]+=q; dst[c]%=10;
}
k++;
nib=byte>>4; p=lbl_803F77F0[k];
for(r2=0;r2<nib;r2++) {
for(j2=n-lbl_803BBFBC[k],m2=0;j2<n;j2++,m2++) dst[j2]+=p[m2];
}
limit=n-lbl_803BBFBC[k+1]; for(c=n-1;limit<c;c--){
q=dst[c]/10; dst[c-1]+=q; dst[c]%=10;
}
k++;
}
}

s32 fn_800EDEF0(s32 arg0,u32 arg1,u8 *arg2) {
s32 fn_8000D7B8(s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8037EEDC(s32,u8,s32);
u8 *digits,*bits;
u32 size;
s32 count;
u8 *first,*write;
u32 end;
u32 carry;
u8 *digit;
u32 j,start;
s32 n,k,bit,pos;
u8 value;
if(arg1<1) return 0;
digits=(u8*)fn_8000D7B8(arg1);
if(!digits) return 0;
size=arg1*4;
bits=(u8*)fn_8000D7B8(size);
if(!bits) return 0;
fn_8037EDD0((s32)digits,arg0,arg1);
fn_8037EEDC((s32)bits,0,size);
write=bits; first=digits; end=arg1-1; count=0; start=0;
do {
for(j=start;j<arg1-1;j++) {
digit=digits+j;
if(*digit&1) { carry=digit[1]; digit[1]=carry+10; }
*digit=(u32)*digit>>1;
}
bits[count++]=digits[j]&1;
digits[j]=(u32)digits[j]>>1;
if(digits[start]==0) start++;
} while(start!=arg1);
pos=0;
n=(count-1)/8+1;
for(k=n-1;k>=0;k--) {
bit=0; value=0;
for(;bit<8;bit++) {
if(bits[pos++]) value|=(u8)(1<<bit);
if(pos==count) break;
}
arg2[k]=value;
}
fn_8000D82C((s32)digits);
fn_8000D82C((s32)bits);
return n;
}

s32 fn_800EE138(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 fn_800EDEF0();
    s32 temp_r3;

    temp_r3 = fn_800EDEF0(arg0, arg1);
    if (temp_r3 == 0) {
        return 0;
    }
    if ((u32) temp_r3 < (u32) arg3) {
        fn_800ED184(arg2, arg3, arg3 - temp_r3, 0);
    }
    return 1;
}

s32 fn_800EE1A4();

s32 fn_800EE1A4(arg0)
s32 arg0;
{

    return lbl_803BC040[arg0];
}

void fn_800EE1B8(u8 *arg0, u32 arg1, void *arg2) {
    u32 i;
    u32 bit;
    u32 base;
    u32 result;
    u32 v;
    u32 exp;
    u32 mod;

    if (arg1 < 1) {
        return;
    }
    exp = M2C_FIELD(arg2, u32 *, 0);
    mod = M2C_FIELD(arg2, u32 *, 4);
    for (i = 0; i < arg1; i++) {
        v = arg0[i] + 1;
        result = 1;
        if (exp & 1) {
            result = v % mod;
        }
        base = (v * v) % mod;
        for (bit = 1; bit < 32; bit++) {
            if (exp & (1 << bit)) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
        }
        arg0[i] = result % mod;
        if (arg0[i] == 10) {
            arg0[i] = 0;
        }
    }
}
void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2);
void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2);
void fn_800EE2A0(u8 *arg0, u32 arg1, void *arg2) {
    u32 i;
    u32 bit;
    u32 base;
    u32 result;
    u32 r;
    u32 exp;
    u32 mod;

    if (arg1 < 1) {
        return;
    }
    exp = M2C_FIELD(arg2, u32 *, 8);
    mod = M2C_FIELD(arg2, u32 *, 4);
    for (i = 0; i < arg1; i++, arg0++) {
        result = 1;
        if (exp & 1) {
            result = *arg0 % mod;
        }
        base = (*arg0 * *arg0) % mod;
        for (bit = 1; bit < 32; bit++) {
            if (exp & (1 << bit)) {
                result = (result * base) % mod;
            }
            base = (base * base) % mod;
        }
        r = result % mod;
        *arg0 = r != 0 ? r - 1 : 9;
    }
}

/* .rodata 803BBD18-803BC088 */
const u32 lbl_803BBD18[3] = {
    0x02060804, 0x03050405, 0x06000000
};
const u32 lbl_803BBD24[3] = {
    0x04020904, 0x09060702, 0x09060000
};
const u32 lbl_803BBD30[3] = {
    0x06080701, 0x09040706, 0x07030600
};
const u8 lbl_803BBD3C[13] = { 0x01, 0x00, 0x09, 0x09, 0x05, 0x01, 0x01, 0x06, 0x02, 0x07, 0x07, 0x07, 0x06 };
const u8 lbl_803BBD4C[14] = { 0x01, 0x07, 0x05, 0x09, 0x02, 0x01, 0x08, 0x06, 0x00, 0x04, 0x04, 0x04, 0x01, 0x06 };
const u32 lbl_803BBD5C[5] = {
    0x02080104, 0x07040907, 0x06070100, 0x06050600, 0
};
const u32 lbl_803BBD70[4] = {
    0x04050003, 0x05090906, 0x02070307, 0x00040906
};
const u32 lbl_803BBD80[5] = {
    0x07020005, 0x07050904, 0x00030709, 0x02070903, 0x06000000
};
const u32 lbl_803BBD94[5] = {
    0x01010502, 0x09020105, 0x00040600, 0x06080406, 0x09070600
};
const u32 lbl_803BBDA8[5] = {
    0x01080404, 0x06070404, 0x00070307, 0x00090505, 0x01060106
};
const u8 lbl_803BBDBC[21] = { 0x02, 0x09, 0x05, 0x01, 0x04, 0x07, 0x09, 0x00, 0x05, 0x01, 0x07, 0x09, 0x03, 0x05, 0x02, 0x08, 0x02, 0x05, 0x08, 0x05, 0x06 };
const u8 lbl_803BBDD4[22] = { 0x04, 0x07, 0x02, 0x02, 0x03, 0x06, 0x06, 0x04, 0x08, 0x02, 0x08, 0x06, 0x09, 0x06, 0x04, 0x05, 0x02, 0x01, 0x03, 0x06, 0x09, 0x06 };
const u8 lbl_803BBDEC[23] = { 0x07, 0x05, 0x05, 0x05, 0x07, 0x08, 0x06, 0x03, 0x07, 0x02, 0x05, 0x09, 0x01, 0x04, 0x03, 0x02, 0x03, 0x04, 0x01, 0x09, 0x01, 0x03, 0x06 };
const u32 lbl_803BBE04[7] = {
    0x01020008, 0x09020508, 0x01090601, 0x04060209, 0x01070407, 0x00060107, 0x06000000
};
const u32 lbl_803BBE20[7] = {
    0x01090304, 0x02080103, 0x01010308, 0x03040006, 0x06070905, 0x02090808, 0x01060000
};
const u32 lbl_803BBE3C[7] = {
    0x03000904, 0x08050000, 0x09080201, 0x03040500, 0x06080702, 0x04070801, 0x00050600
};
const u32 lbl_803BBE58[7] = {
    0x04090501, 0x07060001, 0x05070104, 0x01050201, 0x00090905, 0x09060409, 0x06080906
};
const u8 lbl_803BBE74[29] = { 0x07, 0x09, 0x02, 0x02, 0x08, 0x01, 0x06, 0x02, 0x05, 0x01, 0x04, 0x02, 0x06, 0x04, 0x03, 0x03, 0x07, 0x05, 0x09, 0x03, 0x05, 0x04, 0x03, 0x09, 0x05, 0x00, 0x03, 0x03, 0x06 };
const u32 lbl_803BBE94[9] = {
    0x01020607, 0x06050006, 0x00000202, 0x08020209, 0x04000104, 0x09060700, 0x03020005, 0x03070600,
    0
};
const u32 lbl_803BBEB8[8] = {
    0x02000208, 0x02040009, 0x06000306, 0x05010607, 0x00040203, 0x09040702, 0x05010208, 0x06000106
};
const u32 lbl_803BBED8[9] = {
    0x03020405, 0x01080505, 0x03060508, 0x04020607, 0x02060708, 0x03010506, 0x00020005, 0x07060205,
    0x06000000
};
const u32 lbl_803BBEFC[9] = {
    0x05010902, 0x02090608, 0x05080503, 0x04080207, 0x06020805, 0x03000409, 0x06030209, 0x02020000,
    0x09060000
};
const u32 lbl_803BBF20[9] = {
    0x08030007, 0x06070409, 0x07030605, 0x05070204, 0x02000506, 0x04080709, 0x04010206, 0x07050201,
    0x05030600
};
const u8 lbl_803BBF44[37] = { 0x01, 0x03, 0x02, 0x09, 0x02, 0x02, 0x07, 0x09, 0x09, 0x05, 0x07, 0x08, 0x04, 0x09, 0x01, 0x05, 0x08, 0x07, 0x02, 0x09, 0x00, 0x03, 0x08, 0x00, 0x07, 0x00, 0x06, 0x00, 0x02, 0x08, 0x00, 0x03, 0x04, 0x04, 0x05, 0x07, 0x06 };
const u8 lbl_803BBF6C[38] = { 0x02, 0x01, 0x02, 0x06, 0x07, 0x06, 0x04, 0x07, 0x09, 0x03, 0x02, 0x05, 0x05, 0x08, 0x06, 0x05, 0x03, 0x09, 0x06, 0x06, 0x04, 0x06, 0x00, 0x09, 0x01, 0x02, 0x09, 0x06, 0x04, 0x04, 0x08, 0x05, 0x05, 0x01, 0x03, 0x02, 0x01, 0x06 };
const u8 lbl_803BBF94[39] = { 0x03, 0x04, 0x00, 0x02, 0x08, 0x02, 0x03, 0x06, 0x06, 0x09, 0x02, 0x00, 0x09, 0x03, 0x08, 0x04, 0x06, 0x03, 0x04, 0x06, 0x03, 0x03, 0x07, 0x04, 0x06, 0x00, 0x07, 0x04, 0x03, 0x01, 0x07, 0x06, 0x08, 0x02, 0x01, 0x01, 0x04, 0x05, 0x06 };
const u32 lbl_803BBFBC[33] = {
    1, 2, 3, 4, 5, 7, 8, 9,
    0x0000000A, 0x0000000B, 0x0000000D, 0x0000000E, 0x0000000F, 0x00000010, 0x00000011, 0x00000013,
    0x00000014, 0x00000015, 0x00000016, 0x00000017, 0x00000019, 0x0000001A, 0x0000001B, 0x0000001C,
    0x0000001D, 0x0000001F, 0x00000020, 0x00000021, 0x00000022, 0x00000023, 0x00000025, 0x00000026,
    0x00000027
};
const M2C_UNK lbl_803BC040[18] = {
    0, 3, 5, 8, 10, 13, 15, 17,
    20, 22, 25, 27, 29, 32, 34, 37,
    39, 0
};

extern const u8 lbl_80572330[], lbl_80572334[], lbl_80572338[], lbl_8057233C[], lbl_80572340[], lbl_80572348[], lbl_80572350[];
/* .data 803F77F0-803F7878 */

u8 *lbl_803F77F0[34] = {
    (u8 *)lbl_80572330, (u8 *)lbl_80572334, (u8 *)lbl_80572338, (u8 *)lbl_8057233C,
    (u8 *)lbl_80572340, (u8 *)lbl_80572348, (u8 *)lbl_80572350, (u8 *)lbl_803BBD18,
    (u8 *)lbl_803BBD24, (u8 *)lbl_803BBD30, (u8 *)lbl_803BBD3C, (u8 *)lbl_803BBD4C,
    (u8 *)lbl_803BBD5C, (u8 *)lbl_803BBD70, (u8 *)lbl_803BBD80, (u8 *)lbl_803BBD94,
    (u8 *)lbl_803BBDA8, (u8 *)lbl_803BBDBC, (u8 *)lbl_803BBDD4, (u8 *)lbl_803BBDEC,
    (u8 *)lbl_803BBE04, (u8 *)lbl_803BBE20, (u8 *)lbl_803BBE3C, (u8 *)lbl_803BBE58,
    (u8 *)lbl_803BBE74, (u8 *)lbl_803BBE94, (u8 *)lbl_803BBEB8, (u8 *)lbl_803BBED8,
    (u8 *)lbl_803BBEFC, (u8 *)lbl_803BBF20, (u8 *)lbl_803BBF44, (u8 *)lbl_803BBF6C,
    (u8 *)lbl_803BBF94, 0
};

/* .sdata2 80572330-80572358 */
const u8 lbl_80572330[1] = { 1 };
const u8 lbl_80572334[2] = { 1, 6 };
const u8 lbl_80572338[3] = { 2, 5, 6 };
const u8 lbl_8057233C[4] = { 4, 0, 9, 6 };
const u8 lbl_80572340[5] = { 6, 5, 5, 3, 6 };
const u8 lbl_80572348[7] = { 1, 0, 4, 8, 5, 7, 6 };
const u8 lbl_80572350[8] = { 1, 6, 7, 7, 7, 2, 1, 6 };
