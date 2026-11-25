/* Functions from 0x8009AFF8 to 0x8009C45C, a part of text_8009AFF8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T_ScrFlagStore_Write_arg0: first parameter of ScrFlagStore_Write, ScrFlagStore_RemoveString, ScrFlagStore_FindString */
#define T_ScrFlagStore_Write_arg0_MEMBERS \
    u8 p0[0xC]; \
    struct T_ScrFlagStore_Read_entry *fC;
typedef struct T_ScrFlagStore_Write_arg0 { T_ScrFlagStore_Write_arg0_MEMBERS } T_ScrFlagStore_Write_arg0;
/* T_ScrFlagStore_ClearStrings_arg0: first parameter of ScrFlagStore_ClearStrings */
#define T_ScrFlagStore_ClearStrings_arg0_MEMBERS \
    u8 p0[0xC]; \
    struct T_ScrFlagStore_ClearStrings_next *fC;
typedef struct T_ScrFlagStore_ClearStrings_arg0 { T_ScrFlagStore_ClearStrings_arg0_MEMBERS } T_ScrFlagStore_ClearStrings_arg0;
/* T_ScrFlagStore_GetSaveSize_arg0: first parameter of ScrFlagStore_GetSaveSize */
#define T_ScrFlagStore_GetSaveSize_arg0_MEMBERS \
    u8 p0[0xC]; \
    struct T_ScrFlagStore_GetSaveSize_node *fC;
typedef struct T_ScrFlagStore_GetSaveSize_arg0 { T_ScrFlagStore_GetSaveSize_arg0_MEMBERS } T_ScrFlagStore_GetSaveSize_arg0;
/* T_ScrFlagStore_Save_arg0: first parameter of ScrFlagStore_Save */
#define T_ScrFlagStore_Save_arg0_MEMBERS \
    u8 p0[0xC]; \
    struct T_ScrFlagStore_Save_node *fC;
typedef struct T_ScrFlagStore_Save_arg0 { T_ScrFlagStore_Save_arg0_MEMBERS } T_ScrFlagStore_Save_arg0;
/* T_ScrValue_SaveHsl_obj: pointer type inferred from use (tinf): ScrValue_SaveHsl:obj */
#define T_ScrValue_SaveHsl_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    char fC[1]; /* the characters (IzStringRep) */
typedef struct T_ScrValue_SaveHsl_obj { T_ScrValue_SaveHsl_obj_MEMBERS } T_ScrValue_SaveHsl_obj;
/* T_ScrValue_SaveHsl_p: pointer type inferred from use (tinf): ScrValue_SaveHsl:p, ScrValue_SaveHsl:root */
#define T_ScrValue_SaveHsl_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T_ScrValue_SaveHsl_obj *f8; \
    s32 fC; \
    s32 f10;
typedef struct T_ScrValue_SaveHsl_p { T_ScrValue_SaveHsl_p_MEMBERS } T_ScrValue_SaveHsl_p;
/* T_ScrFlagStore_Read_entry: pointer type inferred from use (tinf): ScrFlagStore_Read:entry, ScrFlagStore_Write:created, ScrFlagStore_Write:entry, ScrFlagStore_RemoveString:p, ScrFlagStore_RemoveString:prev, ScrFlagStore_FindString:p */
#define T_ScrFlagStore_Read_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct T_ScrValue_SaveHsl_obj *f8; \
    s32 fC; \
    s32 f10; \
    struct T_ScrFlagStore_Read_entry *f14;
typedef struct T_ScrFlagStore_Read_entry { T_ScrFlagStore_Read_entry_MEMBERS } T_ScrFlagStore_Read_entry;
/* T_ScrFlagStore_ClearStrings_next: pointer type inferred from use (tinf): ScrFlagStore_ClearStrings:next, ScrFlagStore_ClearStrings:node */
#define T_ScrFlagStore_ClearStrings_next_MEMBERS \
    u8 p0[0x8]; \
    struct T_ScrValue_SaveHsl_obj *f8; \
    u8 pC[0x8]; \
    struct T_ScrFlagStore_ClearStrings_next *f14;
