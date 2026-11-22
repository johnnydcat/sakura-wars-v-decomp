/* Functions from 0x800145BC to 0x800147A0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cpp/Obj80439668.hpp"

extern "C" {

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

/* lbl_8043B948[] holds Obj803DFCB0 objects (ctor fn_8001480C, base Obj80439668) */

#pragma push

u32 fn_800145BC(char *arg0) {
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

s32 fn_8001463C(void) {
    void fn_8037F9D8(void);
    void fn_8037F864(void *, s32);
    void *fn_8001480C(void *, s32);
    extern void *lbl_8043B948[4];
    s32 i;
    s32 j;
    void *obj;
    fn_8037F9D8();
    for (i = 0; i < 4; i++) {
        obj = (void *)fn_8000D760(0x218);
        if (obj != NULL)
            obj = fn_8001480C(obj, i);
        lbl_8043B948[i] = obj;
        if (obj == NULL)
            goto fail;
        fn_8037F864(obj, 3);
    }
    return 1;
fail:
    for (j = 0; j < 4 && lbl_8043B948[j] != NULL; j++) {
        delete (Obj80439668V *) lbl_8043B948[j];
        lbl_8043B948[j] = NULL;
    }
    return 0;
}

void fn_80014718(void) {
    M2C_UNK fn_8037FA3C();
    extern void *lbl_8043B948[4];
    s32 i;

    for (i = 0; i < 4 && lbl_8043B948[i] != NULL; i++) {
        delete (Obj80439668V *) lbl_8043B948[i];
        lbl_8043B948[i] = NULL;
    }
    fn_8037FA3C();
}

void * fn_8001480C(void *arg0, s32 arg1);

#pragma pop

extern s32 lbl_8056FD14;
extern s32 lbl_8056FD10;
extern char lbl_803B72F0[];

extern void *lbl_8043B948[4];

extern u8 lbl_803DFDC8[];
extern void *lbl_8056FD50;

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

} /* extern "C" */
