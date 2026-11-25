/* Functions from 0x8009D888 to 0x800A2FC0, a part of text_8009D0A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/ScrCoreInst.h"
#include "cls/ScrHandle.h"
#include "cls/ScrProcess.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/Variant.h"
#include "cls/ScrFlag.h"
/* T_ScrCoreCmd_WriteFlagS_arg0: first parameter of ScrCoreCmd_WriteFlagS, ScrCoreCmd_WriteFlagG, ScrCoreCmd_WriteFlagW, ScrCoreCmd_WriteFlagT, ScrCoreCmd_WriteFlagR, ScrCoreCmd_WriteFlagM, ScrCoreCmd_WriteFlagMd */
typedef struct T_ScrCoreCmd_WriteFlagS_arg0 {
    u8 p0[0x14];
    union {
        Variant v14;
        struct {
            u8 f14[0x14];
        };
    };
    union {
        Variant v28;
        struct {
            union { s32 f28; f32 f28_1; };
            u8 p2C[0xC];
            s32 f38;
        };
    };
    u8 p3C[0x260];
    Variant f29C;
    u8 p2B0[0xC];
    u16 f2BC;
} T_ScrCoreCmd_WriteFlagS_arg0;
/* T_ScrCoreCmd_Add_arg0: first parameter of ScrCoreCmd_Add, ScrCoreCmd_Sub, ScrCoreCmd_Mul, ScrCoreCmd_Div, ScrCoreCmd_Mod, ScrCoreCmd_Eq, ScrCoreCmd_Ne, ScrCoreCmd_Gt, ScrCoreCmd_Lt, ScrCoreCmd_Ge, ScrCoreCmd_Le */
typedef struct T_ScrCoreCmd_Add_arg0 {
    u8 p0[0x14];
    u8 f14[0x10];
    s32 f24;
    u8 f28[0x10];
    s32 f38;
    u8 p3C[0x260];
    Variant f29C; /* the command's result (ScrValue_Assign) */
    u8 p2B0[0xC];
    u16 f2BC;
} T_ScrCoreCmd_Add_arg0;
/* T_ScrCoreInst_LogCall_obj: pointer type inferred from use (tinf): ScrCoreInst_LogCall:obj, ScrCoreInst_LogCall:replacement */
#define T_ScrCoreInst_LogCall_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T_ScrCoreInst_LogCall_obj { T_ScrCoreInst_LogCall_obj_MEMBERS } T_ScrCoreInst_LogCall_obj;
/* T_ScrCoreCmd_DeleteThread_p: pointer type inferred from use (tinf): ScrCoreCmd_DeleteThread:p */
#define T_ScrCoreCmd_DeleteThread_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14;
typedef struct T_ScrCoreCmd_DeleteThread_p { T_ScrCoreCmd_DeleteThread_p_MEMBERS } T_ScrCoreCmd_DeleteThread_p;
/* T_ScrCoreModule_CreateInstance_temp_r3: pointer type inferred from use (tinf): ScrCoreModule_CreateInstance:temp_r3 */
typedef struct T_ScrCoreModule_CreateInstance_temp_r3 {
    void *f0;
    u8 p4[0x10];
    u8 f14[0x288];
    s32 f29C;
    s32 f2A0;
    u8 p2A4[0x8];
    s32 f2AC;
    s32 f2B0;
} T_ScrCoreModule_CreateInstance_temp_r3;
#include "cls/ScrProcess.h"
struct Pool_lbl_803B8BCC {
    char s0[1];
    char s1[4];
    char s5[2];
    char s7[7];
    char sE[2];
    char s10[2];
    char s12[2];
    char s14[24];
};
/* pointee structs (pointer analysis, s58) */
typedef struct T_ScrCoreCmd_Module_p T_ScrCoreCmd_Module_p;
typedef struct T_ScrCoreCmd_StopReqThread_p T_ScrCoreCmd_StopReqThread_p;
#define T_ScrCoreCmd_Module_p_MEMBERS \
    u8 p0[0x660]; \
    s32 f660;
struct T_ScrCoreCmd_Module_p { T_ScrCoreCmd_Module_p_MEMBERS };
#define T_ScrCoreCmd_StopReqThread_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_ScrCoreCmd_StopReqThread_p { T_ScrCoreCmd_StopReqThread_p_MEMBERS };

extern void *memset(void *, int, unsigned long);

typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

static inline Variant *VariantInitInt(Variant *v,s32 value) {
 v->obj=0;v->value.i=value;v->type=0;return v;
}
M2C_UNK IzFree(void*,M2C_UNK);

static inline s32 Variant_GetInt(const Variant *v) {
 if(v->type == 0) return v->value.i;
 if(v->type == 1) return (s32)v->value.f;
 return 0;
}

extern s32 gIzEmptyString;
static inline f32 VariantFloat(Variant *v) {

if(v->type==0) return (f32)v->value.i;
if(v->type==1) return v->value.f;
return 0.0f;
}

static inline const char *VariantFormatString(Variant *v) {
extern u8 lbl_8056ED60[8];
if(v->type!=2)return (const char *)lbl_8056ED60;
if(v->obj)return v->obj_r->fC;
return (const char *)gIzEmptyString;
}
static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}
extern u8 lbl_8056ED60[8];

static inline s32 ScriptEntryName(VariantObj *entry) {
    if (entry != NULL) {
        return (s32) entry->fC;
    }
    return gIzEmptyString;
}

void GnkDelete();

u32 strlen(const char *);

