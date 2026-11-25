/* Functions from 0x800145BC to 0x800147A0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/IzPadClient.hpp"

extern "C" {

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

/* gGnkPads[] holds GnkPadClient objects (ctor GnkPadClient_ctor, base IzPadClient) */

#pragma push

u32 GnkCalcStringCrc(char *arg0) {
    u32 strlen(const char *);
    u32 i;
    u32 crc;
    u32 j;
    u32 len;

    len = strlen(arg0);
    crc = -1;
    for (i = 0; i < len; i++, arg0++) {
        crc ^= (u8) *arg0 << 24;
        for (j = 0; j < len; j++) {
            if (crc & 0x80000000) {
                crc = (crc << 1) ^ 0x04C11DB7;
            } else {
                crc <<= 1;
            }
        }
    }
    return crc ^ 0xFFFFFFFF;
}

s32 GnkPadInit(void) {
    void IzPadServer_Create(void);
    void fn_8037F864(void *, s32);
    void *GnkPadClient_ctor(void *, s32);
    extern void *gGnkPads[4];
    s32 i;
    s32 j;
    void *obj;
    IzPadServer_Create();
    for (i = 0; i < 4; i++) {
        obj = (void *)GnkNew(0x218);
        if (obj != NULL)
            obj = GnkPadClient_ctor(obj, i);
        gGnkPads[i] = obj;
        if (obj == NULL)
            goto fail;
        fn_8037F864(obj, 3);
    }
    return 1;
fail:
    for (j = 0; j < 4 && gGnkPads[j] != NULL; j++) {
        SWV_VDELETE((Obj80439668V *) gGnkPads[j]);
        gGnkPads[j] = NULL;
    }
    return 0;
}

void GnkPadRelease(void) {
    M2C_UNK IzPadServer_Destroy();
    extern void *gGnkPads[4];
    s32 i;

    for (i = 0; i < 4 && gGnkPads[i] != NULL; i++) {
        SWV_VDELETE((Obj80439668V *) gGnkPads[i]);
        gGnkPads[i] = NULL;
    }
    IzPadServer_Destroy();
}

void * GnkPadClient_ctor(void *arg0, s32 arg1);

#pragma pop

extern s32 gGnkRootTask;
extern s32 gGnkTaskSystem;
extern char lbl_803B72F0[];

extern void *gGnkPads[4];

extern u8 GnkSystemMonitor_vtbl[];
extern void *gGnkSystemMonitor;

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

} /* extern "C" */
