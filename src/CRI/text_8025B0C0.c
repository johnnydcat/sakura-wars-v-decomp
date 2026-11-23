/* Functions from 0x8025B0C0 to 0x8025DE08, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8025B0C0_20AC: what S_criProcess8026E334_8025B0C0.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_8025B0C0_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_8025B0C0_20AC { T_S_criProcess8026E334_8025B0C0_20AC_MEMBERS } T_S_criProcess8026E334_8025B0C0_20AC;
/* S_criProcess8026E334_8025B0C0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8025B0C0_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_8025B0C0_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_8025B0C0 { S_criProcess8026E334_8025B0C0_MEMBERS } S_criProcess8026E334_8025B0C0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_criUpdate8026E334_arg0 T_criUpdate8026E334_arg0;
#define T_criUpdate8026E334_arg0_MEMBERS \
    u8 p0[0x9C8]; \
    s32 f9C8; \
    u32 f9CC; \
    s32 f9D0; \
    u32 f9D4; \
    u8 p9D8[0x8]; \
    s32 f9E0; \
    u32 f9E4; \
    s32 f9E8; \
    u32 f9EC;
struct T_criUpdate8026E334_arg0 { T_criUpdate8026E334_arg0_MEMBERS };
/* .bss of this file (0x80472390-0x804739C0), the ROM's objects in its order */
u8 lbl_80472390[0x400] = {0};
s32 *lbl_80472790 = 0;
s8 lbl_80472798[0x80] = {0};
s32 *lbl_80472818 = 0;
s8 lbl_80472820[0x80] = {0};
s32 *lbl_804728A0 = 0;
s16 lbl_804728A8[0x80] = {0};
s32 *lbl_804729A8 = 0;
s16 lbl_804729B0[0x20] = {0};
s32 *lbl_804729F0 = 0;
u16 lbl_804729F8[0x20] = {0};
s32 *lbl_80472A38 = 0;
u16 lbl_80472A40[0x40] = {0};
u16 lbl_80472AC0[0x100] = {0};
u16 lbl_80472CC0[0x40] = {0};
s16 lbl_80472D40[0x80] = {0};
s16 lbl_80472E40[0x20] = {0};
u16 lbl_80472E80[0x80] = {0};
u16 lbl_80472F80[0x20] = {0};
s8 lbl_80472FC0[0x400] = {0};
s8 lbl_804733C0[0x400] = {0};
s32 lbl_804737C0[0x80] = {0};
/* pointers into the tables above, set by fn_8025DC58 (0x804739C0-0x80473A00) */
s16 *lbl_804739C0 = 0;
s16 *lbl_804739C4 = 0;
s16 *lbl_804739C8 = 0;
s16 *lbl_804739CC = 0;
s16 *lbl_804739D0 = 0;
s16 *lbl_804739D4 = 0;
s16 *lbl_804739D8 = 0;
s8 *lbl_804739DC = 0;
s8 *lbl_804739E0 = 0;
const u32 *lbl_804739E4 = 0;
const u32 *lbl_804739E8 = 0;
const u32 *lbl_804739EC = 0;
const u32 *lbl_804739F0 = 0;
const u32 *lbl_804739F4 = 0;
const u32 *lbl_804739F8 = 0;
s32 *lbl_804739FC = 0;

extern s16 *lbl_804739C0;
extern s16 *lbl_804739C4;
extern s16 *lbl_804739C8;
extern s16 *lbl_804739CC;
extern s16 *lbl_804739D0;
extern s16 *lbl_804739D4;
extern s16 *lbl_804739D8;

s32 fn_8027E748(s32, s32);

extern const u32 lbl_803D1550[8];

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void fn_802864A0(s32*,s32*,u32);

