/* Functions from 0x8009C45C to 0x8009D888, a part of text_8009AFF8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B8AD8 { char s0[4]; char s4[2]; char s6[2]; char s8[2]; char sA[7]; char s11[8]; char s19[5]; char s1E[5]; char s23[5]; char s28[5]; char s2D[5]; char s32[7]; char s39[39]; } StrPool_803B8AD8;
#include "cls/ScrInst.h"
#include "cls/ScrCoreInst.h"
#include "cls/ScrHandle.h"
#include "cls/ScrProcess.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8009CC28_root: object behind ScrInst_Save:child, ScrInst_Save:root (inferred from its accesses, s51) */
#define T8009CC28_root_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    u8 pC[0x4]; \
    s32 f10;
typedef struct T8009CC28_root { T8009CC28_root_MEMBERS } T8009CC28_root;
/* T_ScrInst_WriteFlag_arg0: first parameter of ScrInst_WriteFlag */
#define T_ScrInst_WriteFlag_arg0_MEMBERS \
    u8 p0[0x294]; \
    s32 f294;
typedef struct T_ScrInst_WriteFlag_arg0 { T_ScrInst_WriteFlag_arg0_MEMBERS } T_ScrInst_WriteFlag_arg0;
/* T_ScrModuleTable_ctor_arg0: first parameter of ScrModuleTable_ctor, ScrModuleTable_Add */
#define T_ScrModuleTable_ctor_arg0_MEMBERS \
    union { s32 f0; struct T_ScrModuleTable_Add_e *f0e; }; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct T_ScrModuleTable_ctor_arg0 { T_ScrModuleTable_ctor_arg0_MEMBERS } T_ScrModuleTable_ctor_arg0;
/* T_ScrModuleTable_dtor_arg0: first parameter of ScrModuleTable_dtor, ScrModuleTable_Remove, ScrModuleTable_FindInstruction */
#define T_ScrModuleTable_dtor_arg0_MEMBERS \
    struct T_ScrModuleTable_Add_e *f0; \
    s32 f4;
typedef struct T_ScrModuleTable_dtor_arg0 { T_ScrModuleTable_dtor_arg0_MEMBERS } T_ScrModuleTable_dtor_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct ScrCoreInst_f2B0 ScrCoreInst_f2B0;
typedef struct T_StrRef_release_obj T_StrRef_release_obj;
typedef struct T_ScrInst_Init_arg1 T_ScrInst_Init_arg1;
typedef struct T_ScrInst_Save_child T_ScrInst_Save_child;
typedef struct T_ScrModuleTable_Add_e T_ScrModuleTable_Add_e;
typedef struct T_ScrModuleTable_Add_p T_ScrModuleTable_Add_p;
#define ScrCoreInst_f2B0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; /* length */ \
    s32 f8; /* reference count */ \
    char fC[4]; /* the characters */
struct ScrCoreInst_f2B0 { ScrCoreInst_f2B0_MEMBERS };
#define T_StrRef_release_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; /* reference count */ \
    char fC[4]; /* the characters */
struct T_StrRef_release_obj { T_StrRef_release_obj_MEMBERS };
#define T_ScrInst_Init_arg1_MEMBERS \
    volatile u16 f0; \
    volatile u16 f2; \
    s32 f4; \
    volatile s32 f8; \
    volatile s32 fC; \
    volatile s32 f10; \
    const char *f14;
struct T_ScrInst_Init_arg1 { T_ScrInst_Init_arg1_MEMBERS };
typedef struct T_ScrInst_Save_child { u8 p0[0x4]; s32 f4; union { struct T_StrRef_release_obj *f8; void *f8_1; }; u8 pC[0x4]; s32 f10; } T_ScrInst_Save_child;
typedef struct T_ScrModuleTable_Add_e {
    u16 f0;
    u16 f2;
    s32 f4;
    s32 f8;
    struct T_ScrModuleTable_Add_p *fC[17];
    struct ScrTable *f50;
} T_ScrModuleTable_Add_e;
/* a command record of a script table: id, ..., next record in its hash bucket */
#define T_ScrModuleTable_Add_p_MEMBERS \
    u16 f0; \
    u8 p2[0x16]; \
    struct T_ScrModuleTable_Add_p *f18;