static inline void StrRef_init(void **self, const char *s) {
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = IzStringRep_Create(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    T_ScrCoreInst_LogCall_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

u32 ScrCodeReader_ReadU32(void *arg0);

s32 ScrFuncRef_GetLabel(const void *arg0, s32 arg1);

void ScrBitArray_Set(u8 **arg0, s32 arg1, s32 arg2);

void ScrBitArray_Clear(s32 *arg0);

M2C_UNK ScrValue_Assign(Variant *arg0, Variant *arg1);

void ScrValue_SetBinaryString(Variant *arg0, s32 arg1, s32 arg2);

void ScrValue_ToString(void **arg0,s32 value);

void ScrInst_ReadFlag(void *arg0, void *arg1, s32 arg2, u32 arg3);

void ScrInst_WriteFlag(void *arg0);

void ScrInst_LogCall(void *arg0,s32 arg1,s32 arg2);

void ScrInst_LogResult(void *arg0);

s32 GnkErrorf(const char *,...);

void ScrInst_Slot0C(void);

void ScrCoreInst_LogCall(ScrCoreInst *arg0,s32 arg1) {
s32 strcmp(s32,s32);s32 snprintf(char*,u32,const char*,...);
char *strcat(char*,const char*);
s32 ScrSystem_Get(void);M2C_UNK ScrSystem_Log(s32,const char*);
void ScrValue_ToString(void**,s32);
extern const struct Pool_lbl_803B8BCC lbl_803B8BCC;
char textA[512],padA[512],textB[512],padB[512];
void *first,*second,*replacement;
s32 str;const char *name;T_ScrCoreInst_LogCall_obj *obj;s32 count,v; s32 eq;
str=(s32)lbl_803B8BCC.s0;
obj=arg0->f2B0;
eq=strcmp(obj?(s32)((void *)obj)+0xc:gIzEmptyString,str)==0;
if(!eq) {
if(arg0->f2BC&0x4000) {
padA[511]=0;textA[511]=0;
snprintf(textA,511,lbl_803B8BCC.s1,arg0->f294->f650->f34);
memset(padA,0x23,0x80);
if(arg1<0x80){padA[arg1]=0;strcat(textA,padA);}else strcat(textA,lbl_803B8BCC.s5);
v=Variant_GetInt(&arg0->f28);
snprintf(padA,511,lbl_803B8BCC.s7,(const char*)ScriptEntryName(arg0->f2B0),v);
strcat(textA,padA);ScrSystem_Log(ScrSystem_Get(),textA);return;
}
if(arg0->f2BC&0x2000) {
padB[511]=0;textB[511]=0;
snprintf(textB,511,lbl_803B8BCC.s1,arg0->f294->f650->f34);
memset(padB,0x23,0x80);
if(arg1<0x80){padB[arg1]=0;strcat(textB,padB);}else strcat(textB,lbl_803B8BCC.s5);
strcat(textB,lbl_803B8BCC.sE);
ScrValue_ToString(&first,(s32)&arg0->f14);
strcat(textB,(const char*)ScriptEntryName(first));StrRef_release(&first);
strcat(textB,(const char*)ScriptEntryName(arg0->f2B0));
ScrValue_ToString(&second,(s32)&arg0->f28);
strcat(textB,(const char*)ScriptEntryName(second));StrRef_release(&second);
strcat(textB,lbl_803B8BCC.s10);
ScrSystem_Log(ScrSystem_Get(),textB);return;
}
if((s32)arg0->f2B4==0x45) {
name=VariantFormatString((Variant*)&arg0->f14);
StrRef_init(&replacement,name);
obj=arg0->f2B0;
if(obj && --obj->f8==0)IzFree(obj,0);
obj=replacement;if(obj)obj->f8++;
arg0->f2B0=obj;
StrRef_release(&replacement);
ScrInst_LogCall(arg0,arg1,1);return;
}
ScrInst_LogCall(arg0,arg1,0);
}
}

void ScrCoreInst_LogResult(ScrCoreInst *arg0) {
    s32 ScrSystem_Get(void);
    s32 strcmp(s32, s32);
    M2C_UNK ScrSystem_Log(s32, const char *);
    void ScrInst_LogResult(void *);
    extern const struct Pool_lbl_803B8BCC lbl_803B8BCC;
    s32 str;
    s32 eq;

    str = (s32) lbl_803B8BCC.s0;
    eq = strcmp(ScriptEntryName(arg0->f2B0), str) == 0;
    if (!eq) {
        if (arg0->f2BC & 0x8000) {
            ScrSystem_Log(ScrSystem_Get(), lbl_803B8BCC.s12);
        } else {
            ScrInst_LogResult(arg0);
        }
    }
}

void ScrCoreCmd_F000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0001(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0010(ScrCoreInst *arg0) {
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    v.value.i = ScrCodeReader_ReadU32(&arg0->f294->f628);
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0012(ScrCoreInst *arg0) {
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    u32 bits;

    bits = ScrCodeReader_ReadU32(&arg0->f294->f628);
    v.obj = NULL;
    v.value.f = *(f32 *) &bits;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0011(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 a;
    s32 b;

    b = ScrCodeReader_ReadU32((u8 *)&arg0->f294->f628);
    a = arg0->f294->f14;
    v.obj = NULL;
    ScrValue_SetBinaryString(&v, a, b);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0013(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 2, ScrCodeReader_ReadU32((u8 *)&arg0->f294->f628));
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0014(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 3, ScrCodeReader_ReadU32((u8 *)&arg0->f294->f628));
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_8000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    value = arg0->f298;
    v.obj = NULL;
    v.value.i = value;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_9000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 a;
    s32 b;

    a = arg0->f294->f14;
    b = arg0->f298;
    v.obj = NULL;
    ScrValue_SetBinaryString(&v, a, b);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_A000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 0, arg0->f298);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_B000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 1, arg0->f298);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_C000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 4, arg0->f298);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_D000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 5, arg0->f298);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_E000(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrInst_ReadFlag(&v, arg0, 6, arg0->f298);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagS(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 0, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagG(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 1, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagW(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 4, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagT(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 5, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagR(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 6, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagM(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 2, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_ReadFlagMd(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrInst_ReadFlag(&v, arg0, 3, value);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_WriteFlagS(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 0, value, arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

void ScrCoreCmd_WriteFlagG(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 1, value, (u8 *)&arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

void ScrCoreCmd_WriteFlagW(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 4, value, (u8 *)&arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

void ScrCoreCmd_WriteFlagT(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 5, value, (u8 *)&arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

void ScrCoreCmd_WriteFlagR(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 6, value, (u8 *)&arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

void ScrCoreCmd_WriteFlagM(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 2, value, (u8 *)&arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

void ScrCoreCmd_WriteFlagMd(T_ScrCoreCmd_WriteFlagS_arg0 *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 value;

    if (arg0->f38 == 0) {
        value = arg0->f28;
    } else if (arg0->f38 == 1) {
        value = (s32) arg0->f28_1;
    } else {
        value = 0;
    }
    ((void (*)(void *, s32, s32, void *)) ScrInst_WriteFlag)(arg0, 3, value, (u8 *)&arg0->f14);
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->v14);
}

/* ---- functions from auto/text_8009ED18.c (same original file: merged) ---- */

void ScrCoreCmd_Add(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant a,b;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)arg0->f14);
 f32 y=VariantFloat((Variant *)arg0->f28);
 a.obj=0; a.value.f=x+y; a.type=1;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &a);
 if(&a.obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)&arg0->f28);
 b.obj=0;b.value.i=x+y;b.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &b);
 if(&b.obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

void ScrCoreCmd_Sub(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant a,b;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)&arg0->f14);
 f32 y=VariantFloat((Variant *)&arg0->f28);
 a.obj=0; a.value.f=x-y; a.type=1;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &a);
 if(&a.obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)&arg0->f28);
 b.obj=0;b.value.i=x-y;b.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &b);
 if(&b.obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

void ScrCoreCmd_Mul(T_ScrCoreCmd_Add_arg0 *arg0) {
M2C_UNK ScrValue_Assign(Variant *, Variant *);
Variant *a = (Variant *)&arg0->f14;
Variant *b = (Variant *)&arg0->f28;
Variant v;
Variant r;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
s32 ta = arg0->f24;
s32 tb = arg0->f38;
if (ta == 1 || tb == 1) {
v.value.f = VariantFloat(a) * VariantFloat(b);
v.obj = NULL; v.type = 1;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
count = VariantInt(a) * VariantInt(b);
r.obj = NULL; r.type = 0; r.value.i = count;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &r);
if(&r.obj!=NULL) { obj=r.obj; if(obj!=NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void ScrCoreCmd_Div(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant c,a,b;
 s32 u;
 s32 t;
 t=arg0->f38;
 u=arg0->f24;
 if(0.0f==VariantFloat((Variant *)(&arg0->f28[0]))) {
 c.obj=0; c.value.i=0; c.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &c);
 if(&c.obj!=0 && c.obj!=0){T_ScrCoreInst_LogCall_obj *obj =c.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else if(u==1 || t==1) {
 f32 x=VariantFloat((Variant *)&arg0->f14);
 f32 y=VariantFloat((Variant *)(&arg0->f28[0]));
 a.obj=0; a.value.f=x/y; a.type=1;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &a);
 if(&a.obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)(&arg0->f28[0]));
 b.obj=0;b.value.i=x/y;b.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, &b);
 if(&b.obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

#pragma push

void ScrCoreCmd_Mod(T_ScrCoreCmd_Add_arg0 *arg0) {
Variant a,b;
s32 x,y,t=arg0->f38;
if(arg0->f24!=0 || t!=0)goto zero;
x=VariantInt((Variant *)(&arg0->f28[0]));
if(x==0) {
zero:
a.obj=0;a.value.i=0;a.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &a);
if(&a.obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
} else {
x=VariantInt((Variant *)&arg0->f14);
y=VariantInt((Variant *)(&arg0->f28[0]));
b.obj=0;b.type=0;b.value.i=x%y;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &b);
if(&b.obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
}
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */

void ScrCoreCmd_Eq(T_ScrCoreCmd_Add_arg0 *arg0) {
M2C_UNK ScrValue_Assign(Variant *,Variant *);
s32 strcmp(s32,s32);
Variant *a=(Variant*)&arg0->f14;
Variant *b=(Variant*)&arg0->f28;
Variant v,w,x;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
s32 result;
Variant *vp;
s32 ta=arg0->f24,tb=arg0->f38;
if(ta==2 || tb==2) {
result=strcmp((s32)VariantFormatString(a),(s32)VariantFormatString(b));
vp=VariantInitInt(&v,result==0);
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, vp);
if(&vp->obj!=NULL) { obj=vp->obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0); } }
} else if(ta==1 || tb==1) {
{f32 fa=VariantFloat(a),fb=VariantFloat(b);
VariantInitInt(&w,fa==fb);}
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &w);
if(&w.obj!=NULL) { obj=w.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0); } }
} else {
{s32 ia=VariantInt(a),ib=VariantInt(b);
x.obj=NULL;x.value.i=ia==ib;x.type=0;}
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &x);
if(&x.obj!=NULL) { obj=x.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0); } }
}
}

void ScrCoreCmd_Ne(T_ScrCoreCmd_Add_arg0 *arg0) {
M2C_UNK ScrValue_Assign(Variant *,Variant *);
s32 strcmp(s32,s32);
Variant *a=(Variant*)&arg0->f14;
Variant *b=(Variant*)&arg0->f28;
Variant v,w,x;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
s32 result;
Variant *vp;
s32 ta=arg0->f24,tb=arg0->f38;
if(ta==2 || tb==2) {
result=strcmp((s32)VariantFormatString(a),(s32)VariantFormatString(b));
vp=VariantInitInt(&v,result!=0);
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, vp);
if(&vp->obj!=NULL) { obj=vp->obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0); } }
} else if(ta==1 || tb==1) {
{f32 fa=VariantFloat(a),fb=VariantFloat(b);
VariantInitInt(&w,fa!=fb);}
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &w);
if(&w.obj!=NULL) { obj=w.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0); } }
} else {
{s32 ia=VariantInt(a),ib=VariantInt(b);
x.obj=NULL;x.value.i=ia!=ib;x.type=0;}
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &x);
if(&x.obj!=NULL) { obj=x.obj; if(obj) { count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0); } }
}
}