void fn_8025B0C0(s32 arg0) {
    typedef struct { s16 head[0x20]; } Hdr;
    void fn_8025B1C4(void);
    void fn_8025B6D8(void);
    void fn_8025BA74(void);
    void fn_8025BE20(void);
    void fn_8025BEC4(void);
    void fn_8025C00C();
    s32 fn_8025C3FC(void *);
    M2C_UNK fn_8025C5A4();
    void fn_8025CCC8(void);
    void fn_8025CEF4(void);
    void fn_8025D120(void);
    void fn_8025D5BC(void);
    void fn_8025D9C8(void);
    void fn_8025DC58(void);
    s32 *fn_8025DD2C();
    void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2);
    s32 *p;
    fn_8025B1C4();
    fn_8025B6D8();
    fn_8025BA74();
    fn_8025BE20();
    fn_8025BEC4();
    fn_8025C00C();
    fn_8025C3FC(lbl_80472390);
    fn_8025C5A4();
    fn_8025CCC8();
    fn_8025CEF4();
    fn_8025D120();
    fn_8025D5BC();
    fn_8025D9C8();
    fn_8025DC58();
    if (arg0 != 0) {
        p = fn_8025DD2C(arg0 + 0x5B0);
        lbl_80472790 = p - 0x20;
        fn_802864A0(p - 0x20, (s32 *)lbl_80472798, 0x20);
        lbl_80472818 = p - 0x40;
        fn_802864A0(p - 0x40, (s32 *)lbl_80472820, 0x20);
        lbl_804728A0 = p - 0x80;
        fn_802864A0(p - 0x80, (s32 *)lbl_804728A8, 0x40);
        lbl_804729A8 = p - 0x90;
        fn_802864A0(p - 0x90, (s32 *)lbl_804729B0, 0x10);
        lbl_804729F0 = p - 0xA0;
        fn_802864A0(p - 0xA0, (s32 *)lbl_804729F8, 0x10);
        lbl_80472A38 = p - 0xC0;
        fn_802864A0(p - 0xC0, (s32 *)lbl_80472A40, 0x20);
    }
}

void fn_8025B1C4(void);

void fn_8025B1C4(void) {
u16 *p=lbl_80472AC0;
u16 *q;
u16 v0,v1;
s32 i,j;
for(i=0;i<16;i++) *p++=0x240;
for(i=0;i<2;i++) *p++=0x23B;
for(i=0;i<12;i++) *p++=0x240;
for(i=0;i<2;i++) *p++=0x22B;
for(i=0;i<16;i++) *p++=0x240;
for(i=0x210;i>=0x160;i-=16) { v0=i|0x440D; v1=i|0x40C; for(j=0;j<1;j++) p[j]=v0; p++; for(j=0;j<1;j++) p[j]=v1; p++; }
for(i=0x150;i>=0x100;i-=16) { v0=i|0x440C; v1=i|0x40B; for(j=0;j<2;j++) p[j]=v0; p+=2; for(j=0;j<2;j++) p[j]=v1; p+=2; }
for(i=0xF0;i>=0xA0;i-=16) { v0=i|0x440A; v1=i|0x409; for(j=0;j<8;j++) p[j]=v0; p+=8; for(j=0;j<8;j++) p[j]=v1; p+=8; }
for(i=0x90;i>=0x80;i-=16) { v0=i|0x4409; v1=i|0x408; for(j=0;j<16;j++) p[j]=v0; p+=16; for(j=0;j<16;j++) p[j]=v1; p+=16; }
q=lbl_80472CC0;
for(i=0;i<4;i++) *q++=0x240;
for(i=0x70;i>=0x60;i-=16) { v0=i|0x4407; v1=i|0x406; for(j=0;j<1;j++) q[j]=v0; q++; for(j=0;j<1;j++) q[j]=v1; q++; }
for(i=0x50;i>=0x40;i-=16) { v0=i|0x4406; v1=i|0x405; for(j=0;j<2;j++) q[j]=v0; q+=2; for(j=0;j<2;j++) q[j]=v1; q+=2; }
for(i=0x30;i>=0x20;i-=16) { v0=i|0x4405; v1=i|0x404; for(j=0;j<4;j++) q[j]=v0; q+=4; for(j=0;j<4;j++) q[j]=v1; q+=4; }
for(i=0x10;i>=0x10;i-=16) { v0=i|0x4403; v1=i|0x402; for(j=0;j<16;j++) q[j]=v0; q+=16; for(j=0;j<16;j++) q[j]=v1; q+=16; }
}

