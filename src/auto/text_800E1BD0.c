/* Functions from 0x800E1BD0 to 0x800E21C8, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
#include "revolution/gx_wgpipe.h"
#endif
#include "cls/SysNowLoading.h"
/* structs of this unit (struct conversion, hgen) */
/* S800E1BD0: first parameter of SysNowLoading_ctor */
#define S800E1BD0_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    u8 f2C;
typedef struct S800E1BD0 { S800E1BD0_MEMBERS } S800E1BD0;
extern u8 Loading_02_tpl[];
extern u8 Loading_03_tpl[];
extern u8 Loading_04_tpl[];
extern u8 Loading_05_tpl[];
extern u8 Loading_06_tpl[];
extern u8 Loading_00_tpl[];
extern u8 Loading_01_tpl[];
extern const u8 lbl_803BA760[];
extern const u8 lbl_803BA76C[];
extern const u8 lbl_803BA778[];
extern const u8 lbl_803BA784[];
extern const u8 lbl_803BA790[];
extern const u8 lbl_803BA79C[];
extern const u8 lbl_803BA7A8[];

extern u8 lbl_803B9758[];

extern void *SysNowLoadingTplTable[];
extern void *SysNowLoadingTplData[];

void *SysNowLoadingTplTable[0x18] = { (void *)&lbl_803BA760, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA76C, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA778, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA784, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA790, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA79C, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_803BA7A8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

void DCFlushRange(void *, u32);

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

u8 GnuMovie_vtbl[];

s32 *SysNowLoading_ctor(S800E1BD0 *arg0) {
u32 VIGetTvFormat(void);

arg0->f0=0;
arg0->fC=0.0f;
arg0->f10=0.0f;
arg0->f18=0;
arg0->f1C=0;
arg0->f20=0;
arg0->f24=0;
arg0->f28=0;
arg0->f2C=0;
arg0->f4=-1;
switch(VIGetTvFormat()) {
case 0:case 5:arg0->f14=1.0f;break;
case 1:arg0->f14=1.20000005f;break;
}
SysNowLoadingTplData[0]=Loading_00_tpl;
SysNowLoadingTplData[1]=Loading_01_tpl;
SysNowLoadingTplData[2]=Loading_02_tpl;
SysNowLoadingTplData[3]=Loading_03_tpl;
SysNowLoadingTplData[4]=Loading_04_tpl;
SysNowLoadingTplData[5]=Loading_05_tpl;
SysNowLoadingTplData[6]=Loading_06_tpl;
return (s32 *)arg0;
}

void SysNowLoading_Calc(SysNowLoading *arg0) {

    f32 timer;

    timer = arg0->fC - 1.0f;
    arg0->fC = timer;
    if (timer <= 0.0f) {
        switch (arg0->f4) {
        case -1:
            timer = 7.0f / arg0->f14;
            arg0->f4 = 0;
            arg0->f28 = 0;
            arg0->fC = timer;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            timer = 7.0f / arg0->f14;
            arg0->f4 = arg0->f4 + 1;
            arg0->f28 = arg0->f28 + 1;
            arg0->fC = timer;
            break;
        case 5:
            timer = 60.0f / arg0->f14;
            arg0->f4 = arg0->f4 + 1;
            arg0->f28 = arg0->f28 + 1;
            arg0->fC = timer;
            break;
        case 6:
            timer = 7.0f / arg0->f14;
            arg0->f4 = -1;
            arg0->f28 = 0;
            arg0->fC = timer;
            break;
        }
    }
}

void SysNowLoading_BindTpl(SysNowLoading *arg0) {
void SysNowLoading_Start(void);
M2C_UNK TPLBind(s32);
M2C_UNK DCStoreRange(s32,s32);

void **buffer=SysNowLoadingTplData;
s32 *entry=((s32 *)SysNowLoadingTplTable);
s32 i;
for(i=0;i<7;i++,buffer++,entry+=3) {
switch(arg0->f0) {
case 0: arg0->f0=1;
case 1: arg0->f1C=0x1800; arg0->f0=2;
case 2: arg0->f20= (s32)(*buffer); arg0->f0=3;
case 3:
DCFlushRange(((void *)arg0->f20),((u32)arg0->f1C));
TPLBind(arg0->f20);
DCStoreRange(arg0->f20,arg0->f1C);
arg0->f0=4;
case 4:
entry[2]=arg0->f20;
arg0->f20=0;
arg0->f28++;
entry[1]=1;
if(((u32)arg0->f28)<7) arg0->f0=0;
else {
arg0->f28=0;
arg0->f0=5;
SysNowLoading_Start();
return;
}
break;
case 12: return;
default: return;
}
}
}

void SysNowLoading_Update(SysNowLoading *arg0) {
void SysNowLoading_Calc(SysNowLoading *);

    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    u32 temp_r0;

    temp_r0 = arg0->f0;
    switch (temp_r0) {                              /* irregular */
    case 6:
        temp_f0 = 20.0f;
        temp_f2 = arg0->f14;
        arg0->f0 = 7U;
        arg0->f24 = 1;
        arg0->f4 = 6;
        arg0->f28 = 6;
        arg0->f10 = (f32) (temp_f0 / temp_f2);
        arg0->fC = (f32) (60.0f / temp_f2);
        /* fallthrough */
    case 7:
        SysNowLoading_Calc(arg0);
        temp_f2_2 = arg0->f10;
        if (temp_f2_2 > 0.0f) {
            temp_f0 = temp_f2_2 - 1.0f;
            arg0->f10 = temp_f0;
            if (temp_f0 <= 0.0f) {
                arg0->f10 = (f32) 0.0f;
            }
            arg0->f2C = (s8) (255.899994f * (1.0f - (arg0->f10 / (20.0f / arg0->f14))));
            return;
        }
        arg0->f2C = -1;
        arg0->f0 = 8U;
        arg0->f10 = (f32) (20.0f / arg0->f14);
        return;
    case 8:
        SysNowLoading_Calc(arg0);
        return;
    case 9:
        SysNowLoading_Calc(arg0);
        temp_f2_3 = arg0->f10;
        if (temp_f2_3 > 0.0f) {
            temp_f0_2 = temp_f2_3 - 1.0f;
            arg0->f10 = temp_f0_2;
            if (temp_f0_2 <= 0.0f) {
                arg0->f10 = (f32) 0.0f;
            }
            arg0->f2C = (s8) (255.899994f * (arg0->f10 / (20.0f / arg0->f14)));
            return;
        }
        arg0->f2C = 0;
        arg0->f0 = 0xAU;
        return;
    case 10:
        arg0->f24 = 0;
        arg0->f0 = 0xBU;
        /* fallthrough */
    case 11:
        arg0->f0 = 5U;
        return;
    }
}

void SysNowLoading_Draw(SysNowLoading *arg0) {
M2C_UNK SysStrap_InitTexObj(M2C_UNK *,s32,M2C_UNK);
M2C_UNK SysStrap_SetupGX();
M2C_UNK GXLoadTexObj(M2C_UNK *,M2C_UNK);
M2C_UNK GXBegin(M2C_UNK,M2C_UNK,M2C_UNK);

M2C_UNK tex[8];
u8 alpha;
if(((s32)arg0->f24) && arg0->f4>=0) {
SysStrap_InitTexObj(tex,((s32 *)SysNowLoadingTplTable)[arg0->f28*3+2],0);
SysStrap_SetupGX();
GXLoadTexObj(tex,0);
GXBegin(0x80,0,4);
#ifdef TARGET_PC
SWV_WGP_S16(416);
SWV_WGP_S16(393);
SWV_WGP_S16(0);
alpha=arg0->f2C;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(0);
SWV_WGP_S16(0);
SWV_WGP_S16(576);
SWV_WGP_S16(393);
SWV_WGP_S16(0);
alpha=arg0->f2C;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(640);
SWV_WGP_S16(0);
SWV_WGP_S16(576);
SWV_WGP_S16(425);
SWV_WGP_S16(0);
alpha=arg0->f2C;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(640);
SWV_WGP_S16(480);
SWV_WGP_S16(416);
SWV_WGP_S16(425);
SWV_WGP_S16(0);
alpha=arg0->f2C;
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(255);
SWV_WGP_U8(alpha);
SWV_WGP_S16(0);
SWV_WGP_S16(480);
#else
*(volatile s16 *)0xCC008000=416;
*(volatile s16 *)0xCC008000=393;
*(volatile s16 *)0xCC008000=0;
alpha=arg0->f2C;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=576;
*(volatile s16 *)0xCC008000=393;
*(volatile s16 *)0xCC008000=0;
alpha=arg0->f2C;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=640;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=576;
*(volatile s16 *)0xCC008000=425;
*(volatile s16 *)0xCC008000=0;
alpha=arg0->f2C;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=640;
*(volatile s16 *)0xCC008000=480;
*(volatile s16 *)0xCC008000=416;
*(volatile s16 *)0xCC008000=425;
*(volatile s16 *)0xCC008000=0;
alpha=arg0->f2C;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=255;
*(volatile u8 *)0xCC008000=alpha;
*(volatile s16 *)0xCC008000=0;
*(volatile s16 *)0xCC008000=480;
#endif
}
}

void SysNowLoading_Start(void);

/* .rodata 803BA760-803BA7B8 */
const u8 lbl_803BA760[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x30, 0
};
const u8 lbl_803BA76C[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x31, 0
};
const u8 lbl_803BA778[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x32, 0
};
const u8 lbl_803BA784[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x33, 0
};
const u8 lbl_803BA790[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x34, 0
};
const u8 lbl_803BA79C[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x35, 0
};
const u8 lbl_803BA7A8[11] = {
    0x4C, 0x6F, 0x61, 0x64, 0x69, 0x6E, 0x67, 0x5F, 0x30, 0x36, 0
};

/* .data 803EDCE0-803F6FC0 */
u8 Loading_02_tpl[0x1500] = {
#include "assets/Loading_02_tpl.inc"
};  /* 0x803EDCE0 tpl asset: binary blob */
u8 Loading_03_tpl[0x1500] = {
#include "assets/Loading_03_tpl.inc"
};  /* 0x803EF1E0 tpl asset: binary blob */
u8 Loading_04_tpl[0x1500] = {
#include "assets/Loading_04_tpl.inc"
};  /* 0x803F06E0 tpl asset: binary blob */
u8 Loading_05_tpl[0x1500] = {
#include "assets/Loading_05_tpl.inc"
};  /* 0x803F1BE0 tpl asset: binary blob */
u8 Loading_06_tpl[0x1520] = {
#include "assets/Loading_06_tpl.inc"
};  /* 0x803F30E0 tpl asset: binary blob */
u8 Loading_00_tpl[0x14E0] = {
#include "assets/Loading_00_tpl.inc"
};  /* 0x803F4600 tpl asset: binary blob */
u8 Loading_01_tpl[0x14E0] = {
#include "assets/Loading_01_tpl.inc"
};  /* 0x803F5AE0 tpl asset: binary blob */

void *SysNowLoadingTplData[8] = {0};