void ScrCoreCmd_Gt(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant a,b;
 Variant *vp;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)&arg0->f14);
 f32 y=VariantFloat((Variant *)&arg0->f28);
 a.obj=0; vp=&a; a.value.i=x>y; a.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, vp);
 if(&vp->obj!=0 && vp->obj!=0){T_ScrCoreInst_LogCall_obj *obj =vp->obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)&arg0->f28);
 vp=VariantInitInt(&b,x>y);
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, vp);
 if(&vp->obj!=0 && vp->obj!=0){T_ScrCoreInst_LogCall_obj *obj =vp->obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

void ScrCoreCmd_Lt(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant a,b;
Variant *p;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)&arg0->f14);
 f32 y=VariantFloat((Variant *)&arg0->f28);
 p=&a;
 a.obj=0; a.value.i=x<y; a.type=0;
 arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, p);
 if(&p->obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)&arg0->f28);
 p=&b;
 b.obj=0;b.value.i=x<y;b.type=0;
 arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, p);
 if(&p->obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

void ScrCoreCmd_Ge(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant a,b;
Variant *p;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)&arg0->f14);
 f32 y=VariantFloat((Variant *)&arg0->f28);
 p=&a;
 a.obj=0; a.value.i=x>=y; a.type=0;
 arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, p);
 if(&p->obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)&arg0->f28);
 p=&b;
 b.obj=0;b.value.i=x>=y;b.type=0;
 arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, p);
 if(&p->obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

void ScrCoreCmd_Le(T_ScrCoreCmd_Add_arg0 *arg0) {
 Variant a,b;
 Variant *p;
 s32 t=arg0->f38;
 if(arg0->f24==1 || t==1) {
 f32 x=VariantFloat((Variant *)&arg0->f14);
 f32 y=VariantFloat((Variant *)&arg0->f28);
 p=&a;
 a.obj=0; a.value.i=x<=y; a.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, p);
 if(&p->obj!=0 && a.obj!=0){T_ScrCoreInst_LogCall_obj *obj =a.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 } else {
 s32 x=VariantInt((Variant *)&arg0->f14);
 s32 y=VariantInt((Variant *)&arg0->f28);
 p=&b;
 b.obj=0;b.value.i=x<=y;b.type=0;
 arg0->f2BC|=0x80;
 ScrValue_Assign(&arg0->f29C, p);
 if(&p->obj!=0 && b.obj!=0){T_ScrCoreInst_LogCall_obj *obj =b.obj;s32 n=obj->f8-1;obj->f8=n;if(n==0)IzFree(obj,0);}
 }
}

#pragma pop

typedef struct V_fn_800A040C_arg0 {
    u8 p0[0x14];
    f32 f14;
    u8 p18[0x10];
    f32 f28;
} V_fn_800A040C_arg0;
void ScrCoreCmd_BitAnd(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *,Variant *);
    M2C_UNK IzFree(void *,M2C_UNK);
    
    Variant v;
    f32 x, y;
    s32 r;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
    if (arg0->f24 == 0) x = (f32)arg0->f14;
    else if (arg0->f24 == 1) x = self->f14;
    else x = 0.0f;
    r = 0.0f != x;
    if (r) {
        y = 0.0f;
        if (arg0->f28.type == 0) y = (f32)arg0->f28.value.i;
        else if (arg0->f28.type == 1) y = self->f28;
        r = 0.0f != y;
    }
    v.obj = NULL;
    v.value.i = r;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) IzFree(obj,0);
        }
    }
}

void ScrCoreCmd_BitOr(ScrCoreInst *arg0) {
    M2C_UNK IzFree(void *, M2C_UNK);
    
    Variant v;
    f32 x, y;
    s32 result;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
    if (arg0->f24==0) x=(f32)arg0->f14;
    else if (arg0->f24==1) x=self->f14;
    else x=0.0f;
    y=0.0f;
    result = y != x;
    if (result == 0) {
        if (arg0->f28.type==0) y=(f32)arg0->f28.value.i;
        else if (arg0->f28.type==1) y=self->f28;
        result=0.0f != y;
    }
    v.obj=NULL; v.value.i=result; v.type=0;
    arg0->f2BC|=0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj=v.obj;
        if(obj != NULL) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) IzFree(obj,0);
        }
    }
}

typedef struct V_fn_800A064C_arg0_2 {
    u8 p0[0x14];
    Variant f14;
    Variant f28;
} V_fn_800A064C_arg0_2;
void ScrCoreCmd_Max(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *,Variant *);
    
    Variant *r;
    s32 tb, ta; V_fn_800A064C_arg0_2 *obj = (V_fn_800A064C_arg0_2 *)arg0;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
    ta = arg0->f24;
    tb = arg0->f28.type;
    if (ta == 1 || tb == 1) {
        f32 x, y;
        if (obj->f14.type == 0) x = (f32)arg0->f14;
        else if (obj->f14.type == 1) x = self->f14;
        else x = 0.0f;
        if (obj->f28.type == 0) y = (f32)arg0->f28.value.i;
        else if (obj->f28.type == 1) y = self->f28;
        else y = 0.0f;
        if (x >= y) r = &arg0->f14_v;
        else r = &arg0->f28;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, r);
    } else {
        s32 x;
u32 y;
        x = obj->f14.type;
        if (x == 0) x = arg0->f14;
        else if (x == 1) x = (s32)self->f14;
        else x = 0;
        y = obj->f28.type;
        if (y == 0) y = arg0->f28.value.i;
        else if ((s32)y == 1) y = (s32)self->f28;
        else y = 0;
        if (x >= (s32)y) r = &arg0->f14_v;
        else r = &arg0->f28;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, r);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void ScrCoreCmd_Min(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    
    Variant *r;
    s32 t = arg0->f28.type;
    V_fn_800A040C_arg0 *obj = (V_fn_800A040C_arg0 *)arg0;
    if (arg0->f24 == 1 || t == 1) {
        f32 x, y;
        if (arg0->f24 == 0) x = (f32) arg0->f14;
        else if (arg0->f24 == 1) x = obj->f14;
        else x = 0.0f;
        if (arg0->f28.type == 0) y = (f32) arg0->f28.value.i;
        else if (arg0->f28.type == 1) y = obj->f28;
        else y = 0.0f;
        if (x <= y) r = &arg0->f14_v;
        else r = &arg0->f28;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, r);
    } else {
        s32 x;
        s32 y;
        x = arg0->f24;
        if (x == 0) x = arg0->f14;
        else if (x == 1) x = (s32) obj->f14;
        else x = 0;
        y = arg0->f28.type;
        if (y == 0) y = arg0->f28.value.i;
        else if (y == 1) y = (s32) obj->f28;
        else y = 0;
        if (x <= y) r = &arg0->f14_v;
        else r = &arg0->f28;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, r);
    }
}

