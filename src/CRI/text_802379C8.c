/* Functions from 0x80237F68 to 0x80238448, a part of text_802379C8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802379C8: first parameter of criProcess8026E334 */
/* S80237F68_p: first parameter of pointer type inferred from use (tinf): ADXERR_Init:p, pointer type inferred from use (tinf): ADXERR_Finish:p, pointer type inferred from use (tinf): ADXERR_CallErrFunc1:base, pointer type inferred from use (tinf): ADXERR_CallErrFunc2:base */
#define S80237F68_p_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S80237F68_p { S80237F68_p_MEMBERS } S80237F68_p;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* .bss of this file (0x80454AC8-0x80454BF0), in ROM order */
s32 lbl_80454AC8[0x42] = {0};
s8 lbl_80454BD0[0x20] = {0};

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

void ADXERR_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    S80237F68_p *p;

    p = (S80237F68_p *)lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    p->f0 = 0;
    p->f4 = 0;
}

void ADXERR_Finish(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    S80237F68_p *p;

    p = (S80237F68_p *)lbl_80454AC8;
    memset((u8 *) p + 8, 0, 0x100);
    p->f0 = 0;
    p->f4 = 0;
}

typedef struct T80237FF8_base {
    void (*f0)(s32, u8 *);
} T80237FF8_base;
M2C_UNK ADXERR_CallErrFunc1(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void SVM_CallErr(const u8 *, ...);
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0) {
        SVM_CallErr(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        if (((S80237F68_p *)base)->f0 != 0) {
            ((T80237FF8_base *)base)->f0(((S80237F68_p *)base)->f4, base + 8);
        }
        SVM_CallErr(base + 8);
    }
}

typedef struct T8023807C_base {
    void (*f0)(s32, u8 *);
} T8023807C_base;
M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    void SVM_CallErr(const u8 *, ...);
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0 || arg1 == 0) {
        SVM_CallErr(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        fn_80249934((s32) (base + 8), 0x100, arg1, 0xFF);
        if (((S80237F68_p *)base)->f0 != 0) {
            ((T8023807C_base *)base)->f0(((S80237F68_p *)base)->f4, base + 8);
        }
        SVM_CallErr(base + 8);
    }
}

void adxerr_itoa(s32 value, s8 *dst, s32 capacity) {
u32 strlen(s8 *);

s32 count;
s32 length;
s32 j;
s32 i;
for(i=0;i<32;i++) {
dst[i]=value%10;
value/=10;
if(value==0) { dst[i]=0; break; }
}
length=strlen(lbl_80454BD0);
count=length < capacity-1 ? length : capacity-1;
for(j=0;j<count;j++) dst[j]=lbl_80454BD0[count-1-j];
dst[j]=0;
}

void ADXERR_ItoA2(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    void adxerr_itoa(s32, s8 *, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    u32 strlen(s8 *);
    extern u8 lbl_803CC628[];
    s32 len;

    adxerr_itoa(arg0, arg2, arg3);
    fn_80249934((s32) arg2, arg3, (s32) (lbl_803CC628 + 6), arg3 - strlen(arg2) - 1);
    len = 4 - strlen(arg2);
    adxerr_itoa(arg1, arg2 + strlen(arg2), len);
}

void SVM_CallErr(const u8 *fmt, ...);

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* .rodata of this file (0x803CC628-0x803CC630), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CC628[8] = "Error\0 ";

