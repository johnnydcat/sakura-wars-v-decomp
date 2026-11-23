/* Functions from 0x80229948 to 0x80229AA0, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80229948: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8044E4F0-0x8044ED70), in ROM order */
s32 lbl_8044E4F0[1] = {0};          /* +0x000: init count */
s32 lbl_8044E4F4[1] = {0};          /* +0x004: build string */
u8 lbl_8044E4F8[0x340] = {0};       /* +0x008 */
u8 lbl_8044E838[0x400] = {0};       /* +0x348 */
u8 lbl_8044EC38[0x100] = {0};       /* +0x748 */
u8 lbl_8044ED38[0x20] = {0};        /* +0x848 */
s32 lbl_8044ED58[1] = {0};          /* +0x868 */
s32 lbl_8044ED5C[1] = {0};          /* +0x86C */
s32 lbl_8044ED60[1] = {0};          /* +0x870 */
s32 lbl_8044ED64[1] = {0};          /* +0x874 */
s32 lbl_8044ED68[1] = {0};          /* +0x878 */
s32 lbl_8044ED6C[1] = {0};          /* +0x87C */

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

void ADXF_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_803CA768[];

    lbl_8044E4F4[0] = (s32)lbl_803CA768;
    if (lbl_8044E4F0[0] == 0) {
        memset(lbl_8044E4F8, 0, 0x340);
        memset(lbl_8044E838, 0, 0x400);
        memset(lbl_8044EC38, 0xFF, 0x100);
        memset(lbl_8044ED38, 0, 0x20);
        lbl_8044ED58[0] = 0;
        lbl_8044ED5C[0] = 0;
        lbl_8044ED60[0] = 0;
        lbl_8044ED64[0] = 0;
        lbl_8044ED68[0] = -1;
        lbl_8044ED6C[0] = 1;
    }
    lbl_8044E4F0[0]++;
}

void ADXF_CloseAll(void);
void ADXF_Finish(void) {
    if (--lbl_8044E4F0[0] == 0) {
        ADXF_CloseAll();
        lbl_8044ED6C[0] = 1;
        lbl_8044ED68[0] = -1;
        lbl_8044ED64[0] = 0;
        lbl_8044ED60[0] = 0;
        lbl_8044ED5C[0] = 0;
        lbl_8044ED58[0] = 0;
        memset(lbl_8044ED38, 0, 0x20);
        memset(lbl_8044EC38, 0xFF, 0x100);
        memset(lbl_8044E838, 0, 0x400);
        memset(lbl_8044E4F8, 0, 0x340);
    }
}

__declspec(section ".rodata") u8 lbl_803CA768[88] = 
    "\nADXF/WII Ver.7.71 Build:Oct 28 2009 21:11:19\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0\0";
