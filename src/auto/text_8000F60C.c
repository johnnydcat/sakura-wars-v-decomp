/* Functions from 0x8000F60C to 0x8000FAB4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B3DD0 { char s0[35]; char s23[30]; char s41[23]; char s58[23]; char s6F[25]; } StrPool_803B3DD0;

extern s32 gAbkWorkHeap;

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkMemMapGetSize(u32 arg0) {
    M2C_UNK GnkErrorf(void *, ...);
    extern StrPool_803B3DD0 lbl_803B3DD0;
    extern s32 gGnkMemMap[];
    u32 idx;

    if (arg0 >= 0x16U) {
        GnkErrorf(lbl_803B3DD0.s0);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return gGnkMemMap[idx];
}

s32 GnkMemMapGetAddr(u32 arg0) {
    M2C_UNK GnkErrorf(void *, ...);
    extern StrPool_803B3DD0 lbl_803B3DD0;
    extern s32 gGnkMemMap[];

    if (arg0 >= 0x16U) {
        GnkErrorf(lbl_803B3DD0.s0);
        return 0;
    }
    return gGnkMemMap[arg0 * 2];
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void GnkMemMapSetup(s32 arg0) {
extern s32 gGnkMemMap[];
extern u32 gIzMem1Base;
extern u32 gIzMem2Base;
extern StrPool_803B3DD0 lbl_803B3DD0;

void IzScratch_Init(s32,s32);
void MlSfdSetWorkArea(s32);
void IzScreenFx_SetBuffer(s32);
u32 i,a,b; s32 end; s32 offset; s32 base; s32 length;
gGnkMemMap[3]=0x16BD000;
for(i=0;i<22;i++) {if(!((s32(*)[2])gGnkMemMap)[i][1]) {GnkErrorf(lbl_803B3DD0.s0);return;}}
a=gIzMem1Base;b=gIzMem2Base;
i=0;
goto dispatch;
normal:
if((u32)(i-18)<=3) {
aligned:
gGnkMemMap[i*2]=b;b+=(gGnkMemMap[i*2+1]+31)&~31;
} else {
gGnkMemMap[i*2]=a;a+=gGnkMemMap[i*2+1];
}
i++;
dispatch:
switch(i) {
case 1:case 10:case 11:case 17:goto aligned;
case 0:case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 12:case 13:case 14:case 15:case 16:case 18:case 19:case 20:case 21:goto normal;
}
done:
IzScratch_Init(GnkMemMapGetAddr(16),gGnkMemMap[33]-0x258000);
end=GnkMemMapGetSize(16);
base=GnkMemMapGetAddr(16); length=end-0x130000; end=length+0x4000; end=base+end;
MlSfdSetWorkArea(end);
IzScreenFx_SetBuffer(end-0x12C000);
}
#pragma pop

void GnkMemMapInit(void) {
void GnkMemMapSetup(s32);
extern s32 gGnkMemMap[];
gGnkMemMap[1]=0x100;
gGnkMemMap[3]=0x016BD000;
gGnkMemMap[5]=0x280000;
gGnkMemMap[7]=0x100;
gGnkMemMap[9]=0x10000;
gGnkMemMap[11]=0x90000;
gGnkMemMap[13]=0x2FB00;
gGnkMemMap[15]=0x3000;
gGnkMemMap[17]=0xC0000;
gGnkMemMap[19]=0x100;
gGnkMemMap[21]=0xE66500;
gGnkMemMap[23]=0xE00000;
gGnkMemMap[25]=0x34200;
gGnkMemMap[27]=0x34200;
gGnkMemMap[29]=0x4000;
gGnkMemMap[31]=0x40000;
gGnkMemMap[33]=0xAE9D40;
gGnkMemMap[35]=0x100000;
gGnkMemMap[37]=0x100;
gGnkMemMap[39]=0x100;
gGnkMemMap[41]=0x100;
gGnkMemMap[43]=0x100;
GnkMemMapSetup(0);
}

void GnkMemMapPrint(void) {
M2C_UNK GnkPrintf(const void *, ...);
s32 GnkMemMapGetSize(u32);
s32 GnkMemMapGetAddr(u32);
extern StrPool_803B3DD0 lbl_803B3DD0;
extern char *GnkMemMapNames[];

f32 total, low, high;
u32 i;
total = 0.0f;
low = total;
high = total;
for (i = 0; i < 22; i++) {
GnkPrintf(lbl_803B3DD0.s23, GnkMemMapNames[i], GnkMemMapGetAddr(i), GnkMemMapGetAddr(i) + GnkMemMapGetSize(i) - 1, GnkMemMapGetSize(i), (f32)(u32)GnkMemMapGetSize(i) / 1024.0f / 1024.0f);
total += (f32)(u32)GnkMemMapGetSize(i) / 1024.0f / 1024.0f;
if ((u32)GnkMemMapGetAddr(i) >= 0x90000000) {
high += (f32)(u32)GnkMemMapGetSize(i) / 1024.0f / 1024.0f;
} else {
low += (f32)(u32)GnkMemMapGetSize(i) / 1024.0f / 1024.0f;
}
}
GnkPrintf(lbl_803B3DD0.s41, low);
GnkPrintf(lbl_803B3DD0.s58, high);
GnkPrintf(lbl_803B3DD0.s6F, total);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern unsigned char lbl_803B3B10[];
extern unsigned char lbl_803B3B30[];
extern unsigned char lbl_803B3B50[];
extern unsigned char lbl_803B3B70[];
extern unsigned char lbl_803B3B90[];
extern unsigned char lbl_803B3BB0[];
extern unsigned char lbl_803B3BD0[];
extern unsigned char lbl_803B3BF0[];
extern unsigned char lbl_803B3C10[];
extern unsigned char lbl_803B3C30[];
extern unsigned char lbl_803B3C50[];
extern unsigned char lbl_803B3C70[];
extern unsigned char lbl_803B3C90[];
extern unsigned char lbl_803B3CB0[];
extern unsigned char lbl_803B3CD0[];
extern unsigned char lbl_803B3CF0[];
extern unsigned char lbl_803B3D10[];
extern unsigned char lbl_803B3D30[];
extern unsigned char lbl_803B3D50[];
extern unsigned char lbl_803B3D70[];
extern unsigned char lbl_803B3D90[];
extern unsigned char lbl_803B3DB0[];
char *GnkMemMapNames[22] = {
    (char *)lbl_803B3B10, (char *)lbl_803B3B30, (char *)lbl_803B3B50, (char *)lbl_803B3B70,
    (char *)lbl_803B3B90, (char *)lbl_803B3BB0, (char *)lbl_803B3BD0, (char *)lbl_803B3BF0,
    (char *)lbl_803B3C10, (char *)lbl_803B3C30, (char *)lbl_803B3C50, (char *)lbl_803B3C70,
    (char *)lbl_803B3C90, (char *)lbl_803B3CB0, (char *)lbl_803B3CD0, (char *)lbl_803B3CF0,
    (char *)lbl_803B3D10, (char *)lbl_803B3D30, (char *)lbl_803B3D50, (char *)lbl_803B3D70,
    (char *)lbl_803B3D90, (char *)lbl_803B3DB0
};

s32 gGnkMemMap[44] = {0};

__declspec(section ".rodata") unsigned char lbl_803B3B10[29] = "[Gnk]WRAM:Stack           : ";
__declspec(section ".rodata") unsigned char lbl_803B3B30[29] = "[Gnk]WRAM:Free            : ";
__declspec(section ".rodata") unsigned char lbl_803B3B50[29] = "[Gnk]WRAM:Buffer          : ";
__declspec(section ".rodata") unsigned char lbl_803B3B70[29] = "[Gnk]WRAM:Rofs Work       : ";
__declspec(section ".rodata") unsigned char lbl_803B3B90[29] = "[Gnk]WRAM:Batch Stack     : ";
__declspec(section ".rodata") unsigned char lbl_803B3BB0[29] = "[Gnk]WRAM:Static Font     : ";
__declspec(section ".rodata") unsigned char lbl_803B3BD0[29] = "[Gnk]WRAM:System          : ";
__declspec(section ".rodata") unsigned char lbl_803B3BF0[29] = "[Gnk]WRAM:System Message  : ";
__declspec(section ".rodata") unsigned char lbl_803B3C10[29] = "[Gnk]WRAM:Common Effect   : ";
__declspec(section ".rodata") unsigned char lbl_803B3C30[29] = "[Gnk]WRAM:Task Heap       : ";
__declspec(section ".rodata") unsigned char lbl_803B3C50[29] = "[Gnk]WRAM:Main Heap       : ";
__declspec(section ".rodata") unsigned char lbl_803B3C70[29] = "[Gnk]WRAM:Static SE       : ";
__declspec(section ".rodata") unsigned char lbl_803B3C90[29] = "[Gnk]WRAM:ADX BGM         : ";
__declspec(section ".rodata") unsigned char lbl_803B3CB0[29] = "[Gnk]WRAM:Voice           : ";
__declspec(section ".rodata") unsigned char lbl_803B3CD0[29] = "[Gnk]WRAM:Lower Heap      : ";
__declspec(section ".rodata") unsigned char lbl_803B3CF0[29] = "[Gnk]WRAM:GX_FIFO         : ";
__declspec(section ".rodata") unsigned char lbl_803B3D10[29] = "[Gnk]WRAM:Wii Heap        : ";
__declspec(section ".rodata") unsigned char lbl_803B3D30[29] = "[Gnk]WRAM:Kernel Reserved : ";
__declspec(section ".rodata") unsigned char lbl_803B3D50[29] = "[Gnk]WRAM:User1           : ";
__declspec(section ".rodata") unsigned char lbl_803B3D70[29] = "[Gnk]WRAM:User2           : ";
__declspec(section ".rodata") unsigned char lbl_803B3D90[29] = "[Gnk]WRAM:User3           : ";
__declspec(section ".rodata") unsigned char lbl_803B3DB0[29] = "[Gnk]WRAM:User4           : ";
__declspec(section ".rodata") StrPool_803B3DD0 lbl_803B3DD0 = { "[Gnk][Err]Memory Mapping ID Error.", "%s0x%08x-0x%08x,0x%08x,%.2fMB", "Mem1 Use Size [%.2f]MB", "Mem2 Use Size [%.2f]MB", "Total Size [%.2f]MB\000\000\000\000\000" };
