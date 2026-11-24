/* Functions from 0x8025B0C0 to 0x8025DE08, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8025B0C0_20AC: what S_criProcess8026E334_8025B0C0.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8025B0C0: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80472390-0x804739C0), the ROM's objects in its order */
u8 mpvvlt_cbp[0x400] = {0};
s32 *mpvvlc_y_dcsiz = 0;
s8 mpvvlt_y_dcsiz[0x80] = {0};
s32 *mpvvlc_c_dcsiz = 0;
s8 mpvvlt_c_dcsiz[0x80] = {0};
s32 *mpvvlc_motion_0 = 0;
s16 mpvvlt_motion_0[0x80] = {0};
s32 *mpvvlc_motion_1 = 0;
s16 mpvvlt_motion_1[0x20] = {0};
s32 *mpvvlc_p_mbtype = 0;
u16 mpvvlt_p_mbtype[0x20] = {0};
s32 *mpvvlc_b_mbtype = 0;
u16 mpvvlt_b_mbtype[0x40] = {0};
u16 mpvvlt_mbai_i_0[0x100] = {0};
u16 mpvvlt_mbai_i_1[0x40] = {0};
s16 mpvvlt_mbai_p_0[0x80] = {0};
s16 mpvvlt_mbai_p_1[0x20] = {0};
u16 mpvvlt_mbai_b_0[0x80] = {0};
u16 mpvvlt_mbai_b_1[0x20] = {0};
s8 mpvvlt2_y_dcsiz[0x400] = {0};
s8 mpvvlt2_c_dcsiz[0x400] = {0};
s32 mpvvlt_run_level_8[0x80] = {0};
/* pointers into the tables above, set by fn_8025DC58 (0x804739C0-0x80473A00) */
s16 *mpvvlc_mbai_i_0 = 0;
s16 *mpvvlc_mbai_i_1 = 0;
s16 *mpvvlc_mbai_p_0 = 0;
s16 *mpvvlc_mbai_p_1 = 0;
s16 *mpvvlc_mbai_b_0 = 0;
s16 *mpvvlc_mbai_b_1 = 0;
s16 *mpvvlc_cbp = 0;
s8 *mpvvlc2_y_dcsiz = 0;
s8 *mpvvlc2_c_dcsiz = 0;
const u32 *mpvvlc_run_level_0c = 0;
const u32 *mpvvlc_run_level_0b = 0;
const u32 *mpvvlc_run_level_0a = 0;
const u32 *mpvvlc_run_level_1 = 0;
const u32 *mpvvlc_run_level_2 = 0;
const u32 *mpvvlc_run_level_4 = 0;
s32 *mpvvlc_run_level_8 = 0;

extern s16 *mpvvlc_mbai_i_0;
extern s16 *mpvvlc_mbai_i_1;
extern s16 *mpvvlc_mbai_p_0;
extern s16 *mpvvlc_mbai_p_1;
extern s16 *mpvvlc_mbai_b_0;
extern s16 *mpvvlc_mbai_b_1;
extern s16 *mpvvlc_cbp;

extern const u32 mpvvlt_run_level_0c[8];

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


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void UTY_MemcpyDword(s32*,s32*,u32);

void fn_8025B0C0(s32 arg0) {
    typedef struct { s16 head[0x20]; } Hdr;
    void mpvvlc_InitMbaiIpic(void);
    void mpvvlc_InitMbaiPpic(void);
    void mpvvlc_InitMbaiBpic(void);
    void mpvvlc_InitMbTypePpic(void);
    void mpvvlc_InitMbTypeBpic(void);
    void mpvvlc_InitMotion();
    s32 mpvvlc_InitCbpSub1(void *);
    M2C_UNK mpvvlc_InitCbpSub2();
    void mpvvlc_InitDcSizY(void);
    void mpvvlc_InitDcSizC(void);
    void mpvvlc2_InitDcSizY(void);
    void mpvvlc2_InitDcSizC(void);
    void mpvvlc_InitIntRunLevel(void);
    void fn_8025DC58(void);
    s32 *fn_8025DD2C();
    void UTY_MemcpyDword(s32 *arg0, s32 *arg1, u32 arg2);
    s32 *p;
    mpvvlc_InitMbaiIpic();
    mpvvlc_InitMbaiPpic();
    mpvvlc_InitMbaiBpic();
    mpvvlc_InitMbTypePpic();
    mpvvlc_InitMbTypeBpic();
    mpvvlc_InitMotion();
    mpvvlc_InitCbpSub1(mpvvlt_cbp);
    mpvvlc_InitCbpSub2();
    mpvvlc_InitDcSizY();
    mpvvlc_InitDcSizC();
    mpvvlc2_InitDcSizY();
    mpvvlc2_InitDcSizC();
    mpvvlc_InitIntRunLevel();
    fn_8025DC58();
    if (arg0 != 0) {
        p = fn_8025DD2C(arg0 + 0x5B0);
        mpvvlc_y_dcsiz = p - 0x20;
        UTY_MemcpyDword(p - 0x20, (s32 *)mpvvlt_y_dcsiz, 0x20);
        mpvvlc_c_dcsiz = p - 0x40;
        UTY_MemcpyDword(p - 0x40, (s32 *)mpvvlt_c_dcsiz, 0x20);
        mpvvlc_motion_0 = p - 0x80;
        UTY_MemcpyDword(p - 0x80, (s32 *)mpvvlt_motion_0, 0x40);
        mpvvlc_motion_1 = p - 0x90;
        UTY_MemcpyDword(p - 0x90, (s32 *)mpvvlt_motion_1, 0x10);
        mpvvlc_p_mbtype = p - 0xA0;
        UTY_MemcpyDword(p - 0xA0, (s32 *)mpvvlt_p_mbtype, 0x10);
        mpvvlc_b_mbtype = p - 0xC0;
        UTY_MemcpyDword(p - 0xC0, (s32 *)mpvvlt_b_mbtype, 0x20);
    }
}