typedef struct T_ScrFlagStore_ClearStrings_next { T_ScrFlagStore_ClearStrings_next_MEMBERS } T_ScrFlagStore_ClearStrings_next;
/* T_ScrFlagStore_GetSaveSize_node: pointer type inferred from use (tinf): ScrFlagStore_GetSaveSize:node */
#define T_ScrFlagStore_GetSaveSize_node_MEMBERS \
    u8 p0[0x8]; \
    struct T_ScrFlagStore_GetSaveSize_node_f8 *f8; \
    u8 pC[0x8]; \
    void *f14;
typedef struct T_ScrFlagStore_GetSaveSize_node { T_ScrFlagStore_GetSaveSize_node_MEMBERS } T_ScrFlagStore_GetSaveSize_node;
/* T_ScrFlagStore_Save_end: first parameter of pointer type inferred from use (tinf): ScrFlagStore_Save:end, pointer type inferred from use (tinf): ScrFlagStore_Load:item */
#define T_ScrFlagStore_Save_end_MEMBERS \
    s32 f0; \
    s16 f4; \
    s16 f6; \
    s32 f8; \
    s32 fC;
typedef struct T_ScrFlagStore_Save_end { T_ScrFlagStore_Save_end_MEMBERS } T_ScrFlagStore_Save_end;
/* T_ScrFlagStore_Save_hdr: first parameter of pointer type inferred from use (tinf): ScrFlagStore_Save:hdr, pointer type inferred from use (tinf): ScrFlagStore_Save:p, pointer type inferred from use (tinf): ScrFlagStore_Load:base */
#define T_ScrFlagStore_Save_hdr_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct T_ScrFlagStore_Save_hdr { T_ScrFlagStore_Save_hdr_MEMBERS } T_ScrFlagStore_Save_hdr;
/* T_ScrFlagStore_Save_node: pointer type inferred from use (tinf): ScrFlagStore_Save:node */
#define T_ScrFlagStore_Save_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    struct T_ScrFlagStore_GetSaveSize_node_f8 *f8; \
    s32 fC; \
    s32 f10; \
    struct T_ScrFlagStore_Save_node *f14;
typedef struct T_ScrFlagStore_Save_node { T_ScrFlagStore_Save_node_MEMBERS } T_ScrFlagStore_Save_node;
/* T_ScrFlagStore_Save_p3: pointer type inferred from use (tinf): ScrFlagStore_Save:arg3, ScrFlagStore_Save:base */
#define T_ScrFlagStore_Save_p3_MEMBERS \
    s32 f0; \
    u32 f4; \
    u32 f8; \
    s16 fC; \
    s16 fE;
typedef struct T_ScrFlagStore_Save_p3 { T_ScrFlagStore_Save_p3_MEMBERS } T_ScrFlagStore_Save_p3;
/* T_ScrFlagStore_Load_p1: pointer type inferred from use (tinf): ScrFlagStore_Load:arg1 */
#define T_ScrFlagStore_Load_p1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8;
typedef struct T_ScrFlagStore_Load_p1 { T_ScrFlagStore_Load_p1_MEMBERS } T_ScrFlagStore_Load_p1;
/* S_PushFloat8009B1B0_p: pointer type inferred from use (tinf): PushFloat8009B1B0:p */
#define S_PushFloat8009B1B0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T_ScrValue_SaveHsl_obj *f8; \
    f32 fC; \
    s32 f10;
typedef struct S_PushFloat8009B1B0_p { S_PushFloat8009B1B0_p_MEMBERS } S_PushFloat8009B1B0_p;
/* S_PushString8009B1B0_p: pointer type inferred from use (tinf): PushString8009B1B0:p */
#define S_PushString8009B1B0_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T_ScrValue_SaveHsl_obj *f8; \
    u8 pC[0x4]; \
    s32 f10;
