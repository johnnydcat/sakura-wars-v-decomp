/* Functions from 0x80214310 to 0x8021486C, a part of text_80214310.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
#define T_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; /* reference count */ \
    char fC[4]; /* the text */
struct T_StrRef_release_obj { T_StrRef_release_obj_MEMBERS };

s32 strlen(u8 *);
s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
M2C_UNK IzFree(void *, s32);

static inline void StrRef_init(void **self, const char *s) {
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen((u8 *) s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *) ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    T_StrRef_release_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

extern void IzTask_Kill();
extern void MrsUnit_SaveHsl();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
void *AdvTrustLog_dtor(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AdvTrustLog_vtbl[16] = {
    0, 0, &AdvTrustLog_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsUnit_SaveHsl, &MrsUnit_PrintStatus
};  /* 0x8040B4D8 size 0x40 */

void *AdvTrustLog_ctor(AdvTrustLog *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    void *GnkTask_New(s32);
    void *MrsFlagLogView_ctor(void *, void *);
    M2C_UNK MrsFlagLogView_Setup(void *, s32, s32, s32, s32, s32);
    
    void *obj;

    MrsUnit_ctor(arg0, arg1, 0x1011);
    arg0->f10 = AdvTrustLog_vtbl;
    obj = GnkTask_New(0x54);
    if (obj != NULL) {
        obj = MrsFlagLogView_ctor(obj, arg0);
    }
    arg0->f94 = obj;
    MrsFlagLogView_Setup(obj, 8, 0x140, 0xC8, 0xE, 0x17);
    return arg0;
}

void *AdvTrustLog_dtor(void *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void AdvTrustLog_AddTrust(AdvTrustLog *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsFlagLogView_AddLine(void *, void **, s32);
    s32 AdvGetTrustCharTag(s32);
    M2C_UNK IzString_Format(void **, const char *, ...);
    
    extern char *gIzEmptyString;
    T_StrRef_release_obj *fmt;
    void *pos;
    void *neg;
    char *s;

    fmt = NULL;
    if (arg2 >= 0) {
        IzString_Format((void **)&fmt, "%s +%d", AdvGetTrustCharTag(arg1), arg2);
        if (fmt != NULL) {
            s = fmt->fC;
        } else {
            s = gIzEmptyString;
        }
        StrRef_init(&pos, s);
        MrsFlagLogView_AddLine(arg0->f94, &pos, -1);
        StrRef_release(&pos);
    } else {
        IzString_Format((void **)&fmt, "%s -%d", AdvGetTrustCharTag(arg1), -arg2);
        if (fmt != NULL) {
            s = fmt->fC;
        } else {
            s = gIzEmptyString;
        }
        StrRef_init(&neg, s);
        MrsFlagLogView_AddLine(arg0->f94, &neg, 0xFF8080FF);
        StrRef_release(&neg);
    }
    StrRef_release((void **)&fmt);
}

void AdvTrustLog_AddCooperation(AdvTrustLog *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK MrsFlagLogView_AddLine(void *, void **, s32);
    s32 AdvGetTrustCharTag(s32);
    M2C_UNK IzString_Format(void **, const char *, ...);
    
    extern char *gIzEmptyString;
    T_StrRef_release_obj *fmt;
    void *pos;
    void *neg;
    char *s;

    fmt = NULL;
    if (arg3 >= 0) {
        IzString_Format((void **)&fmt, "%s+%s +%d", AdvGetTrustCharTag(arg1), AdvGetTrustCharTag(arg2), arg3);
        if (fmt != NULL) {
            s = fmt->fC;
        } else {
            s = gIzEmptyString;
        }
        StrRef_init(&pos, s);
        MrsFlagLogView_AddLine(arg0->f94, &pos, -1);
        StrRef_release(&pos);
    } else {
        IzString_Format((void **)&fmt, "%s+%s -%d", AdvGetTrustCharTag(arg1), AdvGetTrustCharTag(arg2), -arg3);
        if (fmt != NULL) {
            s = fmt->fC;
        } else {
            s = gIzEmptyString;
        }
        StrRef_init(&neg, s);
        MrsFlagLogView_AddLine(arg0->f94, &neg, 0xFF8080FF);
        StrRef_release(&neg);
    }
    StrRef_release((void **)&fmt);
}