void ScrCoreCmd_Random(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
#ifdef TARGET_PC
    f32 IzItoF(s32);
    f32 IzFRand(f32);
    s32 IzFtoI(f32);
#else
    M2C_UNK IzItoF(s32);
    M2C_UNK IzFRand();
    s32 IzFtoI();
#endif
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
#ifdef TARGET_PC
    v.value.i = IzFtoI(IzFRand(IzItoF(value)));
#else
    IzItoF(value);
    IzFRand();
    v.value.i = IzFtoI();
#endif
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_800A09F0_arg0 {
    u8 p0[0x14];
    f32 f14;
} V_fn_800A09F0_arg0;
void ScrCoreCmd_Abs(ScrCoreInst *arg0) {

Variant v,v2; Variant *p; T_ScrCoreInst_LogCall_obj *obj; s32 count; f32 value; s32 iv;
    V_fn_800A09F0_arg0 *self = (V_fn_800A09F0_arg0 *)arg0;
if(arg0->f24==1) {
if(arg0->f24==0) value=(f32)arg0->f14; else if(arg0->f24==1) value=self->f14; else value=0.0f;
v.obj=NULL;
if(value<0.0f) value=-value;
v.value.f=value; v.type=1;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
if(arg0->f24==0) iv=arg0->f14; else if(arg0->f24==1) iv=(s32)self->f14; else iv=0;
v2.obj=NULL; v2.value.i=iv<0?-iv:iv; v2.type=0;
arg0->f2BC|=0x80;
p=&v2;
ScrValue_Assign(&arg0->f29C, p);
if((s32)&p->obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void ScrCoreCmd_Not(ScrCoreInst *arg0) {
Variant v, v2;
s32 value;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
if (arg0->f24==0) {
if (arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)arg0->f14_v.value.f;
else value=0;
v.obj=NULL;
v.value.i=~value;
v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void ScrCoreCmd_And(ScrCoreInst *arg0) {
Variant v, v2;
s32 value;
u32 value2;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
if (arg0->f24==0 || arg0->f28.type==0) {
value=arg0->f24;
if (value==0) value=arg0->f14;
else if(value==1) value=(s32)self->f14;
else value=0;
value2=arg0->f28.type;
if (value2==0) value2=arg0->f28.value.i;
else if((s32)value2==1) value2=(s32)self->f28;
else value2=0;
v.obj=NULL;
v.value.i=value & value2;
v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void ScrCoreCmd_Or(ScrCoreInst *arg0) {
Variant v, v2;
s32 value;
u32 value2;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
if (arg0->f24==0 || arg0->f28.type==0) {
value=arg0->f24;
if (value==0) value=arg0->f14;
else if(value==1) value=(s32)self->f14;
else value=0;
value2=arg0->f28.type;
if (value2==0) value2=arg0->f28.value.i;
else if((s32)value2==1) value2=(s32)self->f28;
else value2=0;
v.obj=NULL;
v.value.i=value | value2;
v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void ScrCoreCmd_Xor(ScrCoreInst *arg0) {
Variant v, v2;
s32 value;
u32 value2;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
if (arg0->f24==0 || arg0->f28.type==0) {
value=arg0->f24;
if (value==0) value=arg0->f14;
else if(value==1) value=(s32)self->f14;
else value=0;
value2=arg0->f28.type;
if (value2==0) value2=arg0->f28.value.i;
else if((s32)value2==1) value2=(s32)self->f28;
else value2=0;
v.obj=NULL;
v.value.i=value ^ value2;
v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

#pragma global_optimizer reset

void ScrCoreCmd_Sin(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    f32 IzSinIdx(s32, f32);

    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    f32 value;
    f32 scaled;

    if (arg0->f24 == 0) {
        value = (f32) arg0->f14;
    } else if (arg0->f24 == 1) {
        value = arg0->f14_v.value.f;
    } else {
        value = 0.0f;
    }
    scaled = 65536.0f * value;
    value = IzSinIdx((s32) (scaled / 360.0f), scaled);
    v.obj = NULL;
    v.value.f = value;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_Cos(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    f32 IzCosIdx(s32, f32);

    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    f32 value;
    f32 scaled;

    if (arg0->f24 == 0) {
        value = (f32) arg0->f14;
    } else if (arg0->f24 == 1) {
        value = arg0->f14_v.value.f;
    } else {
        value = 0.0f;
    }
    scaled = 65536.0f * value;
    value = IzCosIdx((s32) (scaled / 360.0f), scaled);
    v.obj = NULL;
    v.value.f = value;
    v.type = 1;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_Sqrt(ScrCoreInst *arg0) {

f32 IzFSqrt(f32);
Variant v,v2;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
f32 value;
if(arg0->f24==0) value=(f32)arg0->f14;
else if(arg0->f24==1) value=arg0->f14_v.value.f;
else value=0.0f;
if(value>=0.0f) { value=IzFSqrt(value); v.obj=NULL; v.value.f=value; v.type=1;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
else { value=-IzFSqrt(-value); v2.obj=NULL; v2.value.f=value; v2.type=1;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if(&v2.obj != NULL) { obj=v2.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } }
}

void ScrCoreCmd_Jump(ScrCoreInst *arg0) {
    extern const struct Pool_lbl_803B8BCC lbl_803B8BCC;
    void IzWarning(const char *, ...);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;
    s32 result;

    V_fn_800A09F0_arg0 *arg0_s = (V_fn_800A09F0_arg0 *)arg0;
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0_s->f14;
    } else {
        value = 0;
    }
    result = ScrFuncRef_GetLabel(arg0->f294->f630, value);
    if (result < 0) {
        IzWarning(lbl_803B8BCC.s14);
    } else {
        arg0->f294->f628 = result;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

#ifdef TARGET_PC
void ScrCoreCmd_LabelJump(ScrCoreInst *arg0) {
#else
void ScrCoreCmd_LabelJump(void) {
#endif
#ifdef TARGET_PC
    void ScrCoreCmd_Jump(ScrCoreInst *);
#else
    void ScrCoreCmd_Jump();
#endif
#ifdef TARGET_PC
    ScrCoreCmd_Jump(arg0);
#else
    ScrCoreCmd_Jump();
#endif
}

void ScrCoreCmd_If(ScrCoreInst *arg0) {
extern const struct Pool_lbl_803B8BCC lbl_803B8BCC;
void IzWarning(const char *, ...);
Variant v;
T_ScrCoreInst_LogCall_obj *obj;
s32 count,value,result;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;
if(arg0->f24==0) value=arg0->f14; else if(arg0->f24==1) value=(s32)self->f14; else value=0;
if(value==0) {
if(arg0->f28.type==0) value=arg0->f28.value.i; else if(arg0->f28.type==1) value=(s32)self->f28; else value=0;
result=ScrFuncRef_GetLabel(arg0->f294->f630,value);
if(result<0) IzWarning(lbl_803B8BCC.s14);
else arg0->f294->f628=result;
}
v.obj=NULL; v.value.i=0; v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign((Variant *)(&arg0->f29C), &v);
if(&v.obj != NULL) { obj=v.obj; if(obj != NULL) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}

void ScrCoreCmd_Switch(ScrCoreInst *arg0) {
    extern const struct Pool_lbl_803B8BCC lbl_803B8BCC;
    void IzWarning(const char *, ...);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;
    s32 result;
    V_fn_800A040C_arg0 *self = (V_fn_800A040C_arg0 *)arg0;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) self->f14;
    } else {
        value = 0;
    }
    if(value != 0) {
    if (arg0->f28.type == 0) {
        value = arg0->f28.value.i;
    } else if (arg0->f28.type == 1) {
        value = (s32) self->f28;
    } else {
        value = 0;
    }
    result = ScrFuncRef_GetLabel(arg0->f294->f630, value);
    if (result < 0) {
        IzWarning(lbl_803B8BCC.s14);
    } else {
        arg0->f294->f628 = result;
    }
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_Call(ScrCoreInst *arg0) {
    extern char lbl_803EBF7C[];
    M2C_UNK GnkErrorf(const char *, ...);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;
    s32 result;
    s32 *hist;
    ScrHandle *ctx;

    V_fn_800A09F0_arg0 *arg0_s = (V_fn_800A09F0_arg0 *)arg0;
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0_s->f14;
    } else {
        value = 0;
    }
    result = ScrFuncRef_GetLabel(arg0->f294->f630, value);
    if (result >= 0) {
        ctx = arg0->f294;
        hist = &ctx->f524;
        hist[hist[0]++ + 1] = ctx->f628;
        if (hist[0] >= 0x40) {
            GnkErrorf(lbl_803EBF7C);
            hist[0] = 0;
        }
        arg0->f294->f628 = result;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_LabelCall(void *arg0) {
    ScrCoreCmd_Call(arg0);
}

void ScrCoreCmd_Return(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK GnkErrorf(const char *, ...);
    extern char lbl_803EBF94[];
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 *stack;

    stack = &arg0->f294->f524;
    if (*stack == 0) {
        GnkErrorf(lbl_803EBF94);
        *stack = 0x3F;
    } else {
        *stack = *stack - 1;
    }
    arg0->f294->f628 = stack[*stack + 1];
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_Module(ScrCoreInst *arg0) {
void *ScrHandle_CreateChild(ScrHandle *,s32);
M2C_UNK ScrHandle_WriteFlag();
Variant v,v2;
s32 name;
VariantObj *str;
Variant *entry;
T_ScrCoreCmd_Module_p *p;
s32 i;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
if(arg0->f24!=2) name=(s32)lbl_8056ED60;
else { str=arg0->f14_v.obj_r; if(str!=NULL)name=(s32)str->fC;else name=gIzEmptyString; }
p=ScrHandle_CreateChild(arg0->f294,name);
if(p==NULL){
v.obj=NULL;v.value.i=-1;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj!=0){obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}else{
entry=&arg0->f28;
for(i=1;i<arg0->f10;entry++,i++)ScrHandle_WriteFlag(p,5,i-1,entry);
p->f660=arg0->f10-1;
v2.obj=NULL;v2.value.i=0;v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj!=0){obj=v2.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void ScrCoreCmd_Thread(ScrCoreInst *arg0) {
    s32 ScrSystem_Get(void);
    s32 ScrSystem_CreateProcess(void *, s32, s32, s32, s32);
    void *ScrSystem_FindProcess(s32, s32);
    s32 ScrProcess_GetCurrentHandle(void *);
    M2C_UNK ScrHandle_WriteFlag(s32, s32, s32, void *);
    s32 name;
    VariantObj *str;
    ScrProcess *q;
    ScrHandle *p;
    s32 b;
    s32 a;
    T_ScrCoreInst_LogCall_obj *obj;
    Variant *entry;
    ScrProcess *obj2;
    void *id;
    s32 i;
    s32 count;
    Variant v;
    Variant v2;

    if (arg0->f24 != 2) {
        name = (s32) lbl_8056ED60;
    } else {
        str = arg0->f14_v.obj_r;
        if ((s32) str != 0) {
            name = (s32) str->fC;
        } else {
            name = gIzEmptyString;
        }
    }
    p = arg0->f294;
    q = p->f650;
    a = p->f14;
    b = q->f14;
    b = ScrSystem_CreateProcess((void *) ScrSystem_Get(), a, name, 1, b);
    if (b == 0) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if ((s32) &v.obj != 0) {
            obj = v.obj;
            if ((s32) obj != 0) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    } else {
        obj2 = ScrSystem_FindProcess(ScrSystem_Get(), b);
        id = (void *) ScrProcess_GetCurrentHandle(obj2);
        entry = &arg0->f28;
        for (i = 1; i < arg0->f10; entry++, i++) {
            ScrHandle_WriteFlag((s32) id, 5, i - 1, entry);
        }
        obj2->f4 |= 0x1000;
        v2.obj = NULL;
        v2.value.i = b;
        v2.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v2);
        if ((s32) &v2.obj != 0) {
            obj = v2.obj;
            if ((s32) obj != 0) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}
#pragma global_optimizer reset

#ifdef TARGET_PC
void ScrCoreCmd_Process(ScrCoreInst *arg0) {
#else
void ScrCoreCmd_Process(void) {
#endif
#ifdef TARGET_PC
    void ScrCoreCmd_Thread(ScrCoreInst *);
#else
    void ScrCoreCmd_Thread();
#endif
#ifdef TARGET_PC
    ScrCoreCmd_Thread(arg0);
#else
    ScrCoreCmd_Thread();
#endif
}

void ScrCoreCmd_DeleteThread(ScrCoreInst *arg0) {
s32 ScrSystem_Get(void);
void *ScrSystem_FindProcess(s32,s32);
Variant v,v2;
s32 value;
T_ScrCoreCmd_DeleteThread_p *p;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
if(arg0->f24==0)value=arg0->f14;
else if(arg0->f24==1)value=(s32)arg0->f14_v.value.f;
else value=0;
p=ScrSystem_FindProcess(ScrSystem_Get(),value);
if(p==NULL){
v.obj=NULL;v.value.i=0;v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj!=0) {obj=v.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}else{
p->f4|=0x08000000;
v2.value.i=p->f14;
v2.obj=NULL;v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj!=0) {obj=v2.obj;if(obj!=NULL){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}}
}
}

void ScrCoreCmd_CheckExistThread(ScrCoreInst *arg0) {
s32 ScrSystem_Get(void);
void *ScrSystem_FindProcess(s32,s32);
Variant v,v2;
s32 value;
T_ScrCoreInst_LogCall_obj *obj;
s32 count;
if(arg0->f24==0) value=arg0->f14;
else if(arg0->f24==1) value=(s32)arg0->f14_v.value.f;
else value=0;
if(ScrSystem_FindProcess(ScrSystem_Get(),value)!=NULL) {
v.obj=NULL;
v.value.i=1;
v.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v);
if((s32)&v.obj != 0) { obj=v.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
} else {
v2.obj=NULL;
v2.value.i=0;
v2.type=0;
arg0->f2BC|=0x80;
ScrValue_Assign(&arg0->f29C, &v2);
if((s32)&v2.obj != 0) { obj=v2.obj; if((s32)obj != 0) { count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } }
}
}

void ScrCoreCmd_StopReqThread(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 ScrSystem_Get();
    void *ScrSystem_FindProcess(s32, s32);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;
    T_ScrCoreCmd_StopReqThread_p *p;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    p = ScrSystem_FindProcess(ScrSystem_Get(), value);
    if (p != NULL) {
        p->f4 |= 0x2000;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_CheckStopReqThread(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    value = (arg0->f294->f650->f4 >> 13) & 1;
    v.obj = NULL;
    v.value.i = value;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_WaitThread(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    s32 ScrSystem_Get();
    void *ScrSystem_FindProcess(s32, s32);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;

    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    if (ScrSystem_FindProcess(ScrSystem_Get(), value) == NULL) {
        v.obj = NULL;
        v.value.i = 0;
        v.type = 0;
        arg0->f2BC |= 0x80;
        ScrValue_Assign(&arg0->f29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
    }
}

void ScrCoreCmd_Label(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);

    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->f14_v);
}

void ScrCoreCmd_Synch(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    arg0->f2BC |= 0x20;
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0002(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);

    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &arg0->f14_v);
    arg0->f2BC |= 0x40;
}

void ScrCoreCmd_0081(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    ScrProcess *owner;

    owner = arg0->f294->f650;
    if (owner != NULL) {
        owner->f38 += 1;
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_0080(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    ScrProcess *owner;

    owner = arg0->f294->f650;
    if (owner != NULL) {
        owner->f38 -= 1;
        if (owner->f38 < 0) {
            owner->f38 = 0;
        }
    }
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_InitMetrics(ScrCoreInst *arg0) {
    ScrFlag *ScrFlag_Get(void);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    ScrBitArray_Clear(&ScrFlag_Get()->f4C);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_InitMetricsOne(ScrCoreInst *arg0) {
    ScrFlag *ScrFlag_Get(void);
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    s32 value;
    ScrFlag *param;

    param = ScrFlag_Get();
    if (arg0->f24 == 0) {
        value = arg0->f14;
    } else if (arg0->f24 == 1) {
        value = (s32) arg0->f14_v.value.f;
    } else {
        value = 0;
    }
    ScrBitArray_Set((u8 **)&param->f4C, value, 0);
    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

void ScrCoreCmd_GetArgNum(ScrCoreInst *arg0) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    Variant v;
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;

    v.value.i = arg0->f294->f660;
    v.obj = NULL;
    v.type = 0;
    arg0->f2BC |= 0x80;
    ScrValue_Assign(&arg0->f29C, &v);
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

typedef struct PtmfConst { u32 a, b, c; } PtmfConst;
typedef struct ScriptOp803EB350 {
    u32 code;
    u32 argc;
    PtmfConst fn; /* filled by ScrCoreModule_SInit */
    const void *name;
    u32 pad;
} ScriptOp803EB350;

void *ScrCoreModule_GetCommandTable(void) {
    extern ScriptOp803EB350 ScrCoreCommandTable[];

    return &ScrCoreCommandTable;
}

void *ScrCoreModule_CreateInstance(void) {
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    void *GnkNew(s32);
    extern M2C_UNK Variant_ctor[];
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    extern M2C_UNK Variant_dtor[];
#endif
    extern M2C_UNK ScrInst_vtbl[7];
    extern void *ScrCoreInst_vtbl[];
    T_ScrCoreModule_CreateInstance_temp_r3 *temp_r3;

    temp_r3 = GnkNew(0x2C0);
    if (temp_r3 != NULL) {
        temp_r3->f0 = ScrInst_vtbl;
        __construct_array((char *)temp_r3->f14, Variant_ctor, Variant_dtor, 0x14, 0x20);
        temp_r3->f2A0 = 0;
        temp_r3->f29C = 0;
        temp_r3->f2AC = 0;
        temp_r3->f2B0 = 0;
        temp_r3->f0 = ScrCoreInst_vtbl;
    }
    return temp_r3;
}

void *ScrCoreInst_dtor(Obj *arg0, s32 arg1) {
    M2C_UNK IzFree(void *, M2C_UNK);
    void GnkDelete();
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
#ifdef TARGET_PC
    void *Variant_dtor(void *, s32);
#else
    M2C_UNK Variant_dtor();
#endif
    T_ScrCoreInst_LogCall_obj *obj;
    s32 count;
    void **temp;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (&arg0->unk2B0) {
                obj = arg0->unk2B0;
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            temp = &arg0->unk29C;
            if (temp && temp + 1) {
                obj = temp[1];
                if (obj != NULL) {
                    count = obj->f8 - 1;
                    obj->f8 = count;
                    if (count == 0) {
                        IzFree(obj, 0);
                    }
                }
            }
            __destroy_arr(&arg0->unk14, (void *) Variant_dtor, 0x14, 0x20);
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *ScrCoreModule_dtor(void *arg0, s32 arg1) {
#ifdef TARGET_PC
    void GnkDelete(void *);
#else
    void GnkDelete(void);
#endif

    if ((arg0 != NULL) && (arg1 > 0)) {
#ifdef TARGET_PC
        GnkDelete(arg0);
#else
        GnkDelete();
#endif
    }
    return arg0;
}

/* ---- functions from auto/text_800A253C.c (same original file: merged) ---- */
extern const u8 lbl_80571BA8[];
extern const u8 lbl_80571BB0[];
extern const u8 lbl_80571BB4[];
extern const u8 lbl_80571BB8[];
extern const u8 lbl_80571BBC[];
extern const u8 lbl_80571BC0[];
extern const u8 lbl_80571BC4[];
extern const u8 lbl_80571BC8[];
extern const u8 lbl_80571BCC[];
extern const u8 lbl_80571BD4[];
extern const u8 lbl_80571BD8[];
extern const u8 lbl_80571BE0[];
extern const u8 lbl_80571BE8[];
extern const u8 lbl_80571BF0[];
extern const u8 lbl_80571BF8[];
extern const u8 lbl_80571C00[];
extern const u8 lbl_80571C08[];
extern const u8 lbl_80571C10[];
extern const u8 lbl_80571C14[];
extern const u8 lbl_80571C18[];
extern const u8 lbl_80571C1C[];
extern const u8 lbl_80571C20[];
extern const u8 lbl_80571C24[];
extern const u8 lbl_80571C28[];
extern const u8 lbl_80571C2C[];
extern const u8 lbl_80571C30[];
extern const u8 lbl_80571C34[];
extern const u8 lbl_80571C38[];
extern const char lbl_80571C3C[];
extern const u8 lbl_80571C40[];
extern const u8 lbl_80571C44[];
extern const u8 lbl_80571C48[];
extern const u8 lbl_80571C4C[];
extern const u8 lbl_80571C54[];
extern const u8 lbl_80571C58[];
extern const u8 lbl_80571C5C[];
extern const u8 lbl_80571C60[];
extern const u8 lbl_80571C64[];
extern const u8 lbl_80571C68[];
extern const u8 lbl_80571C6C[];
extern const u8 lbl_80571C70[];

extern void ScrInst_Slot10();

extern u8 lbl_803B8B38[];
extern u8 lbl_803B8B44[];
extern u8 lbl_803B8B50[];
extern u8 lbl_803B8B60[];
extern u8 lbl_803B8B74[];
extern u8 lbl_803B8B88[];
extern u8 lbl_803B8B98[];
extern u8 lbl_803B8BA4[];
extern u8 lbl_803B8BB0[];
extern u8 lbl_803B8BBC[];

/* ScrCoreModule_SInit is the static initialiser (.ctors) of its file: it fills the pointer-to-member fields of the table ((u8 *)ScrCoreCommandTable)
   from the constants after it, each {this offset, vtable slot (-1: not virtual), function}. The file's .data from
   0x803EB350, as the game has it; mwcc reaches it all from one base, so it is defined here. */
ScriptOp803EB350 ScrCoreCommandTable[77] = {
    { SWV_U16PAIR(0x00009000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00019000), 0x00000001, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00021000), 0x00000001, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00039000), 0x00000002, { 0, 0, 0 }, &lbl_80571BA8, 0 },
    { SWV_U16PAIR(0x00101000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00111000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00121000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00131000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00141000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00151000), 0x00000001, { 0, 0, 0 }, &lbl_80571BB0, 0 },
    { SWV_U16PAIR(0x00161000), 0x00000001, { 0, 0, 0 }, &lbl_80571BB4, 0 },
    { SWV_U16PAIR(0x00171000), 0x00000001, { 0, 0, 0 }, &lbl_80571BB8, 0 },
    { SWV_U16PAIR(0x00181000), 0x00000001, { 0, 0, 0 }, &lbl_80571BBC, 0 },
    { SWV_U16PAIR(0x00191000), 0x00000001, { 0, 0, 0 }, &lbl_80571BC0, 0 },
    { SWV_U16PAIR(0x001A1000), 0x00000001, { 0, 0, 0 }, &lbl_80571BC4, 0 },
    { SWV_U16PAIR(0x001B1000), 0x00000001, { 0, 0, 0 }, &lbl_80571BC8, 0 },
    { SWV_U16PAIR(0x001D5000), 0x00000002, { 0, 0, 0 }, &lbl_80571BB0, 0 },
    { SWV_U16PAIR(0x001E5000), 0x00000002, { 0, 0, 0 }, &lbl_80571BB4, 0 },
    { SWV_U16PAIR(0x001F5000), 0x00000002, { 0, 0, 0 }, &lbl_80571BB8, 0 },
    { SWV_U16PAIR(0x00205000), 0x00000002, { 0, 0, 0 }, &lbl_80571BBC, 0 },
    { SWV_U16PAIR(0x00215000), 0x00000002, { 0, 0, 0 }, &lbl_80571BC0, 0 },
    { SWV_U16PAIR(0x00224000), 0x00000002, { 0, 0, 0 }, &lbl_80571BC4, 0 },
    { SWV_U16PAIR(0x00234000), 0x00000002, { 0, 0, 0 }, &lbl_80571BC8, 0 },
    { SWV_U16PAIR(0x00409000), 0x00000001, { 0, 0, 0 }, &lbl_80571BCC, 0 },
    { SWV_U16PAIR(0x00419000), 0x00000002, { 0, 0, 0 }, &lbl_80571BD4, 0 },
    { SWV_U16PAIR(0x00439000), 0x00000001, { 0, 0, 0 }, &lbl_80571BD8, 0 },
    { SWV_U16PAIR(0x00449000), 0x00000000, { 0, 0, 0 }, &lbl_80571BE0, 0 },
    { SWV_U16PAIR(0x00451800), 0x00000020, { 0, 0, 0 }, &lbl_80571BE8, 0 },
    { SWV_U16PAIR(0x00461000), 0x00000000, { 0, 0, 0 }, &lbl_80571BF0, 0 },
    { SWV_U16PAIR(0x00471000), 0x00000001, { 0, 0, 0 }, &lbl_80571BF8, 0 },
    { SWV_U16PAIR(0x00489000), 0x00000001, { 0, 0, 0 }, &lbl_803B8B38, 0 },
    { SWV_U16PAIR(0x00499000), 0x00000001, { 0, 0, 0 }, &lbl_803B8B44, 0 },
    { SWV_U16PAIR(0x004A0800), 0x00000020, { 0, 0, 0 }, &lbl_80571C00, 0 },
    { SWV_U16PAIR(0x004B0800), 0x00000020, { 0, 0, 0 }, &lbl_80571C08, 0 },
    { SWV_U16PAIR(0x004C0000), 0x00000001, { 0, 0, 0 }, &lbl_803B8B50, 0 },
    { SWV_U16PAIR(0x004D0000), 0x00000000, { 0, 0, 0 }, &lbl_803B8B60, 0 },
    { SWV_U16PAIR(0x004E0000), 0x00000001, { 0, 0, 0 }, &lbl_803B8B74, 0 },
    { SWV_U16PAIR(0x004F0000), 0x00000001, { 0, 0, 0 }, &lbl_803B8B88, 0 },
    { SWV_U16PAIR(0x00500000), 0x00000001, { 0, 0, 0 }, &lbl_803B8B98, 0 },
    { SWV_U16PAIR(0x00603000), 0x00000002, { 0, 0, 0 }, &lbl_80571C10, 0 },
    { SWV_U16PAIR(0x00613000), 0x00000002, { 0, 0, 0 }, &lbl_80571C14, 0 },
    { SWV_U16PAIR(0x00623000), 0x00000002, { 0, 0, 0 }, &lbl_80571C18, 0 },
    { SWV_U16PAIR(0x00633000), 0x00000002, { 0, 0, 0 }, &lbl_80571C1C, 0 },
    { SWV_U16PAIR(0x00643000), 0x00000002, { 0, 0, 0 }, &lbl_80571C20, 0 },
    { SWV_U16PAIR(0x00653000), 0x00000002, { 0, 0, 0 }, &lbl_80571C24, 0 },
    { SWV_U16PAIR(0x00663000), 0x00000002, { 0, 0, 0 }, &lbl_80571C28, 0 },
    { SWV_U16PAIR(0x00673000), 0x00000002, { 0, 0, 0 }, &lbl_80571C2C, 0 },
    { SWV_U16PAIR(0x00683000), 0x00000002, { 0, 0, 0 }, &lbl_80571C30, 0 },
    { SWV_U16PAIR(0x00693000), 0x00000002, { 0, 0, 0 }, &lbl_80571C34, 0 },
    { SWV_U16PAIR(0x006A3000), 0x00000002, { 0, 0, 0 }, &lbl_80571C38, 0 },
    { SWV_U16PAIR(0x006B3000), 0x00000002, { 0, 0, 0 }, &lbl_80571C3C, 0 },
    { SWV_U16PAIR(0x006C3000), 0x00000002, { 0, 0, 0 }, &lbl_80571C40, 0 },
    { SWV_U16PAIR(0x006D3000), 0x00000002, { 0, 0, 0 }, &lbl_80571C44, 0 },
    { SWV_U16PAIR(0x006E3000), 0x00000002, { 0, 0, 0 }, &lbl_80571C48, 0 },
    { SWV_U16PAIR(0x006F1000), 0x00000001, { 0, 0, 0 }, &lbl_80571C4C, 0 },
    { SWV_U16PAIR(0x00701000), 0x00000001, { 0, 0, 0 }, &lbl_80571C54, 0 },
    { SWV_U16PAIR(0x00711000), 0x00000001, { 0, 0, 0 }, &lbl_80571C58, 0 },
    { SWV_U16PAIR(0x00721000), 0x00000002, { 0, 0, 0 }, &lbl_80571C5C, 0 },
    { SWV_U16PAIR(0x00731000), 0x00000002, { 0, 0, 0 }, &lbl_80571C60, 0 },
    { SWV_U16PAIR(0x00741000), 0x00000002, { 0, 0, 0 }, &lbl_80571C64, 0 },
    { SWV_U16PAIR(0x00751000), 0x00000001, { 0, 0, 0 }, &lbl_80571C68, 0 },
    { SWV_U16PAIR(0x00761000), 0x00000001, { 0, 0, 0 }, &lbl_80571C6C, 0 },
    { SWV_U16PAIR(0x00771000), 0x00000001, { 0, 0, 0 }, &lbl_80571C70, 0 },
    { SWV_U16PAIR(0x00801000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00811000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x00900000), 0x00000000, { 0, 0, 0 }, &lbl_803B8BA4, 0 },
    { SWV_U16PAIR(0x00911000), 0x00000000, { 0, 0, 0 }, &lbl_803B8BB0, 0 },
    { SWV_U16PAIR(0x00920000), 0x00000001, { 0, 0, 0 }, &lbl_803B8BBC, 0 },
    { SWV_U16PAIR(0x80001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x90001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0xA0001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0xB0001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0xC0001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0xD0001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0xE0001000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0xF0009000), 0x00000000, { 0, 0, 0 }, 0, 0 },
    { SWV_U16PAIR(0x7FFF0000), 0x00000000, { 0, 0, 0 }, 0, 0 }
};
void *ScrCoreModule_vtbl[0x5] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())ScrCoreModule_dtor), (void *)((void (*)())ScrCoreModule_GetCommandTable), (void *)((void (*)())ScrCoreModule_CreateInstance) };
void *ScrCoreInst_vtbl[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)((void (*)())ScrCoreInst_dtor), (void *)ScrInst_Slot0C, (void *)ScrInst_Slot10, (void *)ScrCoreInst_LogCall, (void *)ScrCoreInst_LogResult };
static PtmfConst lbl_803EB350_ptmf89C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0000 };
static PtmfConst lbl_803EB350_ptmf8A8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0001 };
static PtmfConst lbl_803EB350_ptmf8B4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0002 };
static PtmfConst lbl_803EB350_ptmf8C0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Switch };
static PtmfConst lbl_803EB350_ptmf8CC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0010 };
static PtmfConst lbl_803EB350_ptmf8D8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0011 };
static PtmfConst lbl_803EB350_ptmf8E4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0012 };
static PtmfConst lbl_803EB350_ptmf8F0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0013 };
static PtmfConst lbl_803EB350_ptmf8FC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0014 };
static PtmfConst lbl_803EB350_ptmf908 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagS };
static PtmfConst lbl_803EB350_ptmf914 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagG };
static PtmfConst lbl_803EB350_ptmf920 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagW };
static PtmfConst lbl_803EB350_ptmf92C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagT };
static PtmfConst lbl_803EB350_ptmf938 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagR };
static PtmfConst lbl_803EB350_ptmf944 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagM };
static PtmfConst lbl_803EB350_ptmf950 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_ReadFlagMd };
static PtmfConst lbl_803EB350_ptmf95C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagS };
static PtmfConst lbl_803EB350_ptmf968 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagG };
static PtmfConst lbl_803EB350_ptmf974 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagW };
static PtmfConst lbl_803EB350_ptmf980 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagT };
static PtmfConst lbl_803EB350_ptmf98C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagR };
static PtmfConst lbl_803EB350_ptmf998 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagM };
static PtmfConst lbl_803EB350_ptmf9A4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WriteFlagMd };
static PtmfConst lbl_803EB350_ptmf9B0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Jump };
static PtmfConst lbl_803EB350_ptmf9BC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_If };
static PtmfConst lbl_803EB350_ptmf9C8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Call };
static PtmfConst lbl_803EB350_ptmf9D4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Return };
static PtmfConst lbl_803EB350_ptmf9E0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Module };
static PtmfConst lbl_803EB350_ptmf9EC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Synch };
static PtmfConst lbl_803EB350_ptmf9F8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Label };
static PtmfConst lbl_803EB350_ptmfA04 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_LabelJump };
static PtmfConst lbl_803EB350_ptmfA10 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_LabelCall };
static PtmfConst lbl_803EB350_ptmfA1C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Thread };
static PtmfConst lbl_803EB350_ptmfA28 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Process };
static PtmfConst lbl_803EB350_ptmfA34 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_StopReqThread };
static PtmfConst lbl_803EB350_ptmfA40 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_CheckStopReqThread };
static PtmfConst lbl_803EB350_ptmfA4C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_CheckExistThread };
static PtmfConst lbl_803EB350_ptmfA58 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_DeleteThread };
static PtmfConst lbl_803EB350_ptmfA64 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_WaitThread };
static PtmfConst lbl_803EB350_ptmfA70 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Eq };
static PtmfConst lbl_803EB350_ptmfA7C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Ne };
static PtmfConst lbl_803EB350_ptmfA88 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Gt };
static PtmfConst lbl_803EB350_ptmfA94 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Lt };
static PtmfConst lbl_803EB350_ptmfAA0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Ge };
static PtmfConst lbl_803EB350_ptmfAAC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Le };
static PtmfConst lbl_803EB350_ptmfAB8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Add };
static PtmfConst lbl_803EB350_ptmfAC4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Sub };
static PtmfConst lbl_803EB350_ptmfAD0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Mul };
static PtmfConst lbl_803EB350_ptmfADC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Div };
static PtmfConst lbl_803EB350_ptmfAE8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Mod };
static PtmfConst lbl_803EB350_ptmfAF4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_BitAnd };
static PtmfConst lbl_803EB350_ptmfB00 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_BitOr };
static PtmfConst lbl_803EB350_ptmfB0C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Max };
static PtmfConst lbl_803EB350_ptmfB18 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Min };
static PtmfConst lbl_803EB350_ptmfB24 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Random };
static PtmfConst lbl_803EB350_ptmfB30 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Abs };
static PtmfConst lbl_803EB350_ptmfB3C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Not };
static PtmfConst lbl_803EB350_ptmfB48 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_And };
static PtmfConst lbl_803EB350_ptmfB54 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Or };
static PtmfConst lbl_803EB350_ptmfB60 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Xor };
static PtmfConst lbl_803EB350_ptmfB6C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Sin };
static PtmfConst lbl_803EB350_ptmfB78 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Cos };
static PtmfConst lbl_803EB350_ptmfB84 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_Sqrt };
static PtmfConst lbl_803EB350_ptmfB90 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0080 };
static PtmfConst lbl_803EB350_ptmfB9C = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_0081 };
static PtmfConst lbl_803EB350_ptmfBA8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_InitMetrics };
static PtmfConst lbl_803EB350_ptmfBB4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_GetArgNum };
static PtmfConst lbl_803EB350_ptmfBC0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_InitMetricsOne };
static PtmfConst lbl_803EB350_ptmfBCC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_8000 };
static PtmfConst lbl_803EB350_ptmfBD8 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_9000 };
static PtmfConst lbl_803EB350_ptmfBE4 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_A000 };
static PtmfConst lbl_803EB350_ptmfBF0 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_B000 };
static PtmfConst lbl_803EB350_ptmfBFC = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_C000 };
static PtmfConst lbl_803EB350_ptmfC08 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_D000 };
static PtmfConst lbl_803EB350_ptmfC14 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_E000 };
static PtmfConst lbl_803EB350_ptmfC20 = { 0x00000000, 0xFFFFFFFF, (u32)ScrCoreCmd_F000 };

