/* Functions from 0x800E21C8 to 0x800E22D4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SysNowLoading.h"
/* structs of this unit (struct conversion, hgen) */

M2C_UNK IzHeap_Free(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

u8 GnuMovie_vtbl[];

s32 * SysNowLoading_ctor(void *arg0);

void SysNowLoading_BindTpl(void *arg0);

void SysNowLoading_Update(void *arg0);

void SysNowLoading_Draw(void *arg0);

void SysNowLoading_Exec(SysNowLoading *arg0) {
 s32 GnkHbmIsActive(); s32 WdcIsActive();
 void SysNowLoading_Update(void *); void SysNowLoading_Draw(void *);
 if(WdcIsActive()!=0 || GnkHbmIsActive()!=0) return;
 if(arg0->f0<5) SysNowLoading_BindTpl(arg0);
 else {SysNowLoading_Update(arg0); SysNowLoading_Draw(arg0);}
}

#ifdef TARGET_PC
void * SysNowLoadingCreate(void) {
#else
void SysNowLoadingCreate(void) {
#endif
    void *GnkNew(s32);
    s32 *SysNowLoading_ctor(void *);
    extern s32 *gSysNowLoading;
    s32 *var_r3;

    if (gSysNowLoading == NULL) {
        var_r3 = (s32 *)GnkNew(0x30);
        if (var_r3 != NULL) {
            var_r3 = SysNowLoading_ctor(var_r3);
        }
        gSysNowLoading = var_r3;
    }
#ifdef TARGET_PC
    return (void *)var_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

void SysNowLoadingExec(void) {
    void SysNowLoading_Exec(SysNowLoading *);
    extern s32 *gSysNowLoading;

    if (gSysNowLoading != NULL) {
        SysNowLoading_Exec((SysNowLoading *)gSysNowLoading);
    }
}

void SysNowLoading_Start(void) {
    extern s32 *gSysNowLoading;
    if ((s32 *) gSysNowLoading != NULL) {
        *gSysNowLoading = 6;
    }
}

void SysNowLoading_End(void) {
    extern s32 *gSysNowLoading;
    if ((s32 *) gSysNowLoading != NULL) {
        *gSysNowLoading = 9;
    }
}

s32 SysNowLoading_GetState(void) {
    extern s32 *gSysNowLoading;

    if (gSysNowLoading != NULL) {
        return *gSysNowLoading;
    }
    return -1;
}

s32 *gSysNowLoading = 0;