void fn_8025B6D8(void);

void fn_8025B6D8(void) {

s32 v,i;
struct { s16 v; } j, k;
s16 *q;
s16 *p=lbl_80472D40;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x23B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x22B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
for(v=0x210;v>=0x160;v-=16) *p++=v|11;
*p++=0x15a; *p++=-22181;
*p++=0x14a; *p++=-22197;
*p++=0x13a; *p++=-22213;
*p++=0x12a; *p++=-22229;
*p++=0x11a; *p++=-22245;
*p++=0x10a; *p++=-22261;
for(i=0,v=0xF0;i<6;i++,v-=16) {
p[0]=v|8; p[1]=v|0xA00B;
p[2]=v|0x880A; p[3]=v|0x880A;
p[4]=v|0xA809; p[5]=v|0xA809; p[6]=v|0xA809; p[7]=v|0xA809;
p+=8;
}
k.v=0x10;
for(i=0,j.v=0x90;i<2;i++,j.v-=16) {
p[0]=j.v|7; p[1]=j.v|7;
p[2]=j.v|0xA00A; p[3]=j.v|0xA00A;
p[4]=j.v|0x8809; p[5]=j.v|0x8809; p[6]=j.v|0x8809; p[7]=j.v|0x8809;
p[8]=j.v|0xA808; p[9]=j.v|0xA808; p[10]=j.v|0xA808; p[11]=j.v|0xA808; p[12]=j.v|0xA808; p[13]=j.v|0xA808; p[14]=j.v|0xA808; p[15]=j.v|0xA808;
p+=16;
}
q=lbl_80472E40;
*q++=0x240; *q++=0x240;
*q++=0x75;*q++=0x65;
*q++=0x54;*q++=-22443;
*q++=0x44;*q++=-22459;
*q++=0x33;*q++=0x8835;*q++=-22476; *q++=-22476;
*q++=0x23;*q++=0x8825;*q++=-22492; *q++=-22492;
for(i=0;i<1;i++,k.v-=16) {
*q++=k.v|1; *q++=k.v|1;
*q++=k.v|0xA004; *q++=k.v|0xA004;
*q++=k.v|0x8803; *q++=k.v|0x8803; *q++=k.v|0x8803; *q++=k.v|0x8803;
*q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802; *q++=k.v|0xA802;
}
}
void fn_8025BA74(void);

void fn_8025BA74(void) {
s32 v,i;
s32 k;
s32 a,b,c,d,e,f,g;
s16 *q;
s16 *p=(s16*)lbl_80472E80;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x23B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x22B;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
*p++=0x240;
for(k=0x210;k>=0x160;k-=16) *p++=k|11;
*p++=0x15a; *p++=0x15a;
*p++=0x14a; *p++=0x14a;
*p++=0x13a; *p++=0x13a;
*p++=0x12a; *p++=0x12a;
*p++=0x11a; *p++=0x11a;
*p++=0x10a; *p++=0x10a;
for(i=0,v=0xF0;i<6;i++,v-=16) {
a=v|8; b=v|0x900B; c=v|0x980B; d=v|0xB00A; e=v|0xB80A;
p[0]=a; p[1]=a;
p[2]=b; p[3]=c;
p[4]=d; p[5]=d; p[6]=e; p[7]=e;
p+=8;
}
for(v=0x90;v>=0x80;v-=16) {
f=v|7; b=v|0xA00B; c=v|0xA80B; a=v|0x900A; d=v|0x980A; e=v|0xB009; g=v|0xB809;
p[0]=f; p[1]=f;
p[2]=b; p[3]=c;
p[4]=a; p[5]=a; p[6]=d; p[7]=d;
p[8]=e; p[9]=e; p[10]=e; p[11]=e;
p[12]=g; p[13]=g; p[14]=g; p[15]=g;
p+=16;
}
q=(s16*)lbl_80472F80;
*q++=0x240; *q++=0x240;
*q++=0x75;*q++=0x65;
*q++=0x54;*q++=0x54;
*q++=0x44;*q++=0x44;
*q++=0x33;*q++=0x33;*q++=0xB035; *q++=0xB835;
*q++=0x23;*q++=0x23;*q++=0xB025; *q++=0xB825;
for(k=0x10;k>0;k-=16) {
a=k|1; b=k|0xA005; c=k|0xA805; d=k|0x9004; e=k|0x9804; f=k|0xB003; g=k|0xB803;
q[0]=a; q[1]=a;
q[2]=b; q[3]=c;
q[4]=d; q[5]=d; q[6]=e; q[7]=e;
q[8]=f; q[9]=f; q[10]=f; q[11]=f;
q[12]=g; q[13]=g; q[14]=g; q[15]=g;
q+=16;
}
}