void mpvvlc_InitMbaiIpic(void);

void mpvvlc_InitMbaiIpic(void) {
u16 *p=mpvvlt_mbai_i_0;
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
q=mpvvlt_mbai_i_1;
for(i=0;i<4;i++) *q++=0x240;
for(i=0x70;i>=0x60;i-=16) { v0=i|0x4407; v1=i|0x406; for(j=0;j<1;j++) q[j]=v0; q++; for(j=0;j<1;j++) q[j]=v1; q++; }
for(i=0x50;i>=0x40;i-=16) { v0=i|0x4406; v1=i|0x405; for(j=0;j<2;j++) q[j]=v0; q+=2; for(j=0;j<2;j++) q[j]=v1; q+=2; }
for(i=0x30;i>=0x20;i-=16) { v0=i|0x4405; v1=i|0x404; for(j=0;j<4;j++) q[j]=v0; q+=4; for(j=0;j<4;j++) q[j]=v1; q+=4; }
for(i=0x10;i>=0x10;i-=16) { v0=i|0x4403; v1=i|0x402; for(j=0;j<16;j++) q[j]=v0; q+=16; for(j=0;j<16;j++) q[j]=v1; q+=16; }
}

void mpvvlc_InitMbaiPpic(void);

void mpvvlc_InitMbaiPpic(void) {

s32 v,i;
struct { s16 v; } j, k;
s16 *q;
s16 *p=mpvvlt_mbai_p_0;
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
q=mpvvlt_mbai_p_1;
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
void mpvvlc_InitMbaiBpic(void);

void mpvvlc_InitMbaiBpic(void) {
s32 v,i;
s32 k;
s32 a,b,c,d,e,f,g;
s16 *q;
s16 *p=(s16*)mpvvlt_mbai_b_0;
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
q=(s16*)mpvvlt_mbai_b_1;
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

void mpvvlc_InitMbTypePpic(void);

void mpvvlc_InitMbTypePpic(void) {
    
    u16 *p = mpvvlt_p_mbtype;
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

void mpvvlc_InitMbTypeBpic(void);

void mpvvlc_InitMbTypeBpic(void) {
 
 u16 *p = mpvvlt_b_mbtype;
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

void mpvvlc_InitMotion(void);

void mpvvlc_InitMotion(void)
{
  struct {s16 *first; s16 *second;} tables;
  s16 v0;
  s16 v1;
  s32 i;
  s32 j;
  s32 m;
  tables.first=mpvvlt_motion_0;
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

  tables.second = mpvvlt_motion_1;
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

s32 mpvvlc_InitCbpSub1(void *arg0);

s32 mpvvlc_InitCbpSub1(void *arg0) {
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

s32 mpvvlc_InitCbpSub2(s16 *p);

s32 mpvvlc_InitCbpSub2(s16 *p) {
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

void mpvvlc_InitDcSizY(void);

void mpvvlc_InitDcSizY(void) {
 s32 i;
 s8 *p=mpvvlt_y_dcsiz;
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

void mpvvlc_InitDcSizC(void);

void mpvvlc_InitDcSizC(void) {
s32 i;
s8 *p=mpvvlt_c_dcsiz;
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

void mpvvlc2_InitDcSizY(void);

void mpvvlc2_InitDcSizY(void) {
    
    s32 i;
    s8 *p = mpvvlt2_y_dcsiz;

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

void mpvvlc2_InitDcSizC(void);

void mpvvlc2_InitDcSizC(void) {
    
    s32 i;
    s8 *p = mpvvlt2_c_dcsiz;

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

void mpvvlc_InitIntRunLevel(void);

void mpvvlc_InitIntRunLevel(void) {
    
    s32 *p=mpvvlt_run_level_8;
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

extern const u32 mpvvlt_run_level_0b[8];
extern const u32 mpvvlt_run_level_0a[8];
extern const u32 mpvvlt_run_level_1[8];
extern const u32 mpvvlt_run_level_2[8];
extern const u32 mpvvlt_run_level_4[4];

void fn_8025DC58(void);

s32 * fn_8025DD2C(s32 *arg0);

/* ---- the file's last functions (were the start of CRI/text_8025DC58.c) ---- */
const u32 mpvvlt_run_level_0c[8] = {
    0x12011101, 0x10010F01, 0x03060210, 0x020F020E,
    0x020D020C, 0x020B011F, 0x011E011D, 0x011C011B,
};
static const u32 mpvvlt_run_level_0b[8] = {
    0x28002700, 0x26002500, 0x24002300, 0x22002100,
    0x20000E01, 0x0D010C01, 0x0B010A01, 0x09010801,
};
static const u32 mpvvlt_run_level_0a[8] = {
    0x1F001E00, 0x1D001C00, 0x1B001A00, 0x19001800,
    0x17001600, 0x15001400, 0x13001200, 0x11001000,
};
static const u32 mpvvlt_run_level_1[8] = {
    0x020A0209, 0x03050403, 0x05020701, 0x06010F00,
    0x0E000D00, 0x0C00011A, 0x01190118, 0x01170116,
};
static const u32 mpvvlt_run_level_2[8] = {
    0x0B000208, 0x03040A00, 0x04020207, 0x01150114,
    0x09000113, 0x01120501, 0x03030800, 0x02060111,
};
static const u32 mpvvlt_run_level_4[4] = {
    0x01100205, 0x07000302, 0x0401010F, 0x010E0204,
};

void fn_8025DC58(void) {
    mpvvlc_mbai_i_0 = (s16 *)mpvvlt_mbai_i_0;
    mpvvlc_mbai_i_1 = (s16 *)mpvvlt_mbai_i_1;
    mpvvlc_mbai_p_0 = mpvvlt_mbai_p_0;
    mpvvlc_mbai_p_1 = mpvvlt_mbai_p_1;
    mpvvlc_mbai_b_0 = (s16 *)mpvvlt_mbai_b_0;
    mpvvlc_mbai_b_1 = (s16 *)mpvvlt_mbai_b_1;
    mpvvlc_p_mbtype = (s32 *)mpvvlt_p_mbtype;
    mpvvlc_b_mbtype = (s32 *)mpvvlt_b_mbtype;
    mpvvlc_motion_0 = (s32 *)mpvvlt_motion_0;
    mpvvlc_motion_1 = (s32 *)mpvvlt_motion_1;
    mpvvlc_cbp = (s16 *)mpvvlt_cbp;
    mpvvlc_y_dcsiz = (s32 *)mpvvlt_y_dcsiz;
    mpvvlc_c_dcsiz = (s32 *)mpvvlt_c_dcsiz;
    mpvvlc2_y_dcsiz = mpvvlt2_y_dcsiz;
    mpvvlc2_c_dcsiz = mpvvlt2_c_dcsiz;
    mpvvlc_run_level_0c = mpvvlt_run_level_0c;
    mpvvlc_run_level_0b = mpvvlt_run_level_0b;
    mpvvlc_run_level_0a = mpvvlt_run_level_0a;
    mpvvlc_run_level_1 = mpvvlt_run_level_1;
    mpvvlc_run_level_2 = mpvvlt_run_level_2;
    mpvvlc_run_level_4 = mpvvlt_run_level_4;
    mpvvlc_run_level_8 = mpvvlt_run_level_8;
}

s32 *fn_8025DD2C(s32 *arg0) {
    void UTY_MemcpyDword(s32 *arg0, s32 *arg1, u32 arg2);
    s32 *p;
    p = arg0 - 0x80; mpvvlc_run_level_8 = p; UTY_MemcpyDword(p, mpvvlt_run_level_8, 0x80);
    p = arg0 - 0x84; mpvvlc_run_level_4 = (const u32 *)p; UTY_MemcpyDword(p, (s32 *)mpvvlt_run_level_4, 4);
    p = arg0 - 0x8C; mpvvlc_run_level_2 = (const u32 *)p; UTY_MemcpyDword(p, (s32 *)mpvvlt_run_level_2, 8);
    p = arg0 - 0x94; mpvvlc_run_level_1 = (const u32 *)p; UTY_MemcpyDword(p, (s32 *)mpvvlt_run_level_1, 8);
    p = arg0 - 0x9C; mpvvlc_run_level_0a = (const u32 *)p; UTY_MemcpyDword(p, (s32 *)mpvvlt_run_level_0a, 8);
    p = arg0 - 0xA4; mpvvlc_run_level_0b = (const u32 *)p; UTY_MemcpyDword(p, (s32 *)mpvvlt_run_level_0b, 8);
    p = arg0 - 0xAC; mpvvlc_run_level_0c = (const u32 *)p; UTY_MemcpyDword(p, (s32 *)mpvvlt_run_level_0c, 8);
    return arg0 - 0xAC;
}
