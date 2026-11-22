/* Functions from 0x8000F60C to 0x8000FAB4, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

M2C_UNK fn_8000ECA8(const void *arg0, ...);

M2C_UNK fn_8000ED4C(void *arg0, ...);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000F60C(u32 arg0) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803B3DD0[];
    extern s32 lbl_8043B270[];
    u32 idx;

    if (arg0 >= 0x16U) {
        fn_8000ED4C(lbl_803B3DD0);
        return 0;
    }
    idx = arg0 * 2 + 1;
    return lbl_8043B270[idx];
}

s32 fn_8000F660(u32 arg0) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803B3DD0[];
    extern s32 lbl_8043B270[];

    if (arg0 >= 0x16U) {
        fn_8000ED4C(lbl_803B3DD0);
        return 0;
    }
    return lbl_8043B270[arg0 * 2];
}

#pragma push
#pragma global_optimizer off

void fn_8000F6AC(s32 arg0) {
extern s32 lbl_8043B270[];
extern u32 lbl_80570C10,lbl_80570C18;
extern char lbl_803B3DD0[];

void fn_80388BF0(s32,s32);
void fn_803B0DFC(s32);
void fn_80398640(s32);
u32 i,a,b; s32 end; s32 offset; s32 base; s32 length;
lbl_8043B270[3]=0x16BD000;
for(i=0;i<22;i++) {if(!((s32(*)[2])lbl_8043B270)[i][1]) {fn_8000ED4C(lbl_803B3DD0);return;}}
a=lbl_80570C10;b=lbl_80570C18;
i=0;
goto dispatch;
normal:
if((u32)(i-18)<=3) {
aligned:
lbl_8043B270[i*2]=b;b+=(lbl_8043B270[i*2+1]+31)&~31;
} else {
lbl_8043B270[i*2]=a;a+=lbl_8043B270[i*2+1];
}
i++;
dispatch:
switch(i) {
case 1:case 10:case 11:case 17:goto aligned;
case 0:case 2:case 3:case 4:case 5:case 6:case 7:case 8:case 9:case 12:case 13:case 14:case 15:case 16:case 18:case 19:case 20:case 21:goto normal;
}
done:
fn_80388BF0(fn_8000F660(16),lbl_8043B270[33]-0x258000);
end=fn_8000F60C(16);
base=fn_8000F660(16); length=end-0x130000; end=length+0x4000; end=base+end;
fn_803B0DFC(end);
fn_80398640(end-0x12C000);
}
#pragma pop

void fn_8000F800(void) {
void fn_8000F6AC(s32);
extern s32 lbl_8043B270[];
lbl_8043B270[1]=0x100;
lbl_8043B270[3]=0x016BD000;
lbl_8043B270[5]=0x280000;
lbl_8043B270[7]=0x100;
lbl_8043B270[9]=0x10000;
lbl_8043B270[11]=0x90000;
lbl_8043B270[13]=0x2FB00;
lbl_8043B270[15]=0x3000;
lbl_8043B270[17]=0xC0000;
lbl_8043B270[19]=0x100;
lbl_8043B270[21]=0xE66500;
lbl_8043B270[23]=0xE00000;
lbl_8043B270[25]=0x34200;
lbl_8043B270[27]=0x34200;
lbl_8043B270[29]=0x4000;
lbl_8043B270[31]=0x40000;
lbl_8043B270[33]=0xAE9D40;
lbl_8043B270[35]=0x100000;
lbl_8043B270[37]=0x100;
lbl_8043B270[39]=0x100;
lbl_8043B270[41]=0x100;
lbl_8043B270[43]=0x100;
fn_8000F6AC(0);
}

void fn_8000F8D8(void) {
M2C_UNK fn_8000ECA8(const void *, ...);
s32 fn_8000F60C(u32);
s32 fn_8000F660(u32);
extern char lbl_803B3DD0[];
extern char *lbl_803DFBE8[];

f32 total, low, high;
u32 i;
total = 0.0f;
low = total;
high = total;
for (i = 0; i < 22; i++) {
fn_8000ECA8(lbl_803B3DD0 + 0x23, lbl_803DFBE8[i], fn_8000F660(i), fn_8000F660(i) + fn_8000F60C(i) - 1, fn_8000F60C(i), (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f);
total += (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f;
if ((u32)fn_8000F660(i) >= 0x90000000) {
high += (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f;
} else {
low += (f32)(u32)fn_8000F60C(i) / 1024.0f / 1024.0f;
}
}
fn_8000ECA8(lbl_803B3DD0 + 0x41, low);
fn_8000ECA8(lbl_803B3DD0 + 0x58, high);
fn_8000ECA8(lbl_803B3DD0 + 0x6F, total);
}

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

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
char *lbl_803DFBE8[22] = {
    (char *)lbl_803B3B10, (char *)lbl_803B3B30, (char *)lbl_803B3B50, (char *)lbl_803B3B70,
    (char *)lbl_803B3B90, (char *)lbl_803B3BB0, (char *)lbl_803B3BD0, (char *)lbl_803B3BF0,
    (char *)lbl_803B3C10, (char *)lbl_803B3C30, (char *)lbl_803B3C50, (char *)lbl_803B3C70,
    (char *)lbl_803B3C90, (char *)lbl_803B3CB0, (char *)lbl_803B3CD0, (char *)lbl_803B3CF0,
    (char *)lbl_803B3D10, (char *)lbl_803B3D30, (char *)lbl_803B3D50, (char *)lbl_803B3D70,
    (char *)lbl_803B3D90, (char *)lbl_803B3DB0
};

s32 lbl_8043B270[44] = {0};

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
__declspec(section ".rodata") char lbl_803B3DD0[136] = 
    "[Gnk][Err]Memory Mapping ID Error.\0"
    "%s0x%08x-0x%08x,0x%08x,%.2fMB\0"
    "Mem1 Use Size [%.2f]MB\0"
    "Mem2 Use Size [%.2f]MB\0"
    "Total Size [%.2f]MB\0\0\0\0\0";
