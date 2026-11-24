/* Functions from 0x80249904 to 0x80249CF4, a part of text_80249700.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80249904: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8046C4E8-0x8046C500) */

  /* nothing in the ROM's code names it */

const void *lbl_8046C4E8[6] = {0};

;
;
;
;
;
;
;

;
;
;
;
;

M2C_UNK memcpy();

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

#include "stdarg.h"

  ;

s32 vsprintf(char *s, const char *format, va_list arg);

M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);
s32 strcat(void *dst, void *src);
s32 strncat(s32 dst, s32 src, s32 n);

s32 fn_80249904(void) {
extern const u8 lbl_803CE8E0[];
lbl_8046C4E8[0]=lbl_803CE8E0;
return (s32)lbl_803CE8E0;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK strcpy(void *, void *);

    strcpy(arg0, arg2);
}

void CRICRW_Strncpy(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK strncpy(s32, s32, s32);

    strncpy(arg0, arg2, arg3);
}

void CRICRW_Strcat(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK strcat(void *, void *);

    strcat(arg0, arg2);
}

void CRICRW_Strncat(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK strncat(s32, s32, s32);

    strncat(arg0, arg2, arg3);
}

void fn_80249940(s32 buf, s32 size, s32 fmt, ...) {
    va_list ap;

    __builtin_va_info(&ap);
    vsprintf((char *) buf, (const char *) fmt, ap);
}

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    vsprintf((char *) arg0, (const char *) arg2, (void *) arg3);
}

void fn_802499DC(s16 *arg0,s32 arg1,s16 *arg2,s32 arg3){
M2C_UNK memcpy(void*,const void*,u32);
s16 *src=arg0; s32 count,overlap,i,sample; s32 value; s16 a,b;
if(arg1<arg3){
count=arg3-arg1;overlap=arg1-count;
for(i=0;i<count;i++)arg2[i]=arg0[i];
for(i=0;i<overlap;i++){
a=(overlap-i)*arg0[count+i]/overlap;b=i*src[i]/overlap;value=a+b;
if(value>32767)sample=32767;else if(value< -32768)sample=-32768;else sample=value;
arg2[count+i]=sample;
}
for(i=0;i<count;i++)arg2[arg1+i]=arg0[overlap+i];
}else if(arg1==arg3)memcpy(arg2,src,arg3*2);
else if(arg1>arg3){
for(i=0;i<arg3;i++){
a=src[i]*(arg3-i)/arg3;b=i*arg0[arg1-arg3+i]/arg3;value=a+b;
arg2[i]=value>32767?32767:value< -32768?-32768:value;
}
}
}

/* .rodata of this file (0x803CE8E0-0x803CE940), in ROM order; after the code so that the functions see only their extern declarations */

const u8 lbl_803CE8E0[0x60] = "\nCRI CRW:STD/WII Ver.0.83 Build:Oct 28 2009 21:11:25\n\0Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0\0\0";