void fn_8025BE20(void);

void fn_8025BE20(void) {
    
    u16 *p = lbl_804729F8;
    int i;

    *p++ = 0x1106;
    *p++ = 0x1205;
    *p++ = 0x1A05;
    *p++ = 0x105;
    for (i = 0; i < 4; i++) {
        *p++ = 0x803;
    }
    for (i = 0; i < 8; i++) {
        *p++ = 0x202;
    }
    for (i = 0; i < 16; i++) {
        *p++ = 0xA01;
    }
}

void fn_8025BEC4(void);

void fn_8025BEC4(void) {
 
 u16 *p = lbl_80472A40;
 int i;
 *p++ = 0x1f00;
 *p++ = 0x1106;
 *p++ = 0x1606;
 *p++ = 0x1a06;
 for (i=0;i<2;i++) *p++ = 0x1e05;
 for (i=0;i<2;i++) *p++ = 0x105;
 for (i=0;i<4;i++) *p++ = 0x804;
 for (i=0;i<4;i++) *p++ = 0xa04;
 for (i=0;i<8;i++) *p++ = 0x403;
 for (i=0;i<8;i++) *p++ = 0x603;
 for (i=0;i<16;i++) *p++ = 0xc02;
 for (i=0;i<16;i++) *p++ = 0xe02;
}

void fn_8025C00C(void);

