/* Functions from 0x80229948 to 0x80229AA0, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80229948: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8044E4F0-0x8044ED70), in ROM order */
s32 adxf_init_cnt[1] = {0};          /* +0x000: init count */
s32 lbl_8044E4F4[1] = {0};          /* +0x004: build string */
u8 adxf_obj[0x340] = {0};       /* +0x008 */
u8 adxf_ptinfo[0x400] = {0};       /* +0x348 */
u8 adxf_cmd_hstry[0x100] = {0};       /* +0x748 */
u8 adxf_cmd_ncall[0x20] = {0};        /* +0x848 */
s32 adxf_hstry_no[1] = {0};          /* +0x868 */
s32 adxf_ocbi_fg[1] = {0};          /* +0x86C */
s32 adxf_flno[1] = {0};          /* +0x870 */
s32 adxf_ldptnw_hn[1] = {0};          /* +0x874 */
s32 adxf_ldptnw_ptid[1] = {0};          /* +0x878 */
s32 adxf_ldptnw_last_stat[1] = {0};          /* +0x87C */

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


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXF_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_803CA768[];

    lbl_8044E4F4[0] = (s32)lbl_803CA768;
    if (adxf_init_cnt[0] == 0) {
        memset(adxf_obj, 0, 0x340);
        memset(adxf_ptinfo, 0, 0x400);
        memset(adxf_cmd_hstry, 0xFF, 0x100);
        memset(adxf_cmd_ncall, 0, 0x20);
        adxf_hstry_no[0] = 0;
        adxf_ocbi_fg[0] = 0;
        adxf_flno[0] = 0;
        adxf_ldptnw_hn[0] = 0;
        adxf_ldptnw_ptid[0] = -1;
        adxf_ldptnw_last_stat[0] = 1;
    }
    adxf_init_cnt[0]++;
}

void ADXF_CloseAll(void);
void ADXF_Finish(void) {
    if (--adxf_init_cnt[0] == 0) {
        ADXF_CloseAll();
        adxf_ldptnw_last_stat[0] = 1;
        adxf_ldptnw_ptid[0] = -1;
        adxf_ldptnw_hn[0] = 0;
        adxf_flno[0] = 0;
        adxf_ocbi_fg[0] = 0;
        adxf_hstry_no[0] = 0;
        memset(adxf_cmd_ncall, 0, 0x20);
        memset(adxf_cmd_hstry, 0xFF, 0x100);
        memset(adxf_ptinfo, 0, 0x400);
        memset(adxf_obj, 0, 0x340);
    }
}

__declspec(section ".rodata") u8 lbl_803CA768[88] = 
    "\nADXF/WII Ver.7.71 Build:Oct 28 2009 21:11:19\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0\0\0\0\0";