extern const PtmfConst lbl_803C9750; /* __ptmf_null */

void ScrCoreModule_SInit(void) {

    ScrCoreCommandTable[0].fn = lbl_803EB350_ptmf89C;
    ScrCoreCommandTable[1].fn = lbl_803EB350_ptmf8A8;
    ScrCoreCommandTable[2].fn = lbl_803EB350_ptmf8B4;
    ScrCoreCommandTable[3].fn = lbl_803EB350_ptmf8C0;
    ScrCoreCommandTable[4].fn = lbl_803EB350_ptmf8CC;
    ScrCoreCommandTable[5].fn = lbl_803EB350_ptmf8D8;
    ScrCoreCommandTable[6].fn = lbl_803EB350_ptmf8E4;
    ScrCoreCommandTable[7].fn = lbl_803EB350_ptmf8F0;
    ScrCoreCommandTable[8].fn = lbl_803EB350_ptmf8FC;
    ScrCoreCommandTable[9].fn = lbl_803EB350_ptmf908;
    ScrCoreCommandTable[10].fn = lbl_803EB350_ptmf914;
    ScrCoreCommandTable[11].fn = lbl_803EB350_ptmf920;
    ScrCoreCommandTable[12].fn = lbl_803EB350_ptmf92C;
    ScrCoreCommandTable[13].fn = lbl_803EB350_ptmf938;
    ScrCoreCommandTable[14].fn = lbl_803EB350_ptmf944;
    ScrCoreCommandTable[15].fn = lbl_803EB350_ptmf950;
    ScrCoreCommandTable[16].fn = lbl_803EB350_ptmf95C;
    ScrCoreCommandTable[17].fn = lbl_803EB350_ptmf968;
    ScrCoreCommandTable[18].fn = lbl_803EB350_ptmf974;
    ScrCoreCommandTable[19].fn = lbl_803EB350_ptmf980;
    ScrCoreCommandTable[20].fn = lbl_803EB350_ptmf98C;
    ScrCoreCommandTable[21].fn = lbl_803EB350_ptmf998;
    ScrCoreCommandTable[22].fn = lbl_803EB350_ptmf9A4;
    ScrCoreCommandTable[23].fn = lbl_803EB350_ptmf9B0;
    ScrCoreCommandTable[24].fn = lbl_803EB350_ptmf9BC;
    ScrCoreCommandTable[25].fn = lbl_803EB350_ptmf9C8;
    ScrCoreCommandTable[26].fn = lbl_803EB350_ptmf9D4;
    ScrCoreCommandTable[27].fn = lbl_803EB350_ptmf9E0;
    ScrCoreCommandTable[28].fn = lbl_803EB350_ptmf9EC;
    ScrCoreCommandTable[29].fn = lbl_803EB350_ptmf9F8;
    ScrCoreCommandTable[30].fn = lbl_803EB350_ptmfA04;
    ScrCoreCommandTable[31].fn = lbl_803EB350_ptmfA10;
    ScrCoreCommandTable[32].fn = lbl_803EB350_ptmfA1C;
    ScrCoreCommandTable[33].fn = lbl_803EB350_ptmfA28;
    ScrCoreCommandTable[34].fn = lbl_803EB350_ptmfA34;
    ScrCoreCommandTable[35].fn = lbl_803EB350_ptmfA40;
    ScrCoreCommandTable[36].fn = lbl_803EB350_ptmfA4C;
    ScrCoreCommandTable[37].fn = lbl_803EB350_ptmfA58;
    ScrCoreCommandTable[38].fn = lbl_803EB350_ptmfA64;
    ScrCoreCommandTable[39].fn = lbl_803EB350_ptmfA70;
    ScrCoreCommandTable[40].fn = lbl_803EB350_ptmfA7C;
    ScrCoreCommandTable[41].fn = lbl_803EB350_ptmfA88;
    ScrCoreCommandTable[42].fn = lbl_803EB350_ptmfA94;
    ScrCoreCommandTable[43].fn = lbl_803EB350_ptmfAA0;
    ScrCoreCommandTable[44].fn = lbl_803EB350_ptmfAAC;
    ScrCoreCommandTable[45].fn = lbl_803EB350_ptmfAB8;
    ScrCoreCommandTable[46].fn = lbl_803EB350_ptmfAC4;
    ScrCoreCommandTable[47].fn = lbl_803EB350_ptmfAD0;
    ScrCoreCommandTable[48].fn = lbl_803EB350_ptmfADC;
    ScrCoreCommandTable[49].fn = lbl_803EB350_ptmfAE8;
    ScrCoreCommandTable[50].fn = lbl_803EB350_ptmfAF4;
    ScrCoreCommandTable[51].fn = lbl_803EB350_ptmfB00;
    ScrCoreCommandTable[52].fn = lbl_803EB350_ptmfB0C;
    ScrCoreCommandTable[53].fn = lbl_803EB350_ptmfB18;
    ScrCoreCommandTable[54].fn = lbl_803EB350_ptmfB24;
    ScrCoreCommandTable[55].fn = lbl_803EB350_ptmfB30;
    ScrCoreCommandTable[56].fn = lbl_803EB350_ptmfB3C;
    ScrCoreCommandTable[57].fn = lbl_803EB350_ptmfB48;
    ScrCoreCommandTable[58].fn = lbl_803EB350_ptmfB54;
    ScrCoreCommandTable[59].fn = lbl_803EB350_ptmfB60;
    ScrCoreCommandTable[60].fn = lbl_803EB350_ptmfB6C;
    ScrCoreCommandTable[61].fn = lbl_803EB350_ptmfB78;
    ScrCoreCommandTable[62].fn = lbl_803EB350_ptmfB84;
    ScrCoreCommandTable[63].fn = lbl_803EB350_ptmfB90;
    ScrCoreCommandTable[64].fn = lbl_803EB350_ptmfB9C;
    ScrCoreCommandTable[65].fn = lbl_803EB350_ptmfBA8;
    ScrCoreCommandTable[66].fn = lbl_803EB350_ptmfBB4;
    ScrCoreCommandTable[67].fn = lbl_803EB350_ptmfBC0;
    ScrCoreCommandTable[68].fn = lbl_803EB350_ptmfBCC;
    ScrCoreCommandTable[69].fn = lbl_803EB350_ptmfBD8;
    ScrCoreCommandTable[70].fn = lbl_803EB350_ptmfBE4;
    ScrCoreCommandTable[71].fn = lbl_803EB350_ptmfBF0;
    ScrCoreCommandTable[72].fn = lbl_803EB350_ptmfBFC;
    ScrCoreCommandTable[73].fn = lbl_803EB350_ptmfC08;
    ScrCoreCommandTable[74].fn = lbl_803EB350_ptmfC14;
    ScrCoreCommandTable[75].fn = lbl_803EB350_ptmfC20;
    ScrCoreCommandTable[76].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B310C)(void) = (void (*)(void))ScrCoreModule_SInit;