void fn_8025C00C(void)
{
  struct {s16 *first; s16 *second;} tables;
  s16 v0;
  s16 v1;
  s32 i;
  s32 j;
  s32 m;
  tables.first=lbl_804728A8;
  for (i = 0; i < 24; i++)
  {
    *(tables.first++) = 0x7F;
  }

  for (i = 16; i >= 11; i--)
  {
    v0 = ((u8) i) | 0xB00;
    v1 = ((u8) (-i)) | 0xB00;
    for (j = 0; j < 1; j++)
    {
      tables.first[j] = v0;
    }

    tables.first++;
    for (j = 0; j < 1; j++)
    {
      tables.first[j] = v1;
    }

    tables.first++;
  }

  for (i = 10; i >= 8; i--)
  {
    v0 = ((u8) i) | 0xA00;
    v1 = ((u8) (-i)) | 0xA00;
    for (j = 0; j < 2; j++)
    {
      tables.first[j] = v0;
    }

    tables.first += 2;
    for (j = 0; j < 2; j++)
    {
      tables.first[j] = v1;
    }

    tables.first += 2;
  }

  for (m = 7; m >= 5; m--)
  {
    v0 = ((u8) m) | 0x800;
    v1 = ((u8) (-m)) | 0x800;
    for (j = 0; j < 8; j++)
    {
      tables.first[j] = v0;
    }

    tables.first += 8;
    for (j = 0; j < 8; j++)
    {
      tables.first[j] = v1;
    }

    tables.first += 8;
  }

  for (i = 4; i >= 4; i--)
  {
    v0 = ((u8) i) | 0x700;
    v1 = ((u8) (-i)) | 0x700;
    for (j = 0; j < 16; j++)
    {
      tables.first[j] = v0;
    }

    tables.first += 16;
    for (j = 0; j < 16; j++)
    {
      tables.first[j] = v1;
    }

    tables.first += 16;
  }

  tables.second = lbl_804729B0;
  for (i = 0; i < 2; i++)
  {
    *(tables.second++) = 0x7F;
  }

  for (i = 3; i >= 3; i--)
  {
    v0 = ((u8) i) | 0x500;
    v1 = ((u8) (-i)) | 0x500;
    for (j = 0; j < 1; j++)
    {
      tables.second[j] = v0;
    }

    tables.second++;
    for (j = 0; j < 1; j++)
    {
      tables.second[j] = v1;
    }

    tables.second++;
  }

  for (i = 2; i >= 2; i--)
  {
    v0 = ((u8) i) | 0x400;
    v1 = ((u8) (-i)) | 0x400;
    for (j = 0; j < 2; j++)
    {
      tables.second[j] = v0;
    }

    tables.second += 2;
    for (j = 0; j < 2; j++)
    {
      tables.second[j] = v1;
    }

    tables.second += 2;
  }

  for (i = 1; i >= 1; i--)
  {
    v0 = ((u8) i) | 0x300;
    v1 = ((u8)(-i)) | 0x300;
    for (j = 0; j < 4; j++)
    {
      tables.second[j] = v0;
    }

    tables.second += 4;
    for (j = 0; j < 4; j++)
    {
      tables.second[j] = v1;
    }

    tables.second += 4;
  }

  for (i = 0; i >= 0; i--)
  {
    v0 = ((u8) i) | 0x100;
    for (j = 0; j < 16; j++)
    {
      tables.second[j] = v0;
    }

    tables.second += 16;
  }

}

s32 fn_8025C3FC(void *arg0);

s32 fn_8025C3FC(void *arg0) {
 s16 *p=arg0;
 p[0]=0;
 p[1]=0;
 p[2]=-6391;
 p[3]=-9463;
 p[4]=-1271;
 p[5]=-2295;
 p[6]=-4343;
 p[7]=-8439;
 p[8]=-17912;
 p[9]=-17912;
 p[10]=-18936;
 p[11]=-18936;
 p[12]=-20984;
 p[13]=-20984;
 p[14]=-25080;
 p[15]=-25080;
 p[16]=30984;
 p[17]=30984;
 p[18]=29960;
 p[19]=29960;
 p[20]=27912;
 p[21]=27912;
 p[22]=23816;
 p[23]=23816;
 p[24]=-23032;
 p[25]=-23032;
 p[26]=-26104;
 p[27]=-26104;
 p[28]=25864;
 p[29]=25864;
 p[30]=22792;
 p[31]=22792;
 p[32]=-5368;
 p[33]=-5368;
 p[34]=-10488;
 p[35]=-10488;
 p[36]=-3320;
 p[37]=-3320;
 p[38]=-12536;
 p[39]=-12536;
 p[40]=-22008;
 p[41]=-22008;
 p[42]=-27128;
 p[43]=-27128;
 p[44]=-19960;
 p[45]=-19960;
 p[46]=-29176;
 p[47]=-29176;
 p[48]=26888;
 p[49]=26888;
 p[50]=21768;
 p[51]=21768;
 p[52]=28936;
 p[53]=28936;
 p[54]=19720;
 p[55]=19720;
 p[56]=-7416;
 p[57]=-7416;
 p[58]=-11512;
 p[59]=-11512;
 p[60]=-13560;
 p[61]=-13560;
 p[62]=-14584;
 p[63]=-14584;
 return (s32)(p+64);
}

s32 fn_8025C5A4(s16 *p);

