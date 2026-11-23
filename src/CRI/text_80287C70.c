/* Functions from 0x80287C70 to 0x80287E20, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80287C70: first parameter of criProcess8026E334 */
/* S80287D68: first parameter of fn_80287D68 */
#define S80287D68_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S80287D68 { S80287D68_MEMBERS } S80287D68;
/* S80287DC0: first parameter of fn_80287DC0, fn_80287DEC */
#define S80287DC0_MEMBERS \
    u8 p0[0x14]; \
    u8 f14; \
    u8 f15; \
    u8 f16;
typedef struct S80287DC0 { S80287DC0_MEMBERS } S80287DC0;
/* S80287E18: first parameter of fn_80287E18 */
#define S80287E18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80287E18 { S80287E18_MEMBERS } S80287E18;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80287CB8_e T_fn_80287CB8_e;
#define T_fn_80287CB8_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 f14; \
    u8 f15; \
    u8 f16; \
    u8 p17[0xD];
struct T_fn_80287CB8_e { T_fn_80287CB8_e_MEMBERS };
/* .bss of this file (0x8048A570-0x8048A698), in ROM order */
typedef struct CriTab80287 { s32 used; s32 count; T_fn_80287CB8_e e[8]; } CriTab80287;
CriTab80287 lbl_8048A570 = {0};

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

/* the same for the decoded run/level/sign in prm */

void fn_80287C70(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(&lbl_8048A570, 0, 0x128);
    lbl_8048A570.count = 8;
}

void fn_80287CB4(void) {

}

static inline T_fn_80287CB8_e *fn_80287CB8_FindFree(void) {
    s32 i;
    T_fn_80287CB8_e *e = lbl_8048A570.e;

    for (i = 0; i < lbl_8048A570.count; i++, e++) {
        if (e->f0 == 0) {
            return e;
        }
    }
    return NULL;
}

u8 *fn_80287CB8(void) {
    T_fn_80287CB8_e *e= fn_80287CB8_FindFree();

    if (e != NULL) {
        e->f8 = 0;
        e->fC = 0x1F;
        e->f10 = 0x64;
        e->f4 = 1;
        e->f14 = 0;
        e->f15 = 0x7F;
        e->f16 = 0xFF;
        lbl_8048A570.used++;
        e->f0 = 1;
    }
    return ((u8 *)e);
}

void fn_80287D44(s32 *arg0) {

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A570.used -= 1;
    }
}

typedef struct T_fn_80287D68_arg0 {
    u8 pad0[0x18];
    void (*f18)(s32, s32, s32, s32);
} T_fn_80287D68_arg0;
void fn_80287D68(S80287D68 *arg0, s32 arg1, s32 arg2) {
    T_fn_80287D68_arg0 *self = (T_fn_80287D68_arg0 *)arg0;
    void (*temp_r12)(s32, s32, s32, s32);
    s32 a;
    s32 b;
    s32 c;

    temp_r12 = self->f18;
    a = arg0->f8;
    b = arg0->fC;
    c = arg0->f10;
    if (temp_r12 != NULL) {
        temp_r12(a, b, c, arg2);
    }
    arg0->f4 = 0;
}

typedef struct T_fn_80287DC0_arg0 {
    u8 pad0[0x1C];
    void (*f1C)(s32, u8, u8, u8);
} T_fn_80287DC0_arg0;
void fn_80287DC0(S80287DC0 *arg0, s32 arg1, s32 arg2) {
    T_fn_80287DC0_arg0 *self = (T_fn_80287DC0_arg0 *)arg0;
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = self->f1C;
    a = arg0->f14;
    b = arg0->f15;
    c = arg0->f16;
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

typedef struct T_fn_80287DEC_arg0 {
    u8 pad0[0x20];
    void (*f20)(s32, u8, u8, u8);
} T_fn_80287DEC_arg0;
void fn_80287DEC(S80287DC0 *arg0, s32 arg1, s32 arg2) {
    T_fn_80287DEC_arg0 *self = (T_fn_80287DEC_arg0 *)arg0;
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = self->f20;
    a = arg0->f14;
    b = arg0->f15;
    c = arg0->f16;
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

s32 fn_80287E18(S80287E18 *arg0) {
    return arg0->f4;
}