#pragma force_active reset

/* .data tail 0x803EBF7C-0x803EBFB0: script VM error messages (used by text_8009ED18.c / text_800A2FC0.c) */
char lbl_803EBF7C[23] = "script: Stack Overflow";
char lbl_803EBF94[25] = "script: Stack Under Flow";

/* .sdata2 80571BA8-80571C78 */
const u8 lbl_80571BA8[7] = {
    0x73, 0x77, 0x69, 0x74, 0x63, 0x68, 0
};
const u8 lbl_80571BB0[2] = {
    0x73, 0
};
const u8 lbl_80571BB4[2] = {
    0x67, 0
};
const u8 lbl_80571BB8[2] = {
    0x77, 0
};
const u8 lbl_80571BBC[2] = {
    0x74, 0
};
const u8 lbl_80571BC0[2] = {
    0x72, 0
};
const u8 lbl_80571BC4[2] = {
    0x6D, 0
};
const u8 lbl_80571BC8[3] = {
    0x6D, 0x64, 0
};
const u8 lbl_80571BCC[5] = {
    0x6A, 0x75, 0x6D, 0x70, 0
};
const u8 lbl_80571BD4[3] = {
    0x69, 0x66, 0
};
const u8 lbl_80571BD8[5] = {
    0x63, 0x61, 0x6C, 0x6C, 0
};
const u8 lbl_80571BE0[7] = {
    0x72, 0x65, 0x74, 0x75, 0x72, 0x6E, 0
};
const u8 lbl_80571BE8[7] = {
    0x6D, 0x6F, 0x64, 0x75, 0x6C, 0x65, 0
};
const u8 lbl_80571BF0[6] = {
    0x53, 0x79, 0x6E, 0x63, 0x68, 0
};
const u8 lbl_80571BF8[6] = {
    0x6C, 0x61, 0x62, 0x65, 0x6C, 0
};
const u8 lbl_80571C00[7] = {
    0x54, 0x68, 0x72, 0x65, 0x61, 0x64, 0
};
const u8 lbl_80571C08[8] = {
    0x50, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0
};
const u8 lbl_80571C10[3] = {
    0x3D, 0x3D, 0
};
const u8 lbl_80571C14[3] = {
    0x21, 0x3D, 0
};
const u8 lbl_80571C18[2] = {
    0x3E, 0
};
const u8 lbl_80571C1C[2] = {
    0x3C, 0
};
const u8 lbl_80571C20[3] = {
    0x3E, 0x3D, 0
};
const u8 lbl_80571C24[3] = {
    0x3C, 0x3D, 0
};
const u8 lbl_80571C28[2] = {
    0x2B, 0
};
const u8 lbl_80571C2C[2] = {
    0x2D, 0
};
const u8 lbl_80571C30[2] = {
    0x2A, 0
};
const u8 lbl_80571C34[2] = {
    0x2F, 0
};
const u8 lbl_80571C38[2] = {
    0x25, 0
};
const char lbl_80571C3C[2] = "&";
const u8 lbl_80571C40[2] = {
    0x7C, 0
};
const u8 lbl_80571C44[3] = {
    0x3E, 0x3F, 0
};
const u8 lbl_80571C48[3] = {
    0x3C, 0x3F, 0
};
const u8 lbl_80571C4C[7] = {
    0x52, 0x61, 0x6E, 0x64, 0x6F, 0x6D, 0
};
const u8 lbl_80571C54[4] = {
    0x41, 0x62, 0x73, 0
};
const u8 lbl_80571C58[4] = {
    0x4E, 0x6F, 0x74, 0
};
const u8 lbl_80571C5C[4] = {
    0x41, 0x6E, 0x64, 0
};
const u8 lbl_80571C60[3] = {
    0x4F, 0x72, 0
};
const u8 lbl_80571C64[4] = {
    0x58, 0x6F, 0x72, 0
};
const u8 lbl_80571C68[4] = {
    0x53, 0x69, 0x6E, 0
};
const u8 lbl_80571C6C[4] = {
    0x43, 0x6F, 0x73, 0
};
const u8 lbl_80571C70[5] = {
    0x53, 0x71, 0x72, 0x74, 0
};

/* .rodata 803B8B38-803B8BF8 */
__declspec(section ".rodata") u8 lbl_803B8B38[0xA] = "labeljump";
__declspec(section ".rodata") u8 lbl_803B8B44[0xA] = "labelcall";
__declspec(section ".rodata") u8 lbl_803B8B50[0xE] = "StopReqThread";
__declspec(section ".rodata") u8 lbl_803B8B60[0x13] = "CheckStopReqThread";
__declspec(section ".rodata") u8 lbl_803B8B74[0x11] = "CheckExistThread";
__declspec(section ".rodata") u8 lbl_803B8B88[0xD] = "DeleteThread";
__declspec(section ".rodata") u8 lbl_803B8B98[0xB] = "WaitThread";
__declspec(section ".rodata") u8 lbl_803B8BA4[0xC] = "InitMetrics";
__declspec(section ".rodata") u8 lbl_803B8BB0[0xA] = "GetArgNum";
__declspec(section ".rodata") u8 lbl_803B8BBC[0xF] = "InitMetricsOne";
const struct Pool_lbl_803B8BCC lbl_803B8BCC = {
    "",
    "%d:",
    "!",
    "%s(%d)",
    "(",
    ")",
    "\012",
    "script:label not found\0"
};