s32 fn_8025C5A4(s16 *p) {
s32 i;
for(i=0;i<4;i++) *p++=-24057;
for(i=0;i<4;i++) *p++=-28153;
for(i=0;i<4;i++) *p++=-30201;
for(i=0;i<4;i++) *p++=-31225;
for(i=0;i<4;i++) *p++=0x6107;
for(i=0;i<4;i++) *p++=0x5107;
for(i=0;i<4;i++) *p++=0x4907;
for(i=0;i<4;i++) *p++=0x4507;
for(i=0;i<8;i++) *p++=-250;
for(i=0;i<8;i++) *p++=-15610;
for(i=0;i<8;i++) *p++=0x2406;
for(i=0;i<8;i++) *p++=0x1806;
for(i=0;i<16;i++) *p++=-16891;
for(i=0;i<16;i++) *p++=-32251;
for(i=0;i<16;i++) *p++=0x7d05;
for(i=0;i<16;i++) *p++=0x4105;
for(i=0;i<16;i++) *p++=0x3805;
for(i=0;i<16;i++) *p++=0x3405;
for(i=0;i<16;i++) *p++=0x2c05;
for(i=0;i<16;i++) *p++=0x1c05;
for(i=0;i<16;i++) *p++=0x2805;
for(i=0;i<16;i++) *p++=0x1405;
for(i=0;i<16;i++) *p++=0x3005;
for(i=0;i<16;i++) *p++=0xc05;
for(i=0;i<32;i++) *p++=0x2004;
for(i=0;i<32;i++) *p++=0x1004;
for(i=0;i<32;i++) *p++=0x804;
for(i=0;i<32;i++) *p++=0x404;
for(i=0;i<64;i++) *p++=0x3c03;
return (s32)p;
}

void fn_8025CCC8(void);

void fn_8025CCC8(void) {
 s32 i;
 s8 *p=lbl_80472798;
 for(i=0;i<32;i++) *p++=0x12;
 for(i=32;i<64;i++) *p++=0x22;
 for(i=64;i<80;i++) *p++=3;
 for(i=80;i<96;i++) *p++=0x33;
 for(i=96;i<112;i++) *p++=0x43;
 for(i=112;i<120;i++) *p++=0x54;
 for(i=120;i<124;i++) *p++=0x65;
 for(i=124;i<126;i++) *p++=0x76;
 for(i=126;i<128;i++) *p++=-0x79;
}

void fn_8025CEF4(void);

void fn_8025CEF4(void) {
s32 i;
s8 *p=lbl_80472820;
for(i=0;i<32;i++) p[i]=2;
for(i=32;i<64;i++) p[i]=0x12;
for(i=64;i<96;i++) p[i]=0x22;
for(i=96;i<112;i++) p[i]=0x33;
for(i=112;i<120;i++) p[i]=0x44;
for(i=120;i<124;i++) p[i]=0x55;
for(i=124;i<126;i++) p[i]=0x66;
p[126]=0x77;
p[127]=-120;
}

void fn_8025D120(void);

void fn_8025D120(void) {
    
    s32 i;
    s8 *p = lbl_80472FC0;

    for (i = 0; i < 0x100; i++) *p++ = 0x12;
    for (i = 0x100; i < 0x200; i++) *p++ = 0x22;
    for (i = 0x200; i < 0x280; i++) *p++ = 3;
    for (i = 0x280; i < 0x300; i++) *p++ = 0x33;
    for (i = 0x300; i < 0x380; i++) *p++ = 0x43;
    for (i = 0x380; i < 0x3C0; i++) *p++ = 0x54;
    for (i = 0x3C0; i < 0x3E0; i++) *p++ = 0x65;
    for (i = 0x3E0; i < 0x3F0; i++) *p++ = 0x76;
    for (i = 0x3F0; i < 0x3F8; i++) *p++ = -0x79;
    for (i = 0x3F8; i < 0x3FC; i++) *p++ = -0x68;
    for (i = 0x3FC; i < 0x3FE; i++) *p++ = -0x57;
    for (i = 0x3FE; i < 0x400; i++) *p++ = -0x47;
}