struct T_ScrModuleTable_Add_p { T_ScrModuleTable_Add_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
typedef struct ScriptProperty { void *str; s32 value,type; } ScriptProperty;
extern const u8 lbl_80571B80[8];
extern const s32 lbl_80575CA0[2];

typedef const void *Arg8009D604;

#include "cls/Variant.h"

M2C_UNK IzFree(void*,M2C_UNK);

extern s32 gIzEmptyString;

static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}

static inline s32 ScriptEntryName(void *entry) {
    ScrCoreInst_f2B0 *str = (ScrCoreInst_f2B0 *)entry;
    if (str != NULL) {
        return (s32) str->fC;
    }
    return gIzEmptyString;
}

typedef struct {
    s32 unk0;
    s32 unk4;
} ScrKey;

struct ScriptDispatch {
#ifdef TARGET_PC
 void *swv_vt_ScriptDispatch; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void v0() { return SWV_VFN(swv_vt_ScriptDispatch, 0x8, void (*)(void *))((void *)this); }
 void finish() { return SWV_VFN(swv_vt_ScriptDispatch, 0xC, void (*)(void *))((void *)this); }
 ScriptDispatch *create() { return SWV_VFN(swv_vt_ScriptDispatch, 0x10, ScriptDispatch * (*)(void *))((void *)this); }
#else
 virtual void v0();
 virtual void finish();
 virtual ScriptDispatch *create();
#endif
};
/* a script table: its command data and the factory for its dispatch objects */
struct ScrTable {
#ifdef TARGET_PC
    void *swv_vt_ScrTable; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_ScrTable, 0x8, void (*)(void *, s32))((void *)this, flag); }
    u16 *data() { return SWV_VFN(swv_vt_ScrTable, 0xC, u16 * (*)(void *))((void *)this); }
    ScriptDispatch *create() { return SWV_VFN(swv_vt_ScrTable, 0x10, ScriptDispatch * (*)(void *))((void *)this); }
#else
    virtual ~ScrTable();
    virtual u16 *data();
    virtual ScriptDispatch *create();
#endif
};
void GnkDelete();

u32 strlen(const char *);

static inline void *StrRef_appendRange(void **self,void *p,const char *text,s32 len) {
s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
void *IzStringRep_Append(void*,void*,const char*,s32);
void *result;
if(!text || len<=0) return p;
if(!p) result=(void*)IzStringRep_Create(self,text,len,0);
else result=IzStringRep_Append(self,p,text,len);
return result;
}