typedef struct S_PushString8009B1B0_p { S_PushString8009B1B0_p_MEMBERS } S_PushString8009B1B0_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_ScrFlagStore_GetSaveSize_node_f8 T_ScrFlagStore_GetSaveSize_node_f8;
typedef struct T_ScrFlagStore_Load_entry T_ScrFlagStore_Load_entry;
#define T_ScrFlagStore_GetSaveSize_node_f8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    char fC[1];
struct T_ScrFlagStore_GetSaveSize_node_f8 { T_ScrFlagStore_GetSaveSize_node_f8_MEMBERS };
#define T_ScrFlagStore_Load_entry_MEMBERS \
    s32 f0; \
    u8 p4[0xC];
struct T_ScrFlagStore_Load_entry { T_ScrFlagStore_Load_entry_MEMBERS };

typedef struct Entry8009BC { s32 key0; s32 key4; T_ScrValue_SaveHsl_obj *obj; s32 fC; s32 f10; struct Entry8009BC *next; } Entry8009BC;

#include "cls/Variant.h"

M2C_UNK IzFree(void*,M2C_UNK);

static inline void VariantRelease(Variant *v) {
 if (&v->obj != 0 && v->obj != 0) { T_ScrValue_SaveHsl_obj *obj =v->obj; s32 n=obj->f8-1; obj->f8=n; if(n==0) { extern M2C_UNK IzFree(void *, M2C_UNK); IzFree(obj,0); } }
}

extern s32 gIzEmptyString;

static inline f32 VariantFormatFloat(Variant *v) {

if(v->type==0)return (f32)v->value.i;
if(v->type==1)return v->value.f;
return 0.0f;
}
static inline const char *VariantFormatString(Variant *v) {
extern u8 lbl_8056ED60[8];
if(v->type!=2)return (const char *)lbl_8056ED60;
if(v->obj)return (const char *)v->obj+12;
return (const char *)gIzEmptyString;
}
static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}
extern u8 lbl_8056ED60[8];

static inline u32 Swap32(u32 v) {
    return SWV_SWAP32(v, ((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000)));
}

static inline s32 ScriptEntryName(T_ScrValue_SaveHsl_obj *entry) {
    if (entry != NULL) {
        return (s32) entry->fC;
    }
    return gIzEmptyString;
}

void GnkDelete();

u32 strlen(const char *);

static inline void PushInt8009B1B0(T_ScrValue_SaveHsl_p *root,s32 value) {
 void *IzHslElement_AddChild(void*);
 T_ScrValue_SaveHsl_p *p =IzHslElement_AddChild(root); T_ScrValue_SaveHsl_obj *obj;
 p->f4=0;p->f10=0;p->fC=value;
 obj=p->f8;
 if(obj && --obj->f8==0)IzFree(obj,0);
 p->f8=0;
}

static inline void PushFloat8009B1B0(T_ScrValue_SaveHsl_p *root,f32 value) {
 void *IzHslElement_AddChild(void*);
 S_PushFloat8009B1B0_p *p =IzHslElement_AddChild(root); T_ScrValue_SaveHsl_obj *obj;
 p->f4=0;p->f10=1;p->fC=value;
 obj=p->f8;if(obj && --obj->f8==0)IzFree(obj,0);
 p->f8=0;
}
static inline void PushString8009B1B0(T_ScrValue_SaveHsl_p *root,const char *str) {
 void *IzHslElement_AddChild(void*);s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
 S_PushString8009B1B0_p *p =IzHslElement_AddChild(root); T_ScrValue_SaveHsl_obj *obj;s32 len;
 p->f4=0;p->f10=2;
 obj=p->f8;if(obj && --obj->f8==0)IzFree(obj,0);
 if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)obj=0;else obj=(void*)IzStringRep_Create(&p->f8,str,len,0);p->f8=obj;}else p->f8=0;
}

static inline void *StrRef_create(void **self,const char *s,s32 len) {
 s32 IzStringRep_Create(void *,const char *,s32,M2C_UNK);
 if(!s || len<=0)return 0;
 return (void *)IzStringRep_Create(self,s,len,0);
}
static inline void StrRef_init(void **self, const char *s) {
    s32 IzStringRep_Create(void *, const char *, s32, M2C_UNK);
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *s != 0;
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
    T_ScrValue_SaveHsl_obj *obj;

    obj = *self;
    if (obj != NULL) {
        count = obj->f8 - 1;
        obj->f8 = count;
        if (count == 0) {
            IzFree(obj, 0);
        }
    }
}

