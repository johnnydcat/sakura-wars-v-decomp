/* Functions from 0x80229AA0 to 0x80229C04, a part of text_80229AA0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_80229AA0: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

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

void fn_80229AA0(void) {
    void cvFsAddDev(void *, void *, M2C_UNK);
    extern M2C_UNK fn_80289220[];
    extern u8 lbl_803CA7C0[];

    cvFsAddDev(lbl_803CA7C0, fn_80289220, 0);
}

void fn_80229AB8(void) {
    extern u8 lbl_803CA7C0[];
    void cvFsDelDev(s32);

    cvFsDelDev((s32) &lbl_803CA7C0);
}

s32 fn_80229AC4(s32 arg0, s32 arg1, s32 arg2) {
 s32 strcmp(const s8 *, s32);
 s32 cvFsOpen(s32,s32,s32);
 s32 cvFsAddVolumeEx(void *,s32,s32,s32);
 void cvFsClose(s32);
 extern u8 lbl_803CA7C0[];
 s32 p;
 if(arg0==0) return -3;
 if(arg1==0) return -3;
 if(strcmp((const s8 *)arg0,(s32)lbl_803CA7C0)==0) return -3;
 p=cvFsOpen(arg1,0,0);
 if(p==0) return -1;
 if(cvFsAddVolumeEx(lbl_803CA7C0,arg0,p,arg2)<0) {
 cvFsClose(p); return -1;
 }
 return 0;
}

void fn_80229B9C(s32 arg0) {
    void cvFsClose(s32);
    M2C_UNK cvFsDelVolume(u8 *, s32);
    s32 cvFsGetVolumeInfo(u8 *, s32, s32 *);
    extern u8 lbl_803CA7C0[];
    s32 info[2];

    if (arg0 != 0 && cvFsGetVolumeInfo(lbl_803CA7C0, arg0, info) >= 0) {
        cvFsDelVolume(lbl_803CA7C0, arg0);
        cvFsClose(info[1]);
    }
}

void cvFsAddDev(void *arg0, void *arg1, M2C_UNK arg2);
void cvFsDelDev(s32 arg0);

s32 cvFsOpen(s32 a0, s32 arg1, s32 arg2);

void cvFsClose(s32 arg);

s32 cvFsAddVolumeEx(void *name, s32 arg1, s32 arg2, s32 arg3);

s32 cvFsDelVolume(u8 *arg0,s32 arg1);

s32 cvFsGetVolumeInfo(u8 *arg0,s32 arg1,s32 *arg2);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

void * fn_80289220(void);

__declspec(section ".rodata") u8 lbl_803CA7C0[5] = "ROFS";
