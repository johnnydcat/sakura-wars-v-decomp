/* Functions from 0x80289220 to 0x802895A0, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_80289220: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80289348_arg0 T_fn_80289348_arg0;
#define T_fn_80289348_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80289348_arg0 { T_fn_80289348_arg0_MEMBERS };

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

void cvFsAddDev(void *arg0, void *arg1, M2C_UNK arg2);
void cvFsDelDev(s32 arg0);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* unit-local structs (m2 fork A) */

/* unit-local structs (m2 fork A) */

void *fn_80289220(void) {
    extern char lbl_803D2788[];
    extern char;
extern void *lbl_804155C8[];
    extern void *lbl_805700E8;
    lbl_805700E8 = lbl_803D2788;
    return lbl_804155C8;
}

void *fn_80289238(void) {
    extern u8;
extern void *lbl_80415630[];

    return &lbl_80415630;
}

void fn_80289244(void) {
    void fn_8028B868(void);
    fn_8028B868();
}

void fn_80289248(void) {

}

void fn_8028924C(void) {
    M2C_UNK fn_8028B8B8();
    fn_8028B8B8();
}

void fn_80289250(void) {
    M2C_UNK ROFS_Open();
    ROFS_Open();
}

void fn_80289254(void) {
    M2C_UNK fn_8028B7AC();
    fn_8028B7AC();
}

s32 fn_80289258(s32 arg0, s32 arg1, s32 arg2) {
    s32 ROFS_Seek(s32, s32, s32);
    s32 var_r5;

    switch (arg2) {
    case 0:
        var_r5 = 0;
        break;
    case 1:
        var_r5 = 1;
        break;
    case 2:
        var_r5 = 2;
        break;
    default:
        return -0xCD;
    }
    return ROFS_Seek(arg0, arg1, var_r5);
}

void fn_8028929C(void) {
    M2C_UNK ROFS_Tell();
    ROFS_Tell();
}

void fn_802892A0(void) {
    M2C_UNK fn_8028B7E0();
    fn_8028B7E0();
}

void fn_802892A4(void) {
    M2C_UNK fn_8028B834();
    fn_8028B834();
}

s32 fn_802892A8(void) {
    s32 fn_8028B884();
    s32 temp_r3;

    temp_r3 = fn_8028B884();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

void fn_80289300(void) {
    M2C_UNK fn_8028B99C();
    fn_8028B99C();
}

void fn_80289304(void) {
    M2C_UNK ROFS_GetNumTr();
    ROFS_GetNumTr();
}

s32 fn_80289308(void) {
    s32 fn_8028AE48();
    s32 temp_r3;

    temp_r3 = fn_8028AE48();
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_80289334(void) {
    M2C_UNK ROFS_IsExistFile();
    ROFS_IsExistFile();
}

s32 fn_80289338(void) {
    return 0;
}

void fn_80289340(void) {
    M2C_UNK fn_8028BAE4();
    fn_8028BAE4();
}

void fn_80289344(void) {
    M2C_UNK fn_8028B924();
    fn_8028B924();
}

s32 fn_80289348(T_fn_80289348_arg0 *arg0, s32 arg1) {
    s32 strcmp(const s8 *, s32);
    void cvFsAddDev(void *, void *, M2C_UNK);
    void cvFsDelDev(s32);
    s32 ROFS_AddVolume(s32, s32, s32);
    s32 ROFS_DelVolume(s32);
    s32 ROFS_SetDefVolume(s32);
    s32 fn_8028B9C0(s32, s32);
    s32 ROFS_GetNumFiles(s32);
    M2C_UNK fn_8028BC40(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u32 strlen(s8 *);
    extern u8 lbl_803D27DC[];
    s32 sp8;
    s32 r;

    switch (arg1) {
    case 1:
        return -1;
    case 2: {
        s32 c, a, b;
        if (arg0 == NULL) {
            return -1;
        }
        a = arg0->f0;
        if (a == 0 || (b = arg0->f4) == 0) {
            return -1;
        }
        c = arg0->f8;
        memset(&sp8, 0, 4);
        sp8 = c;
        if (strcmp((const s8 *) b, (s32) lbl_803D27DC) == 0) {
            r = -1;
        } else if (strlen((s8 *) b) > 8) {
            r = -1;
        } else {
            cvFsAddDev((void *) b, (void *) fn_80289238, 0);
            r = ROFS_AddVolume(b, a, (s32) &sp8);
            if (r != 0 && r != -0x68) {
                cvFsDelDev(b);
            }
        }
        return r;
    }
    case 3: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = arg0->f4;
        if (b == 0) {
            return -1;
        }
        if (strcmp((const s8 *) b, (s32) lbl_803D27DC) == 0) {
            return -1;
        }
        r = ROFS_DelVolume(b);
        if (r != 0) {
            return r;
        }
        cvFsDelDev(b);
        return 0;
    }
    case 4: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = arg0->f4;
        if (b == 0) {
            return -1;
        }
        return ROFS_GetNumFiles(b);
    }
    case 5: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = arg0->f4;
        if (b == 0) {
            return -1;
        }
        return fn_8028B9C0(b, arg0->f8);
    }
    case 6: {
        s32 b;
        if (arg0 == NULL) {
            return -1;
        }
        b = arg0->f4;
        if (b == 0) {
            return -1;
        }
        return ROFS_SetDefVolume(b);
    }
    case 0x64:
        return 1;
    case 0x190:
        return (s32) fn_8028BC40(arg0);
    }
    return -1;
}