void fn_8025D5BC(void);

void fn_8025D5BC(void) {
    
    s32 i;
    s8 *p = lbl_804733C0;

    for (i = 0; i < 0x100; i++) *p++ = 2;
    for (i = 0x100; i < 0x200; i++) *p++ = 0x12;
    for (i = 0x200; i < 0x300; i++) *p++ = 0x22;
    for (i = 0x300; i < 0x380; i++) *p++ = 0x33;
    for (i = 0x380; i < 0x3C0; i++) *p++ = 0x44;
    for (i = 0x3C0; i < 0x3E0; i++) *p++ = 0x55;
    for (i = 0x3E0; i < 0x3F0; i++) *p++ = 0x66;
    for (i = 0x3F0; i < 0x3F8; i++) *p++ = 0x77;
    for (i = 0x3F8; i < 0x3FC; i++) *p++ = -0x78;
    for (i = 0x3FC; i < 0x3FE; i++) *p++ = -0x67;
    *p++ = -0x56;
    *p++ = -0x46;
}

void fn_8025D9C8(void);

void fn_8025D9C8(void) {
    
    s32 *p=lbl_804737C0;
    s32 i;
    for(i=0;i<=3;i++)*p++=0;
    for(i=4;i<=7;i++)*p++=0x64040;
    for(i=8;i<=9;i++)*p++=0x80202;
    for(i=10;i<=11;i++)*p++=0x80109;
    for(i=12;i<=13;i++)*p++=0x80400;
    for(i=14;i<=15;i++)*p++=0x80108;
    for(i=16;i<=19;i++)*p++=0x70107;
    for(i=20;i<=23;i++)*p++=0x70106;
    for(i=24;i<=27;i++)*p++=0x70201;
    for(i=28;i<=31;i++)*p++=0x70105;
    *p++ = 0x9010D;
    *p++ = 0x90600;
    *p++ = 0x9010C;
    *p++ = 0x9010B;
    *p++ = 0x90203;
    *p++ = 0x90301;
    *p++ = 0x90500;
    *p++ = 0x9010A;
    for(i=40;i<=47;i++)*p++=0x60300;
    for(i=48;i<=55;i++)*p++=0x60104;
    for(i=56;i<=63;i++)*p++=0x60103;
    for(i=64;i<=79;i++)*p++=0x50200;
    for(i=80;i<=95;i++)*p++=0x50102;
    for(i=96;i<=127;i++)*p++=0x40101;
}

extern const u32 lbl_803D1570[8];
extern const u32 lbl_803D1590[8];
extern const u32 lbl_803D15B0[8];
extern const u32 lbl_803D15D0[8];
extern const u32 lbl_803D15F0[4];

void fn_8025DC58(void);