static inline void StrRef_release(void **self) {
    s32 count;
    T_StrRef_release_obj *obj;

    obj = (T_StrRef_release_obj *)(*self);
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

M2C_UNK ScrValue_Assign(Variant *arg0, Variant *arg1);

void ScrValue_ToString(void **arg0, Variant *value);

void ScrFlagStore_Read(Variant *arg0,void *arg1,s32 arg2,s32 arg3);

void ScrFlagStore_Write(s32 arg0,s32 arg1,s32 arg2,Variant *arg3);

void ScrFlagStore_ClearStrings(void *arg0);

s32 ScrFlagStore_GetSaveSize(void *arg0, s32 *arg1, s32 arg2);

s32 ScrFlagStore_Save(void *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4);

s32 ScrFlagStore_Load(void *arg0,s32 arg1);

/* the script command object ScrInst_Init fills (arguments popped from the script stack into f14[]) */
typedef struct ScriptCmd8009C45C {
    s32 f0;
    volatile s32 f4;
    volatile s32 f8;
    volatile s32 fC;
    s32 f10;
    Variant f14[0x20];
    ScrHandle *f294;
    s32 f298;
    s32 f29C;
    s32 f2A0;
    u8 p2A4[0x8];
    s32 f2AC;
    s32 f2B0;
    volatile u16 f2B4;
    u8 p2B6[0x2];
    s32 f2B8;
    u16 f2BC;
} ScriptCmd8009C45C;
void ScrInst_Init(ScriptDispatch *arg0, T_ScrInst_Init_arg1 *arg1, ScrHandle *arg2, s32 arg3, s32 arg4) {
    M2C_UNK ScrValue_Assign(Variant *, Variant *);
    M2C_UNK GnkErrorf(const char *, ...);
    s32 *ScrHandle_GetBinaryData(void *);
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    extern char lbl_803EB334[];
    ScriptCmd8009C45C *self = (ScriptCmd8009C45C *)arg0;
    const char *name;
    T_StrRef_release_obj *obj;
    s32 count;
    s32 i;
    s32 len;
    s32 ret;
    s32 c, b, a;
    u16 d, e;

    obj = (T_StrRef_release_obj *)self->f2B0;
    name = arg1->f14;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) IzFree(obj, 0);
    }
    if (name != NULL && *name != 0) {
        len = strlen(name);
        if (name == NULL || len <= 0) ret = 0;
        else ret = IzStringRep_Create(&self->f2B0, name, len, 0);
        self->f2B0 = ret;
    } else {
        self->f2B0 = 0;
    }
    a = arg1->f8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    b = arg1->fC;
    c = arg1->f10;
    d = arg1->f2;
    e = arg1->f0;
    self->f4 = a;
    self->f8 = b;
    self->fC = c;
    self->f2BC = d;
    self->f2B4 = e;
    self->f29C = 0;
    self->f2AC = 0;
    obj = (T_StrRef_release_obj *)self->f2A0;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) IzFree(obj, 0);
    }
    self->f2A0 = 0;
    self->f294 = arg2;
    self->f298 = 0;
    self->f2B8 = -1;
    if (arg3 != 0) {
        if ((self->f2BC & 0x400) && *ScrHandle_GetBinaryData(arg2) == 0x77822EF1) {
            if (arg2->f20 == 0) {
                GnkErrorf(lbl_803EB334);
                arg2->f20 = 0x3F;
            } else {
                arg2->f20--;
            }
            self->f2B8 = VariantInt((Variant *)&arg2->f24[arg2->f20]);
        }
        if (self->f2BC & 0x800) {
            if (arg2->f20 == 0) {
                GnkErrorf(lbl_803EB334);
                arg2->f20 = 0x3F;
            } else {
                arg2->f20--;
            }
            self->f10 = VariantInt((Variant *)&arg2->f24[arg2->f20]);
        } else {
            self->f10 = arg1->f4;
        }
        for (i = self->f10 - 1; i >= 0; i--) {
            if (arg2->f20 == 0) {
                GnkErrorf(lbl_803EB334);
                arg2->f20 = 0x3F;
            } else {
                arg2->f20--;
            }
            ScrValue_Assign(&self->f14[i], (Variant *)&arg2->f24[arg2->f20]);
        }
    }
    if (arg4 != 0) {
        self->f2BC |= 1;
    }
}

void ScrInst_ReadFlag(void *arg0, T_ScrInst_WriteFlag_arg0 *arg1, s32 arg2, u32 arg3) {
#ifdef TARGET_PC
    M2C_UNK ScrHandle_ReadFlag(void *, s32, u32, s32);

    ScrHandle_ReadFlag(arg0, arg1->f294, arg2, arg3); /* PC: r5/r6 = arg2/arg3 passed through per asm */
#else
    M2C_UNK ScrHandle_ReadFlag(void *, s32);

    ScrHandle_ReadFlag(arg0, arg1->f294);
#endif
}