M2C_UNK ScrValue_Assign(s32 arg0, Variant *arg1);

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct Str803B8A98 {
    /* 0x000 */ char s0[0x3]; /* "%d" */
    /* 0x003 */ char s3[0x3]; /* "%f" */
    /* 0x006 */ char s6[0x5]; /* "\"%s\"" */
    /* 0x00B */ char sB[0x8]; /* "(ERROR)" */
    /* 0x013 */ char s13[0xE]; /* "Fatal Error!!" */
    /* 0x021 */ char s21[0x1E]; /* "[ERR][Flag] save data invalid" */
    /* 0x03F */ u8 pad3F[0x1];
} Str803B8A98;
void ScrValue_ToString(void **arg0,Variant *value) {
Variant *arg1=value;
M2C_UNK IzString_Format(void **,const char *,...);
s32 IzStringRep_Create(void *,const char *,s32,M2C_UNK);
extern Str803B8A98 lbl_803B8A98;
const char *p;void *result; T_ScrValue_SaveHsl_obj *obj;s32 n;
*arg0=0;
if(arg1->type==0)goto c0;
if(arg1->type==1)goto c1;
if(arg1->type==2)goto c2;
goto def;
c0: IzString_Format(arg0,lbl_803B8A98.s0,VariantInt(arg1));goto done;
c1: IzString_Format(arg0,lbl_803B8A98.s3,VariantFormatFloat(arg1));goto done;
c2: IzString_Format(arg0,lbl_803B8A98.s6,VariantFormatString(arg1));goto done;
def: p=lbl_803B8A98.sB;obj=*arg0;
if(obj){if(--obj->f8==0)IzFree(obj,0);}
if(p && *(s8 *)p){n=strlen(p);result=StrRef_create(arg0,p,n);*arg0=result;}else *arg0=0;
done:;
}

void ScrValue_SaveHsl(const Variant *arg0,void *arg1,const char *arg2) {
 void *IzHslElement_AddChild(void*);s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
 Variant *self=(Variant *)arg0;
 T_ScrValue_SaveHsl_p *root; T_ScrValue_SaveHsl_p *p; T_ScrValue_SaveHsl_obj *obj;
 s32 value,len;
 f32 f;
 const char *str;
 root=IzHslElement_AddChild(arg1);p=root;
 p->f4=1;p->f10=2;
 obj=p->f8;if(obj && --obj->f8==0)IzFree(obj,0);
 if(arg2 && *(s8*)arg2) {len=strlen(arg2);if(!arg2 || len<=0)obj=0;else obj=(void*)IzStringRep_Create(&p->f8,arg2,len,0);p->f8=obj;}else p->f8=0;
 if(self->type==0)goto c0; /* goto ladder: a switch compiles to a different compare sequence */
 if(self->type==1)goto c1;
 if(self->type==2)goto c2;
 return;
 c0: {
 PushInt8009B1B0(root,VariantInt(self));
 return; }
 c1: {
 PushFloat8009B1B0(root,VariantFormatFloat(self));
 return; }
 c2: {
 PushString8009B1B0(root,VariantFormatString(self));
 PushInt8009B1B0(root,self->unk8);
 value=arg0->unkC;
 p=IzHslElement_AddChild(root);
 p->f4=0;p->f10=0;p->fC=value;
 obj=p->f8;if(obj && --obj->f8==0)IzFree(obj,0);
 p->f8=0;
 }
}

#pragma pop