M2C_UNK fn_8028AE48(s32 arg0);

s32 ROFS_Seek(s32 arg0,s32 arg1,s32 arg2);

s32 ROFS_Tell(void *arg0);

s32 ROFS_GetNumTr(void *arg0);

s32 ROFS_AddVolume(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK ROFS_DelVolume(s32 arg0);

M2C_UNK ROFS_SetDefVolume(s32 arg0);

s32 ROFS_Open(s32 arg0, s32 arg1);

M2C_UNK fn_8028B7AC(void *arg0);

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8028B834(void *arg0);

void fn_8028B868(void);

M2C_UNK fn_8028B884(void *arg0);

M2C_UNK fn_8028B8B8(s32 arg0);

M2C_UNK fn_8028B924(s32 arg0, s32 arg1);

s32 fn_8028B99C(void);

M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1);

M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2);

s32 ROFS_IsExistFile(s32 arg0);

M2C_UNK ROFS_GetNumFiles(s32 arg0);

M2C_UNK fn_8028BC40(void *arg0);

__declspec(section ".data") void *lbl_804155C8[26] = { &fn_80289244, &fn_80289248, &fn_8028924C, 0, &fn_80289250, &fn_80289254, &fn_80289258, &fn_8028929C, &fn_802892A0, 0, &fn_802892A4, &fn_802892A8, &fn_80289300, 0, &fn_80289304, &fn_80289308, &fn_80289334, &fn_80289338, &fn_80289340, 0, 0, 0, 0, &fn_80289344, &fn_80289348, 0 };
__declspec(section ".data") void *lbl_80415630[26] = { 0, &fn_80289248, &fn_8028924C, 0, &fn_80289250, &fn_80289254, &fn_80289258, &fn_8028929C, &fn_802892A0, 0, &fn_802892A4, &fn_802892A8, &fn_80289300, 0, &fn_80289304, &fn_80289308, &fn_80289334, &fn_80289338, &fn_80289340, 0, 0, 0, 0, &fn_80289344, &fn_80289348, 0 };

__declspec(section ".rodata") char lbl_803D2788[84] = 
    "\nROCI/WII Ver.1.17 Build:Oct 28 2009 21:12:26\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0";
__declspec(section ".rodata") u8 lbl_803D27DC[5] = "ROFS";

void *lbl_805700E8 = 0;
