/* Functions from 0x802BEBD0 to 0x802BF754, a part of text_802BE5A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S802BF4D0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804A6B90 T_lbl_804A6B90;
typedef struct T_lbl_804A6B78 T_lbl_804A6B78;
typedef struct T_lbl_804A6BA8 T_lbl_804A6BA8;
#define T_lbl_804A6B90_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_lbl_804A6B90 { T_lbl_804A6B90_MEMBERS };
#define T_lbl_804A6B78_MEMBERS \
    u16 f0; \
    u16 f2; \
    u16 f4; \
    u16 f6; \
    u16 f8; \
    u16 fA; \
    u16 fC; \
    u16 fE; \
    u16 f10; \
    u16 f12; \
    u16 f14; \
    u16 f16;
struct T_lbl_804A6B78 { T_lbl_804A6B78_MEMBERS };
#define T_lbl_804A6BA8_MEMBERS \
    u8 p0[0x30]; \
    f64 f30; \
    u8 p38[0x30]; \
    f64 f68; \
    u8 p70[0x30]; \
    f64 fA0; \
    u8 pA8[0x30]; \
    f64 fD8;
struct T_lbl_804A6BA8 { T_lbl_804A6BA8_MEMBERS };

u32 lbl_804A6778[256] = {0};
u8 lbl_804A6B78[0x18] = {0};
u8 lbl_804A6B90[0x18] = {0};
u8 lbl_804A6BA8[0xE0] = {0};
u8 lbl_804A6C88[0x18] = {0};
volatile s32 lbl_80570310 = 0;
s32 lbl_80570314 = 0;
s32 lbl_80570318 = 0;
f64 lbl_80570320 = 0;
s32 lbl_80570328 = 0;
u8 lbl_8057032C = 0;
u8 lbl_8057032D = 0;
const char *__WBCVersion = "<< RVL_SDK - WBC \trelease build: Feb 27 2009 10:06:12 (0x4302_145) >>";

extern void (*_initWBC)(void);

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

void make_crc_table(void) {
    extern u32 lbl_804A6778[];
    extern s32 lbl_80570314;
    s32 i;
    u32 crc;
    s32 j;

    for (i = 0; i < 256; i++) {
        crc = i;
        for (j = 0; j < 8; j++) {
            if (crc & 1) {
                crc = (crc >> 1) ^ 0xEDB88320;
            } else {
                crc >>= 1;
            }
        }
        lbl_804A6778[i] = crc;
    }
    lbl_80570314 = 1;
}

s32 calc_read_crc(void) {
    extern s32 lbl_80570314;
    u8 buf[28];
    u8 *p = buf;
    s32 n;
    u32 crc;
    u32 entry;
    u16 x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x0;
    x0=((u16 *)lbl_804A6B78)[0];
    x1=((u16 *)lbl_804A6B78)[3];
    x2=((u16 *)lbl_804A6B78)[6];
    x3=((u16 *)lbl_804A6B78)[9];
    x4=((u16 *)lbl_804A6B78)[1];
    x5=((u16 *)lbl_804A6B78)[4];
    x6=((u16 *)lbl_804A6B78)[7];
    x7=((u16 *)lbl_804A6B78)[10];
    x8=((u16 *)lbl_804A6B78)[2];
    x9=((u16 *)lbl_804A6B78)[5];
    x10=((u16 *)lbl_804A6B78)[8];
    x11=((u16 *)lbl_804A6B78)[11];
    buf[0] = (x0 >> 8) & 0xFF; buf[1] = x0 & 0xFF;
    buf[2] = (x1 >> 8) & 0xFF; buf[3] = x1 & 0xFF;
    buf[4] = (x2 >> 8) & 0xFF; buf[5] = x2 & 0xFF;
    buf[6] = (x3 >> 8) & 0xFF; buf[7] = x3 & 0xFF;
    buf[8] = (x4 >> 8) & 0xFF; buf[9] = x4 & 0xFF;
    buf[10] = (x5 >> 8) & 0xFF; buf[11] = x5 & 0xFF;
    buf[12] = (x6 >> 8) & 0xFF; buf[13] = x6 & 0xFF;
    buf[14] = (x7 >> 8) & 0xFF; buf[15] = x7 & 0xFF;
    buf[16] = (x8 >> 8) & 0xFF; buf[17] = x8 & 0xFF;
    buf[18] = (x9 >> 8) & 0xFF; buf[19] = x9 & 0xFF;
    buf[20] = (x10 >> 8) & 0xFF; buf[21] = x10 & 0xFF;
    buf[22] = (x11 >> 8) & 0xFF; buf[23] = x11 & 0xFF;
    buf[24] = ((volatile u8 *)lbl_804A6B90)[0];
    buf[25] = ((volatile u8 *)lbl_804A6B90)[1];
    buf[26] = ((volatile u8 *)lbl_804A6B90)[2];
    buf[27] = lbl_804A6B90[3];
    n=28;
    if (lbl_80570314 == 0) {
        make_crc_table();
    }
    crc = -1;
    while (--n >= 0) {
        entry=lbl_804A6778[(u8)crc ^ *p++];
        crc >>= 8;
        crc ^= entry;
    }
    return crc ^ -1;
}
#pragma function_align 4

void getOffset(s32 arg0, s32 arg1) {
 extern u8 lbl_8057032C;extern volatile s32 lbl_80570310;
 u16 table0[3]={0,12500,25000},table1[3]={0,17000,34000},x[3],y[3];
 volatile u8 *info;u16 *v;f64 *out;
 u16 *px,*py;f64 *m,*b;
 s32 i,j;
 if(arg1==0) {
  lbl_804A6B90[0]=lbl_8057032C;
  {u32 crc=calc_read_crc();info=lbl_804A6B90;
  if(((T_lbl_804A6B90 *)info)->f4==crc) {
   v=(u16*)lbl_804A6B78;out=(f64*)lbl_804A6BA8;
   for(i=0;i<4;i++,v+=3,out+=7) {
    u16 first=v[0];
    for(j=0;j<3;j++){u32 mode=info[3];if(mode==1)x[j]=table1[j];else x[j]=table0[j];y[j]=v[j]-first;}
    px=x;py=y;m=out;b=out+3;
    for(j=0;j<2;j++,px++,py++,m++,b++) {
     f64 dx=(s32)px[1]-(s32)px[0],dy=(s32)py[1]-(s32)py[0];
     if(0.0==dx||0.0==dy) {
      *m=0.0;*b=(f64)py[0];
     }else{
      *m=dy/dx;
      *b=(f64)py[0]-*m*(f64)px[0];
     }
    }
   }
   lbl_80570310=1;
  }
  }
 }
}
#pragma function_align reset

void getBattThrsh(s32 arg0, s32 arg1) {
    M2C_UNK WPADGetBLReg(s32, void *, s32, void (*)(s32, s32));
    void getOffset(s32, s32);
    extern u8 lbl_804A6B90[];
    extern u8 lbl_8057032C;
    extern u8 lbl_8057032D;

    if (arg1 == 0) {
        lbl_804A6B90[1] = lbl_8057032D;
        lbl_8057032C = 0;
        WPADGetBLReg(3, &lbl_8057032C, 0x20, getOffset);
    }
}

void get_calibration5(s32 arg0, s32 arg1) {
    M2C_UNK WPADGetBLReg(s32, void *, s32, void (*)(s32, s32));
    extern u8 lbl_804A6B90[];
    extern u8 lbl_804A6C88[];
    extern u8 lbl_8057032D;

    if (arg1 == 0) {
        lbl_804A6B90[2] = lbl_804A6C88[0];
        lbl_804A6B90[3] = lbl_804A6C88[1];
        lbl_8057032D = 0;
        WPADGetBLReg(3, &lbl_8057032D, 0x21, getBattThrsh);
    }
}

void get_calibration3(s32 arg0, s32 arg1) {
    M2C_UNK WPADGetBLCalibration(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B90[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        ((T_lbl_804A6B90 *)lbl_804A6B90)->f4 = (lbl_804A6C88[0] << 24) | (lbl_804A6C88[1] << 16) | (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        memset(lbl_804A6C88, 0, 0x10);
        WPADGetBLCalibration(3, lbl_804A6C88, 0x60, 0x10, get_calibration5);
    }
}

void get_calibration2(s32 arg0, s32 arg1) {
    M2C_UNK WPADGetBLCalibration(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f4 = (lbl_804A6C88[0] << 8) | lbl_804A6C88[1];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->fA = (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f10 = (lbl_804A6C88[4] << 8) | lbl_804A6C88[5];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f16 = (lbl_804A6C88[6] << 8) | lbl_804A6C88[7];
        memset(lbl_804A6C88, 0, 4);
        WPADGetBLCalibration(3, lbl_804A6C88, 0x3C, 4, get_calibration3);
    }
}

void get_calibration1(s32 arg0, s32 arg1) {
    M2C_UNK WPADGetBLCalibration(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f0 = (lbl_804A6C88[0] << 8) | lbl_804A6C88[1];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f6 = (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->fC = (lbl_804A6C88[4] << 8) | lbl_804A6C88[5];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f12 = (lbl_804A6C88[6] << 8) | lbl_804A6C88[7];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f2 = (lbl_804A6C88[8] << 8) | lbl_804A6C88[9];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f8 = (lbl_804A6C88[0xA] << 8) | lbl_804A6C88[0xB];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->fE = (lbl_804A6C88[0xC] << 8) | lbl_804A6C88[0xD];
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f14 = (lbl_804A6C88[0xE] << 8) | lbl_804A6C88[0xF];
        memset(lbl_804A6C88, 0, 0x10);
        WPADGetBLCalibration(3, lbl_804A6C88, 0x34, 8, get_calibration2);
    }
}

void __WBCInit(void) {
    M2C_UNK OSRegisterVersion(s32);
    s32 memset(void *, s32, s32);
    s8 SCGetProductArea();
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6BA8[];
    extern s32 lbl_80570318;
    extern f64 lbl_80570320;

    if (lbl_80570318 == 0) {
        memset(lbl_804A6BA8, 0, 0xE0);
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f0 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f6 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->fC = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f12 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f2 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f8 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->fE = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f14 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f4 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->fA = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f10 = 0;
        ((T_lbl_804A6B78 *)lbl_804A6B78)->f16 = 0;
        OSRegisterVersion((s32)__WBCVersion);
    }
    lbl_80570318 = 1;
    switch (SCGetProductArea()) {
    case 0:
    case 1:
    case 5:
    case 6:
        lbl_80570320 = 0.99908137321472168;
        break;
    case 2:
        lbl_80570320 = 0.99775761365890503;
        break;
    case 11:
        lbl_80570320 = 0.99948948621749878;
        break;
    default:
        lbl_80570320 = 0.99908137321472168;
        break;
    }
}

s32 WBCSetupCalibration(void) {
    M2C_UNK memset(void *, s32, s32);
    void __WBCInit();
    void get_calibration1(s32, s32);
    s32 WPADGetBLCalibration(s32, void *, s32, s32, void (*)(s32, s32));
    extern volatile s32 lbl_80570310;
    extern u8 lbl_804A6C88[];

    lbl_80570310 = 0;
    __WBCInit();
    memset(lbl_804A6C88, 0, 0x10);
    return WPADGetBLCalibration(3, lbl_804A6C88, 0x24, 0x10, get_calibration1) == 0;
}

s32 WBCGetCalibrationStatus(void) {
    extern volatile s32 lbl_80570310;
    return lbl_80570310;
}

s32 WBCSetZEROPoint(f64 *arg0, u32 arg1) {
    extern volatile s32 lbl_80570310;
    extern u8 lbl_804A6BA8[];

    if (lbl_80570310 == 0) {
        return -2;
    }
    if (arg1 < 4 || arg0 == NULL) {
        return -4;
    }
    ((T_lbl_804A6BA8 *)lbl_804A6BA8)->f30 = arg0[0];
    ((T_lbl_804A6BA8 *)lbl_804A6BA8)->f68 = arg0[1];
    ((T_lbl_804A6BA8 *)lbl_804A6BA8)->fA0 = arg0[2];
    ((T_lbl_804A6BA8 *)lbl_804A6BA8)->fD8 = arg0[3];
    return 0;
}

u32 WBCRead(void *arg0, f64 *arg1, u32 arg2) {
extern volatile s32 lbl_80570310;
extern s32 lbl_80570328;
extern u8 lbl_804A6B78[];
extern u8 lbl_804A6BA8[];
u16 *table; f64 *coef; s32 index; f64 *segment; s32 sum; s32 i; s32 channel; u16 raw; f64 value, scale, offset, adjusted;
if(!lbl_80570310) return -2;
if(arg2<4 || !arg0 || !arg1) return -4;
table=(u16*)lbl_804A6B78; coef=(f64*)lbl_804A6BA8; sum=0;
for(channel=0;channel<4;channel++) {
raw=((S802BF4D0 *)arg0)->f2A; index=0;
for(index=0,i=0;i<2;i++) { if(raw>table[i+1]) index++; }
if(index==2) index--;
segment=coef+index; scale=segment[0]; offset=segment[3]; value=(f64)(u32)raw; value-=offset; adjusted=value-coef[6];
if(0.0==scale || 0.0==adjusted) *arg1=0.0;
else *arg1=(adjusted/scale)/1000.0;
sum+=raw-table[0]; arg0=(u8*)arg0+2; table+=3; coef+=7; arg1++;
}
lbl_80570328=sum;
return sum>1000;
}

s32 WBCGetBatteryLevel(u8 arg0) {
    s32 x = arg0 * 2;

    if (x >= 0x104) {
        return 4;
    }
    if ((u32) (x - 0xFA) <= 9) {
        return 3;
    }
    if ((u32) (x - 0xF0) <= 9) {
        return 2;
    }
    if ((u32) (x - 0xD4) <= 0x1B) {
        return 1;
    }
    return x >= 0xD4 ? -1 : 0;
}

static inline s32 CalcAdjusted(u8 *p, f64 x, f64 *value) {
    extern volatile s32 lbl_80570310;
    extern u8 lbl_804A6B90[];
    s8 c;
    f64 scale;

    *value = 0.0;
    if (lbl_80570310 == 0) {
        return -2;
    }
    if (p == NULL) {
        return -4;
    }
    c = (s8)p[0x32];
    if (c == 0x7F || c == -0x80) {
        return -3;
    }
    *value = x * (1.0 - 0.007f * ((f64)(c - (s8)lbl_804A6B90[2]) / 10.0));
    return 0;
}

s32 WBCGetTGCWeight(f64 *out, u8 *p, f64 x) {
    extern volatile s32 lbl_80570310;
    extern f64 lbl_80570320;
    s32 result;
    f64 value;

    if (lbl_80570310 == 0) {
        return -2;
    }
    if (p == NULL) {
        return -4;
    }
    value = 0.0;
    result = CalcAdjusted(p, x, &value);
    if (result < 0) {
        return result;
    }
    *out = value * lbl_80570320;
    return 0;
}

s32 WPADGetBLReg(s32 arg0,void *arg1,s32 arg2,void (*arg3)(s32,s32));

s32 WPADGetBLCalibration(s32 arg0,void *arg1,s32 arg2,s32 arg3,void (*arg4)(s32,s32));

/* hook called by WUD.c (set to this unit's __WBCInit) */
void (*_initWBC)(void) = __WBCInit;
s32 _linkedWBC = 1; /* (.sdata, moved from the data-only auto_data/sdata_8056F638.c) */
