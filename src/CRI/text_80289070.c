/* Functions from 0x80289070 to 0x80289220, a part of text_802813A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_80289070: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8048A908-0x8048A910), in ROM order */
s32 lbl_8048A908[1] = {0};
u8 *lbl_8048A90C[1] = {0};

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

s32 strncmp(void *str1, s8 *str2, s32 n);

/* unit-local structs (m2 fork A) */

void fn_80289070(void) {
    extern u8 lbl_803D2730[];

    if (lbl_8048A908[0] < 1) {
        lbl_8048A90C[0] = lbl_803D2730;
        lbl_8048A908[0] += 1;
    }
}

void fn_8028909C(void) {

    if (lbl_8048A908[0] > 0) {
        lbl_8048A908[0] -= 1;
    }
}

/* SUD header text (0x23 bytes: "<SUDPS_>", "<%06X>", version, flag letters ...) */
typedef struct SUD_HDR {
    /* 0x00 */ char tag[8];
    /* 0x08 */ char id[8];
    /* 0x10 */ char ver[2];
    /* 0x12 */ char x12;           /* 'D' */
    /* 0x13 */ char x13;           /* 'C' */
    /* 0x14 */ char rest[0xF];
} SUD_HDR;

typedef struct Str803D2764 {
    /* 0x000 */ s8 s0[0x9]; /* "<SUDPS_>" */
    /* 0x009 */ s8 s9[0x7]; /* "<%06X>" */
    /* 0x010 */ s8 s10[0x3]; /* "02" */
    /* 0x013 */ s8 s13[0x2]; /* "\n" */
    /* 0x015 */ s8 s15[0x2]; /* "D" */
    /* 0x017 */ s8 s17[0x2]; /* "C" */
    /* 0x019 */ s8 s19[0x2]; /* "I" */
    /* 0x01B */ s8 s1B[0x2]; /* "P" */
    /* 0x01D */ s8 s1D[0x2]; /* "A" */
    /* 0x01F */ s8 s1F[0x2]; /* "<" */
    /* 0x021 */ u8 pad21[0x3];
} Str803D2764;
s32 fn_802890B8(SUD_HDR *arg0, s32 arg1) {
    s32 strncmp(void *, s8 *, s32);
    extern Str803D2764 lbl_803D2764;
    if (arg0 == NULL || arg1 < 0) {
        return 0;
    }
    return strncmp(&arg0->x12, lbl_803D2764.s15, 1) == 0;
}

s32 fn_8028910C(SUD_HDR *arg0, s32 arg1) {
    s32 strncmp(void *, s8 *, s32);
    extern Str803D2764 lbl_803D2764;
    if (arg0 == NULL || arg1 < 0) {
        return 0;
    }
    return strncmp(&arg0->x13, lbl_803D2764.s17, 1) == 0;
}

void fn_80289160(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK memcmp(void *, void *, s32);
    extern Str803D2764 lbl_803D2764;
    s32 i;
    s32 p;

    p = arg0;
    *arg2 = 0;
    *arg3 = 0;
    if (arg0 == 0 || arg1 <= 0) {
        return;
    }
    for (i = 0; i < arg1; i++) {
        if (memcmp((void *)p, lbl_803D2764.s1F, 1) == 0 && memcmp((void *)p, lbl_803D2764.s0, 8) == 0) {
            *arg2 = p;
            *arg3 = p == 0 ? 0 : 0x23;
        }
        p++;
    }
}

__declspec(section ".rodata") u8 lbl_803D2730[50] = "\nCRI SUD/WII Ver.0.05 Build:Oct 28 2009 11:38:06\n";
__declspec(section ".rodata") Str803D2764 lbl_803D2764 = {
    "<SUDPS_>",
    "<%06X>",
    "02",
    "\n",
    "D",
    "C",
    "I",
    "P",
    "A",
    "<"
};