void ScrValue_LoadHsl(Variant *arg0, void *arg1) {
typedef struct { s32 hi, lo; } PairB5;
typedef union { u64 v; PairB5 i; } ValB5;
u64 IzHslNode_GetChild(void *, s32);
u64 IzHslNode_GetValue(ValB5 *);
u64 IzHslNode_GetNext(ValB5 *);
ValB5 x;
ValB5 val;
ValB5 t0;
ValB5 t1;
ValB5 t2;
ValB5 t3;
ValB5 t4;
ValB5 t5;
void *s;
T_ScrValue_SaveHsl_obj *o;
t0.v = IzHslNode_GetChild(arg1, 0); x = t0;
t1.v = IzHslNode_GetValue(&x); val = t1;
switch (val.i.hi) {
case 0:
arg0->value.i = val.i.lo;
arg0->type = 0;
StrRef_release(&arg0->obj);
arg0->obj = NULL;
break;
case 1:
arg0->value.f = *(f32 *)&val.i.lo;
arg0->type = 1;
StrRef_release(&arg0->obj);
arg0->obj = NULL;
break;
case 2:
StrRef_init(&s, (const char *)val.i.lo);
StrRef_release(&arg0->obj);
o = s;
if (o != NULL) o->f8++;
arg0->obj = o;
arg0->unk8 = 0;
arg0->unkC = 0;
arg0->type = 2;
StrRef_release(&s);
t2.v = IzHslNode_GetNext(&x); x = t2;
t3.v = IzHslNode_GetValue(&x);
arg0->unk8 = t3.i.lo;
t4.v = IzHslNode_GetNext(&x); x = t4;
t5.v = IzHslNode_GetValue(&x);
arg0->unkC = t5.i.lo;
break;
}
}

void ScrFlagStore_Read(Variant *arg0,T_ScrFlagStore_Write_arg0 *arg1,s32 arg2,s32 arg3) {
s32 ScrFlagStore_GetType(void*,s32,s32);
void *ScrFlagStore_FindString(T_ScrFlagStore_Write_arg0 *,s32,s32);
void *CipherStore_Get(void*,s32,s32);
s32 CipherValue_GetInt(void*);
f32 CipherValue_GetFloat(void*);
M2C_UNK ScrValue_Assign(s32,Variant*);
Variant v;
T_ScrFlagStore_Read_entry *entry; T_ScrValue_SaveHsl_obj *obj;
s32 i;
f32 f;
switch(ScrFlagStore_GetType(arg1,arg2,arg3)) {
case 0:
i=CipherValue_GetInt(CipherStore_Get(arg1,arg2,arg3));
arg0->obj=NULL; arg0->value.i=i; arg0->type=0;
break;
case 1:
f=CipherValue_GetFloat(CipherStore_Get(arg1,arg2,arg3));
arg0->obj=NULL; arg0->value.f=f; arg0->type=1;
break;
case 2:
entry=ScrFlagStore_FindString(arg1,arg2,arg3);
v.obj=NULL;
{ obj=v.obj; if(obj!=NULL) { if(--obj->f8==0) IzFree(obj,0); } }
obj=entry->f8;
if(obj) ++obj->f8;
v.obj=obj;
v.unk8=0; v.unkC=0; v.type=2;
v.unk8=entry->fC;
v.unkC=entry->f10;
arg0->obj=NULL;
ScrValue_Assign((s32)arg0,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { if(--obj->f8==0) IzFree(obj,0); } }
break;
default:
arg0->obj=NULL; arg0->value.i=0; arg0->type=0;
break;
}
}