s32 * fn_8025DD2C(s32 *arg0);

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_8025B0C0_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8025B0C0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8025B0C0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8025B0C0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_8025B0C0_20AC *vt2 = ((S_criProcess8026E334_8025B0C0 *)arg0)->f20AC;
      fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8025B0C0 *)arg0)->f9C8 = fn_80270B2C(((T_criUpdate8026E334_arg0 *)arg0)->f9C8, ((T_criUpdate8026E334_arg0 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8025B0C0 *)arg0)->f9D0 = fn_80270B2C(((T_criUpdate8026E334_arg0 *)arg0)->f9D0, ((T_criUpdate8026E334_arg0 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_8025B0C0 *)arg0)->f9E0 = fn_80270B2C(((T_criUpdate8026E334_arg0 *)arg0)->f9E0, ((T_criUpdate8026E334_arg0 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8025B0C0 *)arg0)->f9E8 = fn_80270B2C(((T_criUpdate8026E334_arg0 *)arg0)->f9E8, ((T_criUpdate8026E334_arg0 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_8025B0C0_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_8025B0C0 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_8025B0C0 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_8025B0C0 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_8025B0C0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_8025B0C0 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* ---- the file's last functions (were the start of CRI/text_8025DC58.c) ---- */
const u32 lbl_803D1550[8] = {
    0x12011101, 0x10010F01, 0x03060210, 0x020F020E,
    0x020D020C, 0x020B011F, 0x011E011D, 0x011C011B,
};
static const u32 lbl_803D1570[8] = {
    0x28002700, 0x26002500, 0x24002300, 0x22002100,
    0x20000E01, 0x0D010C01, 0x0B010A01, 0x09010801,
};
static const u32 lbl_803D1590[8] = {
    0x1F001E00, 0x1D001C00, 0x1B001A00, 0x19001800,
    0x17001600, 0x15001400, 0x13001200, 0x11001000,
};
static const u32 lbl_803D15B0[8] = {
    0x020A0209, 0x03050403, 0x05020701, 0x06010F00,
    0x0E000D00, 0x0C00011A, 0x01190118, 0x01170116,
};
static const u32 lbl_803D15D0[8] = {
    0x0B000208, 0x03040A00, 0x04020207, 0x01150114,
    0x09000113, 0x01120501, 0x03030800, 0x02060111,
};
static const u32 lbl_803D15F0[4] = {
    0x01100205, 0x07000302, 0x0401010F, 0x010E0204,
};

void fn_8025DC58(void) {
    lbl_804739C0 = (s16 *)lbl_80472AC0;
    lbl_804739C4 = (s16 *)lbl_80472CC0;
    lbl_804739C8 = lbl_80472D40;
    lbl_804739CC = lbl_80472E40;
    lbl_804739D0 = (s16 *)lbl_80472E80;
    lbl_804739D4 = (s16 *)lbl_80472F80;
    lbl_804729F0 = (s32 *)lbl_804729F8;
    lbl_80472A38 = (s32 *)lbl_80472A40;
    lbl_804728A0 = (s32 *)lbl_804728A8;
    lbl_804729A8 = (s32 *)lbl_804729B0;
    lbl_804739D8 = (s16 *)lbl_80472390;
    lbl_80472790 = (s32 *)lbl_80472798;
    lbl_80472818 = (s32 *)lbl_80472820;
    lbl_804739DC = lbl_80472FC0;
    lbl_804739E0 = lbl_804733C0;
    lbl_804739E4 = lbl_803D1550;
    lbl_804739E8 = lbl_803D1570;
    lbl_804739EC = lbl_803D1590;
    lbl_804739F0 = lbl_803D15B0;
    lbl_804739F4 = lbl_803D15D0;
    lbl_804739F8 = lbl_803D15F0;
    lbl_804739FC = lbl_804737C0;
}

s32 *fn_8025DD2C(s32 *arg0) {
    void fn_802864A0(s32 *arg0, s32 *arg1, u32 arg2);
    s32 *p;
    p = arg0 - 0x80; lbl_804739FC = p; fn_802864A0(p, lbl_804737C0, 0x80);
    p = arg0 - 0x84; lbl_804739F8 = (const u32 *)p; fn_802864A0(p, (s32 *)lbl_803D15F0, 4);
    p = arg0 - 0x8C; lbl_804739F4 = (const u32 *)p; fn_802864A0(p, (s32 *)lbl_803D15D0, 8);
    p = arg0 - 0x94; lbl_804739F0 = (const u32 *)p; fn_802864A0(p, (s32 *)lbl_803D15B0, 8);
    p = arg0 - 0x9C; lbl_804739EC = (const u32 *)p; fn_802864A0(p, (s32 *)lbl_803D1590, 8);
    p = arg0 - 0xA4; lbl_804739E8 = (const u32 *)p; fn_802864A0(p, (s32 *)lbl_803D1570, 8);
    p = arg0 - 0xAC; lbl_804739E4 = (const u32 *)p; fn_802864A0(p, (s32 *)lbl_803D1550, 8);
    return arg0 - 0xAC;
}