#ifdef TARGET_PC
/* PC: r4-r6 pass through to ScrHandle_WriteFlag (callers in text_8009D888.c pass 4 args through a cast) */
void ScrInst_WriteFlag(T_ScrInst_WriteFlag_arg0 *arg0, u32 arg1, s32 arg2, void *arg3) {
    M2C_UNK ScrHandle_WriteFlag(void *, u32, s32, void *);
    ScrHandle_WriteFlag((void *)arg0->f294, arg1, arg2, arg3);
}
#else
void ScrInst_WriteFlag(T_ScrInst_WriteFlag_arg0 *arg0) {
    M2C_UNK ScrHandle_WriteFlag(void *, u32, s32, void *);
    ((M2C_UNK (*)(s32))ScrHandle_WriteFlag)(arg0->f294);
}
#endif

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void ScrInst_LogCall(ScrCoreInst *arg0,s32 arg1,s32 arg2) {
M2C_UNK IzString_Format(void**,const char*,...);
M2C_UNK IzString_AppendChars(void**,s32,s32);
void ScrValue_ToString(void**,Variant*);
s32 ScrSystem_Get(void);
M2C_UNK ScrSystem_Log(s32,const char*);
s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
void *IzStringRep_Append(void*,void*,const char*,s32);
extern const StrPool_803B8AD8 lbl_803B8AD8;
ScrCoreInst_f2B0 *p0; ScrCoreInst_f2B0 *other0;s32 len0;const char *text0;
ScrCoreInst_f2B0 *p1; ScrCoreInst_f2B0 *other1;s32 len1;const char *text1;
void *p2;s32 len2;const char *text2;
void *p3;s32 len3;const char *text3;
void *p4;s32 len4;const char *text4;
void *msg, *item; ScrCoreInst_f2B0 *p; ScrCoreInst_f2B0 *other;
s32 len;
Variant *entry;
const char *text;
p=(ScrCoreInst_f2B0 *)arg0->f2B0;
len=p?p->f4:0;
if(len>0) {
msg=0;
IzString_Format(&msg,lbl_803B8AD8.s0,arg0->f294->f650->f34);
IzString_AppendChars(&msg,arg1,0x23);
p0=(ScrCoreInst_f2B0 *)msg;
if(p0 && p0->f4>0) {
other0=(ScrCoreInst_f2B0 *)arg0->f2B0;
len0=other0?other0->f4:0;
text0=other0?other0->fC:(const char*)gIzEmptyString;
p0=(ScrCoreInst_f2B0 *)StrRef_appendRange(&msg,p0,text0,len0);
msg=p0;
} else {
p0=(ScrCoreInst_f2B0 *)arg0->f2B0;if(p0)p0->f8++;msg=p0;
}

text2=lbl_803B8AD8.s4;
if(text2 && *(s8*)text2) {
len2=strlen(text2);p2=msg;
p2=StrRef_appendRange(&msg,p2,text2,len2);
msg=p2;
}

for(entry=&arg0->f14_a[arg2];arg2<arg0->f10;entry++,arg2++) {
ScrValue_ToString(&item,entry);
p1=(ScrCoreInst_f2B0 *)msg;
if(p1 && p1->f4>0) {
other1=(ScrCoreInst_f2B0 *)item;
len1=other1?other1->f4:0;
text1=other1?other1->fC:(const char*)gIzEmptyString;
p1=(ScrCoreInst_f2B0 *)StrRef_appendRange(&msg,p1,text1,len1);
msg=p1;
} else {
p1=(ScrCoreInst_f2B0 *)item;if(p1)p1->f8++;msg=p1;
}

other=(ScrCoreInst_f2B0 *)item;if(other && --other->f8==0)IzFree(other,0);
if(arg2!=arg0->f10-1) {text3=lbl_803B8AD8.s6;
if(text3 && *(s8*)text3) {
len3=strlen(text3);p3=msg;
p3=StrRef_appendRange(&msg,p3,text3,len3);
msg=p3;
}
}
}
text4=lbl_803B8AD8.s8;
if(text4 && *(s8*)text4) {
len4=strlen(text4);p4=msg;
p4=StrRef_appendRange(&msg,p4,text4,len4);
msg=p4;
}

other=(ScrCoreInst_f2B0 *)msg;text4=other?other->fC:(const char*)gIzEmptyString;
ScrSystem_Log(ScrSystem_Get(),text4);
other=(ScrCoreInst_f2B0 *)msg;if(other && --other->f8==0)IzFree(other,0);
}
}
#pragma pop

