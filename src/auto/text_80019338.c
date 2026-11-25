/* Functions from 0x80019338 to 0x80019544, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80019320.h"
/* structs of this unit (struct conversion, hgen) */

s32 GnkNew(s32);

extern S80019320 *gGnkHbm;

extern s32 gAbkWorkHeap;

void * GnkHbm_ctor(s32 arg0);

M2C_UNK GnkHbm_Update(void *arg0);

void GnkHbm_Reset(void *arg0);

void GnkHbm_SetIconEnable(void *arg0, s32 arg1);

#ifdef TARGET_PC
void * GnkHbmCreate(void) {
#else
void GnkHbmCreate(void) {
#endif
    void *GnkHbm_ctor(s32);
    extern S80019320 *gGnkHbm;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = GnkNew(0x2FD8);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = GnkHbm_ctor(temp_r3);
    }
    gGnkHbm = var_r3;
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 GnkHbmUpdate(void) {
 M2C_UNK GnkHbm_Update();
 if(gGnkHbm != 0) { GnkHbm_Update(gGnkHbm); return 1; }
 return 0;
}

s32 GnkHbmIsActive(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        return gGnkHbm->f2F68;
    }
    return 0;
}

s32 GnkHbmIsEnabled(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        s32 result = 0;
        if (gGnkHbm->f2F64 != 0 && gGnkHbm->f2F8C == 0) {
            result = 1;
        }
        return result;
    }
    return 0;
}

s32 GnkHbmEnable(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        gGnkHbm->f2F64 = 1;
        return 1;
    }
    return 0;
}

s32 GnkHbmDisable(s32 arg0) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        gGnkHbm->f2F64 = 0;
        GnkHbm_SetIconEnable(gGnkHbm, arg0);
        return 1;
    }
    return 0;
}

s32 GnkHbmEnableIcon(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        gGnkHbm->f2F70 = 1;
        GnkHbm_SetIconEnable(gGnkHbm, 1);
        return 1;
    }
    return 0;
}

s32 GnkHbmDisableIcon(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        gGnkHbm->f2F70 = 0;
        return 1;
    }
    return 0;
}

s32 GnkHbmBlock(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        gGnkHbm->f2F8C = 1;
        return 1;
    }
    return 0;
}

s32 GnkHbmUnblock(void) {
    extern S80019320 *gGnkHbm;
    if (gGnkHbm != NULL) {
        gGnkHbm->f2F8C = 0;
        return 1;
    }
    return 0;
}

void GnkHbmReset(void) {
    void GnkHbm_Reset(void *);
    extern S80019320 *gGnkHbm;

    if (gGnkHbm != NULL) {
        GnkHbm_Reset(gGnkHbm);
    }
}

s32 GnkHbmGetState(void) {
    extern S80019320 *gGnkHbm;
    s32 result;

    result = -1;
    if (gGnkHbm != NULL) {
        result = gGnkHbm->f2F60;
    }
    return result;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
S80019320 *gGnkHbm = 0;