typedef struct Vfn_8009B8D8_arg0 { u8 p0[0xC]; Entry8009BC*fC; } Vfn_8009B8D8_arg0;
void ScrFlagStore_Write(Vfn_8009B8D8_arg0 *arg0,s32 arg1,s32 arg2,Variant *arg3) {
s32 ScrFlagStore_GetType(void*,s32,s32);void ScrFlagStore_RemoveString(Vfn_8009B8D8_arg0 *,s32,s32);void *ScrFlagStore_FindString(T_ScrFlagStore_Write_arg0 *,s32,s32);
void *GnkNew(s32);void CipherValue_Init(void*);void CipherValue_SetInt(void*,s32);void CipherValue_SetFloat(void*,f32);void CipherValue_SetRaw(void*,const char*);void CipherStore_Set(void*,s32,s32,void*);
s32 IzStringRep_Create(void*,const char*,s32,M2C_UNK);
u32 a[2],b[2],c[2];s32 integer;f32 real;Entry8009BC *entry,*created;const char *str;void *result; T_ScrValue_SaveHsl_obj *obj;s32 count,len;
switch(arg3->type) {
case 0:
if(ScrFlagStore_GetType(arg0,arg1,arg2)==2)ScrFlagStore_RemoveString(arg0,arg1,arg2);
integer=VariantInt(arg3);CipherValue_Init(a);CipherValue_SetInt(a,integer);CipherStore_Set(arg0,arg1,arg2,a);break;
case 1:
if(ScrFlagStore_GetType(arg0,arg1,arg2)==2)ScrFlagStore_RemoveString(arg0,arg1,arg2);
real=VariantFormatFloat(arg3);CipherValue_Init(b);CipherValue_SetFloat(b,real);CipherStore_Set(arg0,arg1,arg2,b);break;
case 2:
entry=ScrFlagStore_FindString((void*)arg0,arg1,arg2);
if(!entry){created=GnkNew(0x18);if(created)created->obj=0;created->key0=arg1;entry=created;created->key4=arg2;created->next=(arg0->fC);arg0->fC=created;}
str=VariantFormatString(arg3);
obj=entry->obj;if(obj){count=obj->f8-1;obj->f8=count;if(count==0)IzFree(obj,0);}
if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)result=0;else result=(void*)IzStringRep_Create(&entry->obj,str,len,0);entry->obj=result;}else entry->obj=0;
entry->fC=arg3->unk8;entry->f10=arg3->unkC;
str=(const char*)ScriptEntryName(entry->obj);CipherValue_Init(c);CipherValue_SetRaw(c,str);CipherStore_Set(arg0,arg1,arg2,c);break;
}
}
s32 ScrFlagStore_GetType(void *arg0, s32 arg1, s32 arg2);
s32 ScrFlagStore_GetType(void *arg0, s32 arg1, s32 arg2) {
    u16 CipherStore_GetType(void *, s32, s32);

    switch (CipherStore_GetType(arg0, arg1, arg2)) {
    case 0xE6CD:
        return 0;
    case 0xEFE8:
        return 1;
    case 0x59EF:
        return 2;
    default:
        return 3;
    }
}

void ScrFlagStore_ClearStrings(T_ScrFlagStore_ClearStrings_arg0 *arg0) {
    void GnkDelete();
    M2C_UNK IzFree(void *, M2C_UNK);
    T_ScrFlagStore_ClearStrings_next *node;
    T_ScrFlagStore_ClearStrings_next *next;
    T_ScrValue_SaveHsl_obj *ref;
    s32 count;

    node = arg0->fC;
    while (node != NULL) {
        next = node->f14;
        if (node != NULL) {
            if ((s32) node + 8 != 0) {
                ref = node->f8;
                if (ref != NULL) {
                    count = ref->f8 - 1;
                    ref->f8 = count;
                    if (count == 0) {
                        IzFree(ref, 0);
                    }
                }
            }
            GnkDelete(node);
        }
        node = next;
    }
    arg0->fC = NULL;
}

void ScrFlagStore_RemoveString(Vfn_8009B8D8_arg0 *arg0,s32 arg1,s32 arg2);
void ScrFlagStore_RemoveString(Vfn_8009B8D8_arg0 *arg0,s32 arg1,s32 arg2) {
void GnkDelete();
Entry8009BC *prev=NULL;
Entry8009BC *p=(arg0->fC);
while(p) {
if(p->key0==arg1 && p->key4==arg2) {
if(!prev) {
arg0->fC=p->next;
if(p) { if(&p->obj) {T_ScrValue_SaveHsl_obj *obj = p->obj; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } GnkDelete(p); }
p=(arg0->fC);
} else {
prev->next=p->next;
if(p) { if(&p->obj) {T_ScrValue_SaveHsl_obj *obj = p->obj; if(obj) { s32 count=obj->f8-1; obj->f8=count; if(count==0) IzFree(obj,0); } } GnkDelete(p); }
p=prev->next;
}
} else { prev=p; p=p->next; }
}
}

