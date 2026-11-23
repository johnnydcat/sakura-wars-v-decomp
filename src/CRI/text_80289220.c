/* Functions from 0x80289220 to 0x802895A0, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct VReleaseSlot_8026FE60_0 { u8 p0[0xC]; void (*fC)(void *); } VReleaseSlot_8026FE60_0;
/* S_criProcess8026E334_80289220: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80289220_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80289220 { S_criProcess8026E334_80289220_MEMBERS } S_criProcess8026E334_80289220;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80289348_arg0 T_fn_80289348_arg0;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80289348_arg0_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
struct T_fn_80289348_arg0 { T_fn_80289348_arg0_MEMBERS };

s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((VReleaseSlot_8026FE60_0 *)(*(void **)obj))->fC(obj);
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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void cvFsAddDev(void *arg0, void *arg1, M2C_UNK arg2);
void cvFsDelDev(s32 arg0);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

/* unit-local structs (m2 fork A) */
#define N_criProcess8026E334_vt_MEMBERS \
    u8 p0[0x3C]; \
    void (*f3C)(void *, s32, s32, s32 *);
typedef struct N_criProcess8026E334_vt { N_criProcess8026E334_vt_MEMBERS } N_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80289220 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80289220 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((N_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80289220 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80289220 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80289220 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80289220 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80289220 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80289220 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80289220 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
/* unit-local structs (m2 fork A) */
#define N_criUpdate8026E334_arg0_MEMBERS \
    u8 p0[0x20AC]; \
    union { void **f20AC; void *f20AC_p; };
typedef struct N_criUpdate8026E334_arg0 { N_criUpdate8026E334_arg0_MEMBERS } N_criUpdate8026E334_arg0;
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((Obj803D1C28 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((Obj803D1C28 *)arg0)->f20B8;
    cur = ((Obj803D1C28 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((N_criUpdate8026E334_arg0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((N_criUpdate8026E334_arg0 *)arg0)->f20AC_p;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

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

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".data") void *lbl_804155C8[26] = { &fn_80289244, &fn_80289248, &fn_8028924C, 0, &fn_80289250, &fn_80289254, &fn_80289258, &fn_8028929C, &fn_802892A0, 0, &fn_802892A4, &fn_802892A8, &fn_80289300, 0, &fn_80289304, &fn_80289308, &fn_80289334, &fn_80289338, &fn_80289340, 0, 0, 0, 0, &fn_80289344, &fn_80289348, 0 };
__declspec(section ".data") void *lbl_80415630[26] = { 0, &fn_80289248, &fn_8028924C, 0, &fn_80289250, &fn_80289254, &fn_80289258, &fn_8028929C, &fn_802892A0, 0, &fn_802892A4, &fn_802892A8, &fn_80289300, 0, &fn_80289304, &fn_80289308, &fn_80289334, &fn_80289338, &fn_80289340, 0, 0, 0, 0, &fn_80289344, &fn_80289348, 0 };

__declspec(section ".rodata") char lbl_803D2788[84] = 
    "\nROCI/WII Ver.1.17 Build:Oct 28 2009 21:12:26\n\0"
    "Append: MW4302 WII30Jul2008Patch04\n\0";
__declspec(section ".rodata") u8 lbl_803D27DC[5] = "ROFS";

void *lbl_805700E8 = 0;
