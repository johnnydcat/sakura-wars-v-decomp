/* Functions from 0x800145BC to 0x800147A0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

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
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

#pragma push

#pragma cplusplus off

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
        DeleteObj10(lbl_8043B948[j]);
        lbl_8043B948[j] = NULL;
    }
    return 0;
}

void fn_80014718(void) {
    M2C_UNK fn_8037FA3C();
    extern void *lbl_8043B948[4];
    s32 i;

    for (i = 0; i < 4 && lbl_8043B948[i] != NULL; i++) {
        DeleteObj10(lbl_8043B948[i]);
        lbl_8043B948[i] = NULL;
    }
    fn_8037FA3C();
}

void * fn_8001480C(void *arg0, s32 arg1);

#pragma pop

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern void *lbl_8043B948[4];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constru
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

void fn_800643CC(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