void * ScrFlagStore_FindString(T_ScrFlagStore_Write_arg0 *arg0, s32 arg1, s32 arg2);
void *ScrFlagStore_FindString(T_ScrFlagStore_Write_arg0 *arg0, s32 arg1, s32 arg2) {
    T_ScrFlagStore_Read_entry *p;

    p = arg0->fC;
    while (p != NULL) {
        if (p->f0 == arg1 && p->f4 == arg2) {
            return p;
        }
        p = p->f14;
    }
    return NULL;
}

s32 ScrFlagStore_GetSaveSize(T_ScrFlagStore_GetSaveSize_arg0 *arg0, s32 *arg1, s32 arg2) {
    s32 CipherStore_GetSaveSize(void *, s32);
    s32 *p;
    s32 i;
    s32 size;
    T_ScrFlagStore_GetSaveSize_node *node;
    T_ScrFlagStore_GetSaveSize_node_f8 *str;
    s32 len;

    p = arg1;
    size = (arg2 * 0x10) + 0x20;
    for (i = 0; i < arg2; i++) {
        size += CipherStore_GetSaveSize(arg0, *p);
        p++;
    }
    for (node = arg0->fC; node != NULL; node = node->f14) {
        str = node->f8;
        size += 0x10;
        if (str != NULL) {
            len = str->f4;
        } else {
            len = 0;
        }
        size += len + 1;
    }
    return (size + 0xF) & ~0xF;
}

s32 ScrFlagStore_Save(T_ScrFlagStore_Save_arg0 *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4) {
    M2C_UNK GnkErrorf(const char *, ...);
    s32 CipherStore_GetCount(void *, s32);
    s32 CipherStore_Save(void *, s32, void *, u32);
    M2C_UNK IzMemCopy(s32, void *, u32);
    T_ScrFlagStore_Save_end *rec;
    extern Str803B8A98 lbl_803B8A98;
    extern s32 gIzEmptyString;
    T_ScrFlagStore_Save_p3 *base = arg3;
    T_ScrFlagStore_Save_hdr *hdr = (T_ScrFlagStore_Save_hdr *)(base + 1); /* the block after the chunk header */
    T_ScrFlagStore_Save_node *node;
    s32 k;
    const s32 *keyp = arg1;
    s32 i;
    T_ScrFlagStore_Save_hdr *p = hdr + 1;
    u8 *end;
    T_ScrFlagStore_GetSaveSize_node_f8 *str;
    s32 len;
    s32 size;
    s32 n;
    s32 j;
    s32 aligned;
    u8 *q;

    base->f0 = SWV_FOURCC(0x53464C47);
    base->f8 = SWV_FOURCC(0x10000000);
    base->fE = 0;
    base->fC = 0;
    hdr->f0 = ((u8 *)p) - ((u8 *)hdr);
    hdr->f4 = arg2;
    end = ((u8 *)p) + arg2 * 0x10;
    for (i = 0; i < arg2; i++) {
        p->f0 = end - ((u8 *)hdr);
        p->f4 = *keyp;
        p->f8 = CipherStore_GetCount(arg0, p->f4);
        p->fC = 0;
        end += CipherStore_Save(arg0, *keyp, end, arg4);
        p++;
        keyp++;
    }
    hdr->f8 = end - ((u8 *)hdr);
    hdr->fC = 0;
    node = arg0->fC;
    while (node != NULL) {
        hdr->fC++;
        node = node->f14;
    }
    q = end + hdr->fC * 0x10;
    rec = (T_ScrFlagStore_Save_end *)end;
    node = arg0->fC;
    for (k = 0; k < hdr->fC; k++) {
        rec->f0 = q - ((u8 *)hdr);
        rec->f4 = node->f0;
        rec->f6 = node->f4;
        rec->f8 = node->fC;
        rec->fC = node->f10;
        str = node->f8;
        len = (str != NULL ? str->f4 : 0) + 1;
        IzMemCopy((s32)q, str != NULL ? (void *)str->fC : gIzEmptyString, len);
        node = node->f14;
        q += len;
        rec++;
    }
    size = q - ((u8 *)hdr);
    aligned = (size + 0xF) & ~0xF;
    n = aligned - size;
    for (j = 0; j < n; j++) {
        q[j] = 0;
    }
    base->f4 = Swap32(aligned);
    if (arg4 < Swap32(base->f4) + Swap32(base->f8)) {
        GnkErrorf(lbl_803B8A98.s13);
    }
    return Swap32(base->f4) + Swap32(base->f8);
}

