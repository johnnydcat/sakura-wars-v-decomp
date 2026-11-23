/* Functions from 0x8026C168 to 0x8026C194, a part of text_8026C168.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_8026C168_20AC: what S_criProcess8026E334_8026C168.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_8026C168: first parameter of criProcess8026E334 */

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_8026C168(void) {
extern const u8 lbl_803D16C8[];
extern const void *lbl_80476168[];
lbl_80476168[0]=lbl_803D16C8;
return (s32)lbl_803D16C8;
}

void fn_8026C17C(s32 arg0, s32 arg1) {
    extern s32 lbl_80476160[];
    extern s32 lbl_80476164[];

    lbl_80476160[0] = arg0;
    lbl_80476164[0] = arg1;
}

void fn_8026C190(void *dst, const void *src, u32 size) {
    M2C_UNK memcpy();
    memcpy(dst, src, size);
}

/* .rodata of this file (0x803D16C8-0x803D1720), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803D16C8[0x58] = "\nCRI DCT/WII Ver.2.037 Build:Oct 28 2009 11:37:52\n\0Append: MW4302 WII30Jul2008Patch04\n\0";

__declspec(section ".data") s32 lbl_80476160[1] = {0};
__declspec(section ".data") s32 lbl_80476164[1] = {0};
__declspec(section ".data") const void *lbl_80476168[2] = {0};
