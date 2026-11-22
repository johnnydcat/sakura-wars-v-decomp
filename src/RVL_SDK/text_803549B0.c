/* Functions from 0x803549B0 to 0x80354DDC (the SDK's os/OSTime.c), a part of text_803546C0.c cut where an original source
   file begins (its data is first in its sections). */
#include "common.h"

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

s32 OSDisableInterrupts(void);

M2C_UNK OSRestoreInterrupts(s32 arg0);

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED
typedef struct GXColor { u8 r, g, b, a; } GXColor;
#endif

/* OSTime.c's .data: days before each month (normal, leap year) */
s32 lbl_804293F8[12] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
s32 lbl_80429428[12] = {0, 31, 60, 91, 121, 152, 182, 213, 244, 274, 305, 335};

/* asm in the SDK (Petari os/OSTime.c, CC0; its `loop:` label is the function's start, branched to by name here so
   the object keeps the relocation the game's object has) */
asm u64 OSGetTime(void) {
    nofralloc
    mftbu r3
    mftb r4
    mftbu r5
    cmpw r3, r5
    bne OSGetTime
    blr
}

asm s32 OSGetTick(void) {
    nofralloc
    mftb r3
    blr
}

u64 __OSGetSystemTime(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    u64 OSGetTime(void);
    M2C_UNK level;
    u64 time;
    u64 *adjust;
    u64 result;

    level = OSDisableInterrupts();
    time = OSGetTime();
    adjust = (u64 *)0x800030D8;
    result = *adjust + time;
    OSRestoreInterrupts(level);
    return result;
}

u64 fn_80354A50(u64 time) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    u64 *adjust;
    u64 result;

    level = OSDisableInterrupts();
    adjust = (u64 *)0x800030D8;
    result = *adjust + time;
    OSRestoreInterrupts(level);
    return result;
}

#pragma global_optimizer off

void fn_80354AB0(s64 ticks,void *out){
 u32 frequency;
 s64 seconds;
 s32 days,daySeconds,year,yearDays,leaps,day,month,leap,minutes;
 s32 *months;
 s64 fraction;
 frequency=*(u32*)0x800000F8>>2;
 fraction=ticks%frequency;
 if(fraction<0)fraction+=frequency;
 M2C_FIELD(out,s32*,0x24)=((fraction*8)/(frequency/125000))%1000;
 M2C_FIELD(out,s32*,0x20)=(fraction/((*(u32*)0x800000F8>>2)/1000))%1000;
 seconds=(ticks-fraction)/(*(u32*)0x800000F8>>2);
 days=seconds/86400+0xb2575;
 daySeconds=seconds%86400;
 if(daySeconds<0){days--;daySeconds+=86400;}
 M2C_FIELD(out,s32*,0x18)=(days+6)%7;
 year=days/365;
 yearDays=year*365;
 while(days < yearDays + (leaps=year>=1 ? (year+3)/4-(year-1)/100+(year-1)/400 : 0)){
 yearDays-=365;year--;
 }
 M2C_FIELD(out,s32*,0x14)=year;
 day=days-(yearDays+leaps);
 M2C_FIELD(out,s32*,0x1c)=day;
 leap=0;
 if((year%4==0 && year%100!=0)||year%400==0)leap=1;
 months=lbl_804293F8;
 if(leap)months=lbl_80429428;
 month=12;
 do{month--;}while(day<months[month]);
 M2C_FIELD(out,s32*,0x10)=month;
 M2C_FIELD(out,s32*,0xc)=day-months[month]+1;
 minutes=daySeconds/60;
 M2C_FIELD(out,s32*,8)=minutes/60;
 M2C_FIELD(out,s32*,4)=minutes%60;
 M2C_FIELD(out,s32*,0)=daySeconds%60;
}

/* SI transfer compilation settings. */