s32 ScrFlagStore_Load(Vfn_8009B8D8_arg0 *arg0,T_ScrFlagStore_Load_p1 *arg1) {
 M2C_UNK GnkErrorf(const char *,...);
 s32 CipherStore_Load(s32,void *);
 void ScrFlagStore_Write(Vfn_8009B8D8_arg0 *,s32,s32,Variant *);
 extern Str803B8A98 lbl_803B8A98;
 Variant v;
 void *str;
 s32 j;
 T_ScrFlagStore_Save_hdr *base; T_ScrFlagStore_Save_end *item; T_ScrFlagStore_Load_entry *entry;
 s32 i;
 T_ScrValue_SaveHsl_obj *obj;
 if(arg1->f0!=SWV_FOURCC(0x53464C47)) {GnkErrorf(lbl_803B8A98.s21);return 0;}
 base=(T_ScrFlagStore_Save_hdr *)((u8 *)arg1+Swap32(arg1->f8));
 item=(T_ScrFlagStore_Save_end *)(((u8 *)base)+base->f8);
 entry=(T_ScrFlagStore_Load_entry *)(((u8 *)base)+base->f0);
 for(i=0;i<base->f4;entry++,i++) {
 if(!CipherStore_Load((s32)arg0,((u8 *)base)+entry->f0)) {GnkErrorf(lbl_803B8A98.s21);return 0;}
 }
 j=0;
 if(base->fC>0) {
 for(;j<base->fC;item++,j++) {
 v.obj=NULL;v.value.i=0;v.type=0;
 StrRef_init(&str,(char *)base+item->f0);
 StrRef_release(&v.obj);
 obj=str;
 if(obj) obj->f8++;
 v.obj=obj;v.unk8=0;v.unkC=0;v.type=2;
 StrRef_release(&str);
 v.unk8=item->f8;
 v.unkC=item->fC;
 ScrFlagStore_Write(arg0,item->f4,item->f6,&v);
 VariantRelease(&v);
 }
 }
 return 1;
}

s32 ScrFlagStore_Verify(void *arg0, u32 *arg1) {
    extern Str803B8A98 lbl_803B8A98;
    M2C_UNK GnkErrorf(const char *, ...);
    s32 CipherStore_Verify(void *, void *);
    u32 v;
    T_ScrFlagStore_Load_entry *p;
    s32 i;
    T_ScrFlagStore_GetSaveSize_node_f8 *hdr;

    if (*arg1 != SWV_FOURCC(0x53464C47)) {
        GnkErrorf(lbl_803B8A98.s21);
        return 0;
    }
    v = arg1[2];
    hdr = (T_ScrFlagStore_GetSaveSize_node_f8 *)((u8 *)arg1 + SWV_SWAP32(v, (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)))));
    p = (T_ScrFlagStore_Load_entry *)(((u8 *)hdr) + hdr->f0);
    for (i = 0; i < hdr->f4; i++) {
        if (CipherStore_Verify(arg0, ((u8 *)hdr) + p->f0) == 0) {
            GnkErrorf(lbl_803B8A98.s21);
            return 0;
        }
        p++;
    }
    return 1;
}

M2C_UNK IzMemCopy(s32, void *, u32);

s32 GnkErrorf(const char *,...);

/* .rodata 803B8A98-803B8AD8 */
__declspec(section ".rodata") Str803B8A98 lbl_803B8A98 = {
    "%d",
    "%f",
    "\"%s\"",
    "(ERROR)",
    "Fatal Error!!",
    "[ERR][Flag] save data invalid"
};