void ScrInst_LogResult(ScrCoreInst *arg0) {
    s32 ScrSystem_Get(void);
    M2C_UNK ScrSystem_Log(s32, const char *);
    void ScrValue_ToString(void **, Variant *);
    M2C_UNK IzString_Format(void **, const char *, ...);
    extern const StrPool_803B8AD8 lbl_803B8AD8;
    void *msg;
    void *name;
    ScrCoreInst_f2B0 *obj;
    s32 len;
    s32 count;
    s32 text;

    obj = (ScrCoreInst_f2B0 *)arg0->f2B0;
    if (obj != NULL) {
        len = obj->f4;
    } else {
        len = 0;
    }
    if (len > 0) {
        msg = NULL;
        ScrValue_ToString(&name, &arg0->f29C);
        IzString_Format(&msg, lbl_803B8AD8.sA, ScriptEntryName(name));
        obj = (ScrCoreInst_f2B0 *)name;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
        text = ScriptEntryName(msg);
        ScrSystem_Log(ScrSystem_Get(), (const char *) text);
        obj = (ScrCoreInst_f2B0 *)msg;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
}

M2C_UNK GnkDeleteArray(s32);

long GnkNewArray(s32);
M2C_UNK IzMemCopy(s32, void *, u32);

s32 GnkErrorf(const char *,...);

/* ---- functions from auto/text_8009CC28.c (same original file: merged) ---- */
#include "common.h"
/* .sbss2 80575CA0-80575CB0 */
extern const s32 lbl_80575CA0[2] = { 0, 0 };
#pragma force_active on
extern const s32 lbl_80575CA8[2] = { 0, 0 };
#pragma force_active reset

#ifdef TARGET_PC
extern const u8 lbl_80571B80[8] = { 0, 0, 0, 0, 0x20, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_80571B80[8] = { 0, 0, 0, 0, 0, 0, 0, 0x20 };
#endif

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void ScrInst_Save(ScrInst *arg0,void *arg1) {
void *IzHslElement_AddChild(void*);M2C_UNK IzHslElement_SetAttr(void*,const char*,ScriptProperty*);
s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
M2C_UNK CipherStore_Setup(void*,const void*,s32,s32);M2C_UNK CipherStore_Release(void*);
s32 ScrSystem_AddSaveChunk(s32,void*);s32 ScrSystem_Get(void);
extern const StrPool_803B8AD8 lbl_803B8AD8;
s32 context[4];
ScriptProperty a,b,c,d,e;
T8009CC28_root *root; T_ScrInst_Save_child *child; T_StrRef_release_obj *obj; void *result;
const char *name,*name2,*text;
void **dest;
u32 flag;
Variant *cursor; u8 *buffer;
s32 len,i,n;
s32 *cleanup;
root=(T8009CC28_root *)IzHslElement_AddChild(arg1);
root->f4=1;root->f10=2;
name=lbl_803B8AD8.s11;
obj=(T_StrRef_release_obj *)(root->f8);if(obj&&--obj->f8==0)IzFree(obj,0);
if(name&&*(s8*)name){s32 nameLen=strlen(name);if(!name||nameLen<=0)result=0;else result=(void*)IzStringRep_Create(&root->f8,name,nameLen,0);root->f8=result;}else root->f8=0;
a.value=arg0->f298;a.str=0;a.type=0;
IzHslElement_SetAttr(root,lbl_803B8AD8.s19,&a);
if(&a.str){obj=(T_StrRef_release_obj *)a.str;if(obj&&--obj->f8==0)IzFree(obj,0);}
obj=(T_StrRef_release_obj *)arg0->f2B0;if(obj)text=obj->fC;else text=(const char*)gIzEmptyString;
dest=&b.str;flag=text!=0;if(flag)flag=*(s8*)text!=0;
if(flag){len=strlen(text);if(!text||len<=0)result=0;else result=(void*)IzStringRep_Create(dest,text,len,0);}else result=0;
b.str=result;b.value=0;b.type=2;
IzHslElement_SetAttr(root,lbl_803B8AD8.s1E,&b);
if(&b.str){obj=(T_StrRef_release_obj *)b.str;if(obj&&--obj->f8==0)IzFree(obj,0);}
c.value=arg0->f2B4;c.str=0;c.type=0;
IzHslElement_SetAttr(root,lbl_803B8AD8.s23,&c);
if(&c.str){obj=(T_StrRef_release_obj *)c.str;if(obj&&--obj->f8==0)IzFree(obj,0);}
d.value=arg0->f10;d.str=0;d.type=0;
IzHslElement_SetAttr(root,lbl_803B8AD8.s28,&d);
if(&d.str){obj=(T_StrRef_release_obj *)d.str;if(obj&&--obj->f8==0)IzFree(obj,0);}
child=(T_ScrInst_Save_child *)IzHslElement_AddChild(root);
child->f4=1;child->f10=2;
name2=lbl_803B8AD8.s2D;
obj=child->f8;if(obj&&--obj->f8==0)IzFree(obj,0);
if(name2&&*(s8*)name2){s32 nameLen=strlen(name2);if(!name2||nameLen<=0)result=0;else result=(void*)IzStringRep_Create(&child->f8,name2,nameLen,0);child->f8_1=result;}else child->f8=0;
context[0]=0;context[2]=0;context[1]=0;context[3]=0;
CipherStore_Setup(context,lbl_80571B80,1,0);ScrFlagStore_ClearStrings(context);
cursor=arg0->f14;i=0;
do {ScrFlagStore_Write((s32)context,0,i,cursor);i++;cursor++;}while(i<32);
n=ScrFlagStore_GetSaveSize(context,(s32*)lbl_80575CA0,1);buffer=(u8*)__alloca(n);
ScrFlagStore_Save(context,lbl_80575CA0,1,buffer,n);
e.value=ScrSystem_AddSaveChunk(ScrSystem_Get(),buffer);e.str=0;e.type=0;
IzHslElement_SetAttr(root,lbl_803B8AD8.s32,&e);
if(&e.str){obj=(T_StrRef_release_obj *)e.str;if(obj&&--obj->f8==0)IzFree(obj,0);}
cleanup=context;CipherStore_Release(cleanup);ScrFlagStore_ClearStrings(cleanup);if(cleanup)CipherStore_Release(cleanup);
}

#pragma global_optimizer reset

/* ---- functions from auto/text_8009D0A4.c (same original file: merged) ---- */
#include "common.h"
#ifdef TARGET_PC
extern const u8 lbl_80571B88[8] = { 0, 0, 0, 0, 0x20, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_80571B88[8] = { 0, 0, 0, 0, 0, 0, 0, 0x20 };
#endif

void ScrInst_Load(ScrCoreInst *arg0,ScrKey *arg1) {
u64 IzHslNode_GetAttr(ScrKey*,const char*);
M2C_UNK CipherStore_Setup(void*,const void*,s32,s32);
M2C_UNK CipherStore_Release(void*);
M2C_UNK ScrFlagStore_Load(void*,s32);
s32 ScrSystem_FindSaveFlags(s32,u32);
s32 ScrSystem_Get(void);
extern const StrPool_803B8AD8 lbl_803B8AD8;
extern const u8 lbl_80571B88[8];
s32 *p;
Variant v;
s32 context[4];
u64 a,b,c,d,e;
const char *str;
T_StrRef_release_obj *obj;
Variant *dest;
s32 count,i,len;
a=IzHslNode_GetAttr(arg1,lbl_803B8AD8.s19);
arg0->f298=((u32*)&a)[1];
b=IzHslNode_GetAttr(arg1,lbl_803B8AD8.s1E);
str=(const char*)((u32*)&b)[1];
StrRef_release(&arg0->f2B0);
if(str && *(s8*)str) {
len=strlen(str);
if(!str || len<=0) obj=0;
else {s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);obj=(T_StrRef_release_obj *)IzStringRep_Create((void*)&arg0->f2B0,str,len,0);}
arg0->f2B0=obj;
} else arg0->f2B0=0;
c=IzHslNode_GetAttr(arg1,lbl_803B8AD8.s23);
arg0->f2B4=((u32*)&c)[1];
d=IzHslNode_GetAttr(arg1,lbl_803B8AD8.s28);
arg0->f10=((u32*)&d)[1];
context[0]=0;context[2]=0;context[1]=0;context[3]=0;
CipherStore_Setup(context,lbl_80571B88,1,0);
ScrFlagStore_ClearStrings(context);
e=IzHslNode_GetAttr(arg1,lbl_803B8AD8.s32);
ScrFlagStore_Load(context,ScrSystem_FindSaveFlags(ScrSystem_Get(),((u32*)&e)[1]));
dest=arg0->f14_a;
for(i=0;i<32;i++,dest++) {
ScrFlagStore_Read(&v,context,0,i);
ScrValue_Assign(dest,&v);
if(&v.obj!=0) {obj=(T_StrRef_release_obj *)v.obj;if(obj) {count=obj->f8-1;obj->f8=count;if(!count) IzFree(obj,0);}}
}
{p=context;
CipherStore_Release(p);
ScrFlagStore_ClearStrings(p);
if(p!=0) CipherStore_Release(p);}
}

void *ScrModuleTable_ctor(T_ScrModuleTable_ctor_arg0 *arg0) {
    s32 GnkNewArray(s32);

    arg0->f4 = 0;
    arg0->f8 = 8;
    arg0->f0 = GnkNewArray(arg0->f8 * 0x54);
    arg0->fC = 1;
    return arg0;
}

void *ScrModuleTable_dtor(T_ScrModuleTable_dtor_arg0 *arg0, s32 arg1) {
    s32 i;
    ScrTable *zero;

    if (arg0 != NULL) {
        zero = 0;
        for (i = 0; i < arg0->f4; i++) {
            if (arg0->f0[i].f50 != NULL) {
                SWV_VDELETE(arg0->f0[i].f50);
                arg0->f0[i].f50 = zero;
            }
        }
        if (((s32)arg0->f0) != 0) {
            GnkDeleteArray(((s32)arg0->f0));
            arg0->f0 = 0;
        }
        if (arg1 > 0) {
            ((void (*)(void *)) GnkDelete)(arg0);
        }
    }
    return arg0;
}

void ScrModuleTable_Remove(T_ScrModuleTable_dtor_arg0 *arg0, u32 arg1) {
    s32 i;

    for (i = 0; i < arg0->f4; i++) {
        if (arg1 == arg0->f0[i].f8) {
            arg0->f0[i].f8 = 0;
            if (arg0->f0[i].f50 != NULL) {
                SWV_VDELETE(arg0->f0[i].f50);
                arg0->f0[i].f50 = 0;
            }
            return;
        }
    }
}

s32 ScrModuleTable_Add(T_ScrModuleTable_ctor_arg0 *arg0, ScrTable *arg1, u16 arg2, u16 arg3, s32 arg4) {
T_ScrModuleTable_Add_e *e;
s32 nw;
T_ScrModuleTable_Add_p *p;
u16 v;
s32 i;
if(arg0->f4==arg0->f8) {
arg0->f8+=4;
nw=GnkNewArray(arg0->f8*0x54);
if(arg0->f0!=0) {
IzMemCopy(nw,((void*)arg0->f0),arg0->f4*0x54);
GnkDeleteArray(arg0->f0);
}
arg0->f0=nw;
}
e=&arg0->f0e[arg0->f4];
p=(T_ScrModuleTable_Add_p *)arg1->data();
e->f8=arg0->fC;
arg0->fC++;
for(i=0;i<17;i++) e->fC[i]=0;
if(arg2==0x7FFF) arg2=p->f0;
while((v=p->f0)!=0x7FFF) {
s32 h=(v+((s32)v>>8))%17;
p->f18=e->fC[h];
e->fC[h]=p;
p++;
}
if(arg3==0x7FFF) arg3=p[-1].f0;
e->f0=arg2;
e->f2=arg3;
e->f4=arg4;
e->f50=arg1;
arg0->f4++;
return e->f8;
}

#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct V_fn_8009D604_p {
    u8 p0[0x8];
    u8 f8[0x65C];
    u32 f664;
} V_fn_8009D604_p;
s32 ScrModuleTable_FindInstruction(Arg8009D604 arg0,s32 arg1,ScrHandle *arg2,s32 arg3) {
    T_ScrModuleTable_dtor_arg0 *self = (T_ScrModuleTable_dtor_arg0 *)arg0;
 extern const StrPool_803B8AD8 lbl_803B8AD8;
 s32 count=self->f4;
 s32 hash=(arg1+(arg1>>8))%17;
 for(s32 i=0;i<count;++i){
 T_ScrModuleTable_Add_e *entry =&self->f0[i];
 u32 key=entry->f8;
 if(key){
 s32 range=0;
 if(entry->f0<=(u32)arg1 && entry->f2>=(u32)arg1) range=1;
 if(range && !entry->f4)continue;
 if(!range && entry->f4)continue;
 for(T_ScrModuleTable_Add_p *node=((T_ScrModuleTable_Add_e *)&((s32 *)entry)[hash])->fC[0];node;node=node->f18){ /* bucket hash read as the entry shifted by hash words: the target adds entry + hash*4 before the 0xC */
 if(node->f0==(u32)arg1){
 s32 n=arg2->f6A4;
 ScriptDispatch *obj=0;
 s32 cached=0;
 V_fn_8009D604_p *p =(V_fn_8009D604_p *)arg2;
 for(s32 j=0;j<n;p = (V_fn_8009D604_p *)(p->f8),++j){
 if(key==p->f664){cached=1;obj=(ScriptDispatch *)arg2->f664[j].f4;break;}
 }
 if(!obj){
 obj=entry->f50->create();
 if(arg2->f6A4<8){
 cached=1;
 arg2->f664[arg2->f6A4].f0=entry->f8;
 arg2->f664[arg2->f6A4].f4=obj;
 ++arg2->f6A4;
 }}
 ScrInst_Init(obj,(T_ScrInst_Init_arg1 *)node,arg2,arg3,cached);obj->finish();return (s32)obj;
 }}}
 }
 GnkErrorf(lbl_803B8AD8.s39);return 0;
}

void ScrInst_Slot0C(void) {

}

typedef struct ScrKeyWords { u32 w[sizeof(ScrKey) / 4]; } ScrKeyWords; /* ScrKey as words: C++ would copy it member by member */
s32 ScrModuleTable_LoadInstHsl(s32 arg0, ScrKey *arg1, ScrHandle *arg2) {
    void ScrInst_Load(ScrCoreInst *, ScrKey *);
    s32 ScrModuleTable_FindInstruction(Arg8009D604, s32, ScrHandle *, M2C_UNK);
    u64 IzHslNode_GetAttr(ScrKey *, const char *);
    extern const StrPool_803B8AD8 lbl_803B8AD8;
    u64 hash;
    ScrKey key;
    s32 result;

    hash = IzHslNode_GetAttr(arg1, lbl_803B8AD8.s23);
    result = ScrModuleTable_FindInstruction((Arg8009D604)arg0, (u16) ((u32 *) &hash)[1], arg2, 0);
    if (result != 0) {
        *(ScrKeyWords *)&key = *(ScrKeyWords *)(arg1);
        ScrInst_Load((ScrCoreInst *)result, (&key));
    }
    return result;
}

/* .rodata 803B8AD8-803B8B38 */
extern const StrPool_803B8AD8 lbl_803B8AD8 = { "%d:", "(", ",", ")", " = %s\012", "ScrInst", "data", "name", "inst", "argc", "argv", "flagId", "script:instruction'%d' not found\000\000\000\000\000\000" };

/* .data 803EB318-803EB350 (moved from auto_data/data_803EB2A8.c) */
void ScrInst_dtor();
void ScrInst_Slot10();
void *ScrInst_vtbl[7] = {
    0, 0, &ScrInst_dtor, &ScrInst_Slot0C,
    &ScrInst_Slot10, &ScrInst_LogCall, &ScrInst_LogResult
};
char lbl_803EB334[25] = "script: Stack Under Flow";

} /* extern "C" */
