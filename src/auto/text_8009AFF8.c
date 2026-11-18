/* Functions from 0x8009AFF8 to 0x8009CC28, a part of text_80098F00.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct ScriptProperty { void *str; s32 value,type; } ScriptProperty;
extern const u8 lbl_80571B80[8];
extern const s32 lbl_80575CA0[2];
extern void *memset(void *, int, unsigned long);
#pragma function_align 4
typedef const void *Arg8009D604;
typedef struct Entry8009BC { s32 key0, key4; void *obj; u8 padC[8]; struct Entry8009BC *next; } Entry8009BC;
typedef struct {
    u8 unk00[0x14];
    u8 unk14[0x288];
    void *unk29C;
    void *unk2A0;
    u8 unk2A4[0xC];
    void *unk2B0;
} Obj;

typedef struct A2A0Node { s32 unk0; s32 unk4; void *unk8; s32 unkC; } A2A0Node;


typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;
static inline Variant *VariantInitInt(Variant *v,s32 value) {
 v->obj=0;v->value.i=value;v->type=0;return v;
}
#pragma cplusplus on
extern "C" M2C_UNK fn_8037D0E8(void*,M2C_UNK);
struct VariantBool {
 Variant data;
 VariantBool(s32 v) {data.obj=0;data.value.i=v;data.type=0;}
 ~VariantBool() {
  if(&data.obj!=0 && data.obj!=0) {
   void *p=data.obj;s32 n=M2C_FIELD(p,s32*,8)-1;
   M2C_FIELD(p,s32*,8)=n;
   if(n==0) fn_8037D0E8(p,0);
  }
 }
};
#pragma cplusplus reset
static inline void VariantRelease(Variant *v) {
 if (&v->obj != 0 && v->obj != 0) { void *obj=v->obj; s32 n=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=n; if(n==0) { extern M2C_UNK fn_8037D0E8(void *, M2C_UNK); fn_8037D0E8(obj,0); } }
}
static inline s32 Variant_GetInt(const Variant *v) {
 if(v->type == 0) return v->value.i;
 if(v->type == 1) return (s32)v->value.f;
 return 0;
}

extern s32 lbl_8056FC10;
static inline f32 VariantFloat(Variant *v) {

if(v->type==0) return (f32)v->value.i;
if(v->type==1) return v->value.f;
return 0.0f;
}
static inline f32 VariantFormatFloat(Variant *v) {

if(v->type==0)return (f32)v->value.i;
if(v->type==1)return v->value.f;
return 0.0f;
}
static inline const char *VariantFormatString(Variant *v) {
extern u8 lbl_8056ED60[8];
if(v->type!=2)return (const char *)lbl_8056ED60;
if(v->obj)return (const char *)v->obj+12;
return (const char *)lbl_8056FC10;
}
static inline s32 VariantInt(Variant *v) {
if(v->type==0) return v->value.i;
if(v->type==1) return (s32)v->value.f;
return 0;
}
extern u8 lbl_8056ED60[8];

static inline u32 Swap32(u32 v) {
    return ((v >> 24) | ((v >> 8) & 0xFF00)) | ((v << 24) | ((v << 8) & 0xFF0000));
}

static inline s32 ScriptEntryName(void *entry) {
    if (entry != NULL) {
        return (s32) entry + 0xC;
    }
    return lbl_8056FC10;
}

typedef struct {
    s32 unk0;
    s32 unk4;
} ScrKey;

#pragma cplusplus on
struct ScriptDispatch {
 virtual void v0();
 virtual void finish();
 virtual ScriptDispatch *create();
};
struct ScrObj {
    virtual ~ScrObj();
};
struct ScrTable {
    virtual void v0();
    virtual u16 *data();
};
extern "C" void fn_8000D810();
#pragma cplusplus reset

u32 strlen(const char *);
M2C_UNK fn_8037D0E8(void *, M2C_UNK);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void *StrRef_appendRange(void **self,void *p,const char *text,s32 len) {
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
void *fn_803ACF1C(void*,void*,const char*,s32);
void *result;
if(!text || len<=0) return p;
if(!p) result=(void*)fn_803ACD98(self,text,len,0);
else result=fn_803ACF1C(self,p,text,len);
return result;
}
static inline void StrRef_appendText(void **self,const char *text) {
if(text && *(const s8*)text) { s32 len=strlen(text); *self=StrRef_appendRange(self,*self,text,len); }
}
static inline void StrRef_appendRef(void **self,void **source) {
void *p=*self;
if(p && M2C_FIELD(p,s32*,4)>0) {
void *other=*source;
s32 len=other?M2C_FIELD(other,s32*,4):0;
const char *text=other?(const char*)other+12:(const char*)lbl_8056FC10;
*self=StrRef_appendRange(self,p,text,len);
} else {
void *other=*source;
if(other)M2C_FIELD(other,s32*,8)++;
*self=other;
}
}
#pragma pop

static inline void PushInt8009B1B0(void *root,s32 value) {
 void *fn_803AF448(void*);
 void *p=fn_803AF448(root),*obj;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=0;M2C_FIELD(p,s32*,12)=value;
 obj=M2C_FIELD(p,void**,8);
 if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
}

static inline void PushIntRev8009B1B0(s32 value,void *root) {
 void *fn_803AF448(void*);
 void *p=fn_803AF448(root),*obj;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=0;M2C_FIELD(p,s32*,12)=value;
 obj=M2C_FIELD(p,void**,8);
 if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
}

static inline void PushFloat8009B1B0(void *root,f32 value) {
 void *fn_803AF448(void*);
 void *p=fn_803AF448(root),*obj;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=1;M2C_FIELD(p,f32*,12)=value;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
}
static inline void PushString8009B1B0(void *root,const char *str) {
 void *fn_803AF448(void*);s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
 void *p=fn_803AF448(root),*obj;s32 len;
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=2;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)obj=0;else obj=(void*)fn_803ACD98((u8*)p+8,str,len,0);M2C_FIELD(p,void**,8)=obj;}else M2C_FIELD(p,void**,8)=0;
}

static inline void *StrRef_create(void **self,const char *s,s32 len) {
 s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
 if(!s || len<=0)return 0;
 return (void *)fn_803ACD98(self,s,len,0);
}
static inline void StrRef_init(void **self, const char *s) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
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
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *)ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    void *obj;

    obj = *self;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

void fn_80098F00(void *arg0);

void fn_80098F10(void *arg0, s32 arg1, s32 arg2);

u32 fn_80098F58(void *arg0);

u16 fn_80098F94(void *arg0);

void fn_80098FC8(void *arg0);

void fn_80098FDC(void *arg0, s32 arg1, s32 arg2);

s32 fn_80098FE8(const void *arg0, s32 arg1);

void fn_80099060(s32 *arg0);

void fn_8009906C(s32 *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80099074(s32 *arg0, s32 arg1);
#pragma dont_inline reset

#pragma use_lmw_stmw on
s32 fn_800990F8(s32 *arg0, s32 arg1);
#pragma use_lmw_stmw reset

void fn_800991B0(void *arg0);

void * fn_800991C0(void *arg0, s32 arg1);

void fn_80099200(void *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_8009920C(void **arg0,s32 arg1);
#pragma use_lmw_stmw reset

void fn_800994A0(void **arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_80099690(void **arg0,s32 arg1,s32 arg2);

s32 fn_80099864(s32 *arg0);

#pragma push
#pragma dont_inline on
s32 fn_800998A0(s32 *arg0, u32 *arg1, s32 arg2);
#pragma pop
s32 fn_80099970(void *arg0, void *arg1);

s32 fn_80099A24(s32 arg0, s32 *arg1, s32 *arg2);

void * fn_80099A44(s32 arg0);

void fn_80099AA4(void **arg0, s32 arg1);

#pragma push
#pragma dont_inline on
u32 fn_80099B90(s32 arg0);
#pragma pop

s32 fn_80099BC4(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_80099BD4(void **arg0,s32 arg1);
#pragma push
#pragma auto_inline off
#pragma pop
#pragma use_lmw_stmw reset

s32 fn_80099D4C(void **arg0);

void fn_80099D68(void *arg0);

s32 * fn_80099D7C(s32 *arg0, s32 arg1);

void fn_80099DE4(s32 *arg0, s32 arg1);

void fn_80099E74(u8 **arg0, s32 arg1, s32 arg2);

s32 fn_80099EF4(void *arg0, s32 arg1);

void fn_80099F50(s32 *arg0);

#pragma push
#pragma auto_inline off
s32 fn_80099F74(void *arg0);
#pragma pop

#pragma push
s32 fn_80099F84(s32 *arg0, u32 *arg1, s32 arg2);

s32 fn_8009A06C(s32 *arg0, s32 *arg1);

#pragma pop

void * fn_8009A154(void *arg0);

void * fn_8009A1A0(void *arg0, s32 arg1);

void fn_8009A20C(void *arg0);

#pragma use_lmw_stmw on
M2C_UNK fn_8009A2A0(void *arg0, s32 arg1, s32 arg2, u8 *arg3);
#pragma use_lmw_stmw reset

void * fn_8009A3D0(void *arg0, u32 arg1);

#pragma push
#pragma global_optimizer on
#pragma opt_propagation off
void ** fn_8009A400(void *arg0, u32 arg1);
#pragma pop
void fn_8009A498(void *arg0, u32 arg1);

s32 fn_8009A554(void *arg0);

u32 fn_8009A570(void *arg0, u32 arg1);

#pragma dont_inline on
s32 fn_8009A5AC(void);

s32 fn_8009A5FC(s32 arg0, s32 arg1, s32 arg2);

u32 fn_8009A634(void *arg0);

M2C_UNK fn_8009A680(void *arg0, s32 arg1);

void * fn_8009A790(u8 *arg0, s32 arg1);

#pragma dont_inline reset
#pragma fp_contract off
void fn_8009A870(void *arg0);
#pragma fp_contract reset

void fn_8009AA64(void *arg0);

M2C_UNK fn_8009AAB0(void *arg0);

void fn_8009AB04(void *arg0);

void fn_8009AB08(void *arg0);

void fn_8009AB0C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_8009ABAC(void *arg0);

void fn_8009ABB8(void *arg0);

s32 fn_8009ABBC(void *arg0);

void fn_8009ABC4(void *arg0);

void fn_8009AC10(void);

void fn_8009AC14(void *arg0);

void fn_8009AC60(void *arg0);

M2C_UNK fn_8009AC64(void *arg0);

void fn_8009AE0C(s32 arg0);

#pragma dont_inline on
s32 fn_8009AE4C(void);

M2C_UNK fn_8009AE54(s32 arg0, Variant *arg1);

void fn_8009AEFC(Variant *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma inline_depth(1)
#pragma dont_inline off
#pragma auto_inline off
#pragma global_optimizer off
#pragma opt_propagation off
#pragma cplusplus off
void fn_8009AFF8(void **arg0,s32 value);
#pragma cplusplus reset
void fn_8009AFF8(void **arg0,s32 value) {
Variant *arg1=(Variant *)value;
M2C_UNK fn_803AC664(void **,const char *,...);
s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
extern char lbl_803B8A98[];
const char *p;void *obj,*result;s32 n;
*arg0=0;
if(arg1->type==0)goto c0;
if(arg1->type==1)goto c1;
if(arg1->type==2)goto c2;
goto def;
c0: fn_803AC664(arg0,lbl_803B8A98,VariantInt(arg1));goto done;
c1: fn_803AC664(arg0,lbl_803B8A98+3,VariantFormatFloat(arg1));goto done;
c2: fn_803AC664(arg0,lbl_803B8A98+6,VariantFormatString(arg1));goto done;
def: p=lbl_803B8A98+11;obj=*arg0;
if(obj){if(--M2C_FIELD(obj,s32 *,8)==0)fn_8037D0E8(obj,0);}
if(p && *(s8 *)p){n=strlen(p);result=StrRef_create(arg0,p,n);*arg0=result;}else *arg0=0;
done:;
}
#pragma opt_propagation reset
#pragma opt_lifetimes off
#pragma cplusplus off
void fn_8009B1B0(const Variant *arg0,void *arg1,const char *arg2);
#pragma cplusplus reset
void fn_8009B1B0(const Variant *arg0,void *arg1,const char *arg2) {
 void *fn_803AF448(void*);s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
 Variant *self=(Variant *)arg0;
 void *root,*p,*obj;
 s32 value,len;
 f32 f;
 const char *str;
 root=fn_803AF448(arg1);p=root;
 M2C_FIELD(p,s32*,4)=1;M2C_FIELD(p,s32*,0x10)=2;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 if(arg2 && *(s8*)arg2) {len=strlen(arg2);if(!arg2 || len<=0)obj=0;else obj=(void*)fn_803ACD98((u8*)p+8,arg2,len,0);M2C_FIELD(p,void**,8)=obj;}else M2C_FIELD(p,void**,8)=0;
 if(self->type==0)goto c0;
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
 p=fn_803AF448(root);
 M2C_FIELD(p,s32*,4)=0;M2C_FIELD(p,s32*,0x10)=0;M2C_FIELD(p,s32*,12)=value;
 obj=M2C_FIELD(p,void**,8);if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
 M2C_FIELD(p,void**,8)=0;
 }
}
#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma pop
#pragma push
#pragma dont_inline off

#pragma cplusplus off
void fn_8009B50C(Variant *arg0, void *arg1);
#pragma cplusplus reset
void fn_8009B50C(Variant *arg0, void *arg1) {
typedef struct { s32 hi, lo; } PairB5;
typedef union { u64 v; PairB5 i; } ValB5;
u64 fn_803AD5E0(void *, s32);
u64 fn_803AD394(ValB5 *);
u64 fn_803AD7F8(ValB5 *);
ValB5 x;
ValB5 val;
ValB5 t0;
ValB5 t1;
ValB5 t2;
ValB5 t3;
ValB5 t4;
ValB5 t5;
void *s;
void *o;
t0.v = fn_803AD5E0(arg1, 0); x = t0;
t1.v = fn_803AD394(&x); val = t1;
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
if (o != NULL) M2C_FIELD(o, s32 *, 8)++;
arg0->obj = o;
arg0->unk8 = 0;
arg0->unkC = 0;
arg0->type = 2;
StrRef_release(&s);
t2.v = fn_803AD7F8(&x); x = t2;
t3.v = fn_803AD394(&x);
arg0->unk8 = t3.i.lo;
t4.v = fn_803AD7F8(&x); x = t4;
t5.v = fn_803AD394(&x);
arg0->unkC = t5.i.lo;
break;
}
}

#pragma pop

#pragma cplusplus off
void fn_8009B748(Variant *arg0,void *arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void fn_8009B748(Variant *arg0,void *arg1,s32 arg2,s32 arg3) {
s32 fn_8009BB84(void*,s32,s32);
void *fn_8009BD7C(void*,s32,s32);
void *fn_800A97BC(void*,s32,s32);
s32 fn_800A8FE0(void*);
f32 fn_800A904C(void*);
M2C_UNK fn_8009AE54(s32,Variant*);
Variant v;
void *entry,*obj;
s32 i;
f32 f;
switch(fn_8009BB84(arg1,arg2,arg3)) {
case 0:
i=fn_800A8FE0(fn_800A97BC(arg1,arg2,arg3));
arg0->obj=NULL; arg0->value.i=i; arg0->type=0;
break;
case 1:
f=fn_800A904C(fn_800A97BC(arg1,arg2,arg3));
arg0->obj=NULL; arg0->value.f=f; arg0->type=1;
break;
case 2:
entry=fn_8009BD7C(arg1,arg2,arg3);
v.obj=NULL;
{ obj=v.obj; if(obj!=NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } }
obj=M2C_FIELD(entry,void**,8);
if(obj) ++M2C_FIELD(obj,s32*,8);
v.obj=obj;
v.unk8=0; v.unkC=0; v.type=2;
v.unk8=M2C_FIELD(entry,s32*,0xC);
v.unkC=M2C_FIELD(entry,s32*,0x10);
arg0->obj=NULL;
fn_8009AE54((s32)arg0,&v);
if(&v.obj!=NULL) { obj=v.obj; if(obj!=NULL) { if(--M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); } }
break;
default:
arg0->obj=NULL; arg0->value.i=0; arg0->type=0;
break;
}
}

#pragma dont_inline off
#pragma cplusplus off
void fn_8009B8D8(s32 arg0,s32 arg1,s32 arg2,Variant *arg3);
#pragma cplusplus reset
void fn_8009B8D8(s32 arg0,s32 arg1,s32 arg2,Variant *arg3) {
s32 fn_8009BB84(void*,s32,s32);void fn_8009BC78(void*,s32,s32);void *fn_8009BD7C(void*,s32,s32);
void *fn_8000D760(s32);void fn_800A8E30(void*);void fn_800A8F28(void*,s32);void fn_800A8F64(void*,f32);void fn_800A8FA8(void*,const char*);void fn_800A9850(void*,s32,s32,void*);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
u32 a[2],b[2],c[2];s32 integer;f32 real;Entry8009BC *entry,*created;const char *str;void *obj,*result;s32 count,len;
switch(arg3->type) {
case 0:
if(fn_8009BB84((void*)arg0,arg1,arg2)==2)fn_8009BC78((void*)arg0,arg1,arg2);
integer=VariantInt(arg3);fn_800A8E30(a);fn_800A8F28(a,integer);fn_800A9850((void*)arg0,arg1,arg2,a);break;
case 1:
if(fn_8009BB84((void*)arg0,arg1,arg2)==2)fn_8009BC78((void*)arg0,arg1,arg2);
real=VariantFormatFloat(arg3);fn_800A8E30(b);fn_800A8F64(b,real);fn_800A9850((void*)arg0,arg1,arg2,b);break;
case 2:
entry=fn_8009BD7C((void*)arg0,arg1,arg2);
if(!entry){created=fn_8000D760(0x18);if(created)created->obj=0;created->key0=arg1;entry=created;created->key4=arg2;created->next=M2C_FIELD(arg0,Entry8009BC**,0xC);M2C_FIELD(arg0,Entry8009BC**,0xC)=created;}
str=VariantFormatString(arg3);
obj=entry->obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(count==0)fn_8037D0E8(obj,0);}
if(str && *(s8*)str){len=strlen(str);if(!str || len<=0)result=0;else result=(void*)fn_803ACD98(&entry->obj,str,len,0);entry->obj=result;}else entry->obj=0;
M2C_FIELD(entry,s32*,0xC)=arg3->unk8;M2C_FIELD(entry,s32*,0x10)=arg3->unkC;
str=(const char*)ScriptEntryName(entry->obj);fn_800A8E30(c);fn_800A8FA8(c,str);fn_800A9850((void*)arg0,arg1,arg2,c);break;
}
}
#pragma dont_inline on
#pragma cplusplus off
s32 fn_8009BB84(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8009BB84(void *arg0, s32 arg1, s32 arg2) {
    u16 fn_800A9910(void *, s32, s32);

    switch (fn_800A9910(arg0, arg1, arg2)) {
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

#pragma cplusplus off
void fn_8009BBE4(void *arg0);
#pragma cplusplus reset
void fn_8009BBE4(void *arg0) {
    void fn_8000D810();
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void *node;
    void *next;
    void *ref;
    s32 count;

    node = M2C_FIELD(arg0, void **, 0xC);
    while (node != NULL) {
        next = M2C_FIELD(node, void **, 0x14);
        if (node != NULL) {
            if ((s32) node + 8 != 0) {
                ref = M2C_FIELD(node, void **, 8);
                if (ref != NULL) {
                    count = M2C_FIELD(ref, s32 *, 8) - 1;
                    M2C_FIELD(ref, s32 *, 8) = count;
                    if (count == 0) {
                        fn_8037D0E8(ref, 0);
                    }
                }
            }
            fn_8000D810(node);
        }
        node = next;
    }
    M2C_FIELD(arg0, void **, 0xC) = NULL;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_8009BC78(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
void fn_8009BC78(void *arg0,s32 arg1,s32 arg2) {
void fn_8000D810();
Entry8009BC *prev=NULL;
Entry8009BC *p=M2C_FIELD(arg0,Entry8009BC**,0xc);
while(p) {
if(p->key0==arg1 && p->key4==arg2) {
if(!prev) {
M2C_FIELD(arg0,Entry8009BC**,0xc)=p->next;
if(p) { if(&p->obj) {void *obj=p->obj; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } fn_8000D810(p); }
p=M2C_FIELD(arg0,Entry8009BC**,0xc);
} else {
prev->next=p->next;
if(p) { if(&p->obj) {void *obj=p->obj; if(obj) { s32 count=M2C_FIELD(obj,s32*,8)-1; M2C_FIELD(obj,s32*,8)=count; if(count==0) fn_8037D0E8(obj,0); } } fn_8000D810(p); }
p=prev->next;
}
} else { prev=p; p=p->next; }
}
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void * fn_8009BD7C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_8009BD7C(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0xC);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0) == arg1 && M2C_FIELD(p, s32 *, 4) == arg2) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0x14);
    }
    return NULL;
}

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_8009BDB0(void *arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8009BDB0(void *arg0, s32 *arg1, s32 arg2) {
    s32 fn_800A9B78(void *, s32);
    s32 *p;
    s32 i;
    s32 size;
    void *node;
    void *str;
    s32 len;

    p = arg1;
    size = (arg2 * 0x10) + 0x20;
    for (i = 0; i < arg2; i++) {
        size += fn_800A9B78(arg0, *p);
        p++;
    }
    for (node = M2C_FIELD(arg0, void **, 0xC); node != NULL; node = M2C_FIELD(node, void **, 0x14)) {
        str = M2C_FIELD(node, void **, 8);
        size += 0x10;
        if (str != NULL) {
            len = M2C_FIELD(str, s32 *, 4);
        } else {
            len = 0;
        }
        size += len + 1;
    }
    return (size + 0xF) & ~0xF;
}

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma cplusplus off
s32 fn_8009BE50(void *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4);
#pragma cplusplus reset
s32 fn_8009BE50(void *arg0, const s32 *arg1, s32 arg2, void *arg3, u32 arg4) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    s32 fn_800A9A44(void *, s32);
    s32 fn_800A9BEC(void *, s32, void *, u32);
    M2C_UNK fn_8037EDD0(s32, void *, u32);
    extern char lbl_803B8A98[];
    extern s32 lbl_8056FC10;
    u8 *base = (u8 *)arg3;
    u8 *hdr = base + 0x10;
    void *node;
    s32 k;
    const s32 *keyp = arg1;
    s32 i;
    u8 *p = hdr + 0x10;
    u8 *end;
    void *str;
    s32 len;
    s32 size;
    s32 n;
    s32 j;
    s32 aligned;
    u8 *q;

    M2C_FIELD(base, s32 *, 0) = 0x53464C47;
    M2C_FIELD(base, s32 *, 8) = 0x10000000;
    M2C_FIELD(base, s16 *, 0xE) = 0;
    M2C_FIELD(base, s16 *, 0xC) = 0;
    M2C_FIELD(hdr, s32 *, 0) = p - hdr;
    M2C_FIELD(hdr, s32 *, 4) = arg2;
    end = p + arg2 * 0x10;
    for (i = 0; i < arg2; i++) {
        M2C_FIELD(p, s32 *, 0) = end - hdr;
        M2C_FIELD(p, s32 *, 4) = *keyp;
        M2C_FIELD(p, s32 *, 8) = fn_800A9A44(arg0, M2C_FIELD(p, s32 *, 4));
        M2C_FIELD(p, s32 *, 0xC) = 0;
        end += fn_800A9BEC(arg0, *keyp, end, arg4);
        p += 0x10;
        keyp++;
    }
    M2C_FIELD(hdr, s32 *, 8) = end - hdr;
    M2C_FIELD(hdr, s32 *, 0xC) = 0;
    node = M2C_FIELD(arg0, void **, 0xC);
    while (node != NULL) {
        M2C_FIELD(hdr, s32 *, 0xC)++;
        node = M2C_FIELD(node, void **, 0x14);
    }
    q = end + M2C_FIELD(hdr, s32 *, 0xC) * 0x10;
    node = M2C_FIELD(arg0, void **, 0xC);
    for (k = 0; k < M2C_FIELD(hdr, s32 *, 0xC); k++) {
        M2C_FIELD(end, s32 *, 0) = q - hdr;
        M2C_FIELD(end, s16 *, 4) = M2C_FIELD(node, s32 *, 0);
        M2C_FIELD(end, s16 *, 6) = M2C_FIELD(node, s32 *, 4);
        M2C_FIELD(end, s32 *, 8) = M2C_FIELD(node, s32 *, 0xC);
        M2C_FIELD(end, s32 *, 0xC) = M2C_FIELD(node, s32 *, 0x10);
        str = M2C_FIELD(node, void **, 8);
        len = (str != NULL ? M2C_FIELD(str, s32 *, 4) : 0) + 1;
        fn_8037EDD0((s32)q, str != NULL ? (void *)((u8 *)str + 0xC) : (void *)lbl_8056FC10, len);
        node = M2C_FIELD(node, void **, 0x14);
        q += len;
        end += 0x10;
    }
    size = q - hdr;
    aligned = (size + 0xF) & ~0xF;
    n = aligned - size;
    for (j = 0; j < n; j++) {
        q[j] = 0;
    }
    M2C_FIELD(base, u32 *, 4) = Swap32(aligned);
    if (arg4 < Swap32(M2C_FIELD(base, u32 *, 4)) + Swap32(M2C_FIELD(base, u32 *, 8))) {
        fn_8000ED4C(lbl_803B8A98 + 0x13);
    }
    return Swap32(M2C_FIELD(base, u32 *, 4)) + Swap32(M2C_FIELD(base, u32 *, 8));
}
#pragma dont_inline on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma cplusplus off
s32 fn_8009C12C(void *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_8009C12C(void *arg0,s32 arg1) {
 M2C_UNK fn_8000ED4C(const char *,...);
 s32 fn_800A9D0C(s32,void *);
 void fn_8009B8D8(s32,s32,s32,Variant *);
 extern char lbl_803B8A98[];
 Variant v;
 void *str;
 s32 j;
 u8 *base,*item,*entry;
 s32 i;
 void *obj;
 if(M2C_FIELD(arg1,u32 *,0)!=0x53464C47) {fn_8000ED4C((char *)lbl_803B8A98+0x21);return 0;}
 base=(u8 *)arg1+Swap32(M2C_FIELD(arg1,u32 *,8));
 item=base+M2C_FIELD(base,s32 *,8);
 entry=base+M2C_FIELD(base,s32 *,0);
 for(i=0;i<M2C_FIELD(base,s32 *,4);entry+=16,i++) {
 if(!fn_800A9D0C((s32)arg0,base+M2C_FIELD(entry,s32 *,0))) {fn_8000ED4C((char *)lbl_803B8A98+0x21);return 0;}
 }
 j=0;
 if(M2C_FIELD(base,s32 *,12)>0) {
 for(;j<M2C_FIELD(base,s32 *,12);item+=16,j++) {
 v.obj=NULL;v.value.i=0;v.type=0;
 StrRef_init(&str,(char *)base+M2C_FIELD(item,s32 *,0));
 StrRef_release(&v.obj);
 obj=str;
 if(obj) M2C_FIELD(obj,s32 *,8)++;
 v.obj=obj;v.unk8=0;v.unkC=0;v.type=2;
 StrRef_release(&str);
 v.unk8=M2C_FIELD(item,s32 *,8);
 v.unkC=M2C_FIELD(item,s32 *,12);
 fn_8009B8D8((s32)arg0,M2C_FIELD(item,s16 *,4),M2C_FIELD(item,s16 *,6),&v);
 VariantRelease(&v);
 }
 }
 return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_8009C378(void *arg0, u32 *arg1);
#pragma cplusplus reset
s32 fn_8009C378(void *arg0, u32 *arg1) {
    extern char lbl_803B8A98[];
    M2C_UNK fn_8000ED4C(const char *, ...);
    s32 fn_800A9E84(void *, void *);
    u32 v;
    u8 *p;
    s32 i;
    u8 *hdr;

    if (*arg1 != 0x53464C47) {
        fn_8000ED4C(lbl_803B8A98 + 0x21);
        return 0;
    }
    v = arg1[2];
    hdr = (u8 *)arg1 + (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)));
    p = hdr + *(s32 *)hdr;
    for (i = 0; i < M2C_FIELD(hdr, s32 *, 4); i++) {
        if (fn_800A9E84(arg0, hdr + *(s32 *)p) == 0) {
            fn_8000ED4C(lbl_803B8A98 + 0x21);
            return 0;
        }
        p += 0x10;
    }
    return 1;
}

#pragma cplusplus off
void fn_8009C45C(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_8009C45C(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8000ED4C(const char *, ...);
    s32 *fn_800A5B0C(void *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    extern char lbl_803EB334[];
    s32 *self = arg0;
    const char *name;
    void *obj;
    s32 count;
    s32 i;
    s32 len;
    s32 ret;
    s32 c, b, a;
    u16 d, e;

    obj = (void *)self[0x2B0 / 4];
    name = M2C_FIELD(arg1, const char **, 0x14);
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(obj, 0);
    }
    if (name != NULL && *name != 0) {
        len = strlen(name);
        if (name == NULL || len <= 0) ret = 0;
        else ret = fn_803ACD98(&self[0x2B0 / 4], name, len, 0);
        self[0x2B0 / 4] = ret;
    } else {
        self[0x2B0 / 4] = 0;
    }
    a = M2C_FIELD(arg1, volatile s32 *, 8);
    b = M2C_FIELD(arg1, volatile s32 *, 0xC);
    c = M2C_FIELD(arg1, volatile s32 *, 0x10);
    d = M2C_FIELD(arg1, volatile u16 *, 2);
    e = M2C_FIELD(arg1, volatile u16 *, 0);
    M2C_FIELD(self, volatile s32 *, 4) = a;
    M2C_FIELD(self, volatile s32 *, 8) = b;
    M2C_FIELD(self, volatile s32 *, 0xC) = c;
    M2C_FIELD(self, volatile u16 *, 0x2BC) = d;
    M2C_FIELD(self, volatile u16 *, 0x2B4) = e;
    self[0x29C / 4] = 0;
    self[0x2AC / 4] = 0;
    obj = (void *)self[0x2A0 / 4];
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) fn_8037D0E8(obj, 0);
    }
    self[0x2A0 / 4] = 0;
    self[0x294 / 4] = (s32)arg2;
    self[0x298 / 4] = 0;
    self[0x2B8 / 4] = -1;
    if (arg3 != 0) {
        if ((M2C_FIELD(self, u16 *, 0x2BC) & 0x400) && *fn_800A5B0C(arg2) == 0x77822EF1) {
            if (M2C_FIELD(arg2, s32 *, 0x20) == 0) {
                fn_8000ED4C(lbl_803EB334);
                M2C_FIELD(arg2, s32 *, 0x20) = 0x3F;
            } else {
                M2C_FIELD(arg2, s32 *, 0x20)--;
            }
            self[0x2B8 / 4] = VariantInt((Variant *)((u8 *)arg2 + M2C_FIELD(arg2, s32 *, 0x20) * 0x14 + 0x24));
        }
        if (M2C_FIELD(self, u16 *, 0x2BC) & 0x800) {
            if (M2C_FIELD(arg2, s32 *, 0x20) == 0) {
                fn_8000ED4C(lbl_803EB334);
                M2C_FIELD(arg2, s32 *, 0x20) = 0x3F;
            } else {
                M2C_FIELD(arg2, s32 *, 0x20)--;
            }
            self[4] = VariantInt((Variant *)((u8 *)arg2 + M2C_FIELD(arg2, s32 *, 0x20) * 0x14 + 0x24));
        } else {
            self[4] = M2C_FIELD(arg1, s32 *, 4);
        }
        for (i = self[4] - 1; i >= 0; i--) {
            if (M2C_FIELD(arg2, s32 *, 0x20) == 0) {
                fn_8000ED4C(lbl_803EB334);
                M2C_FIELD(arg2, s32 *, 0x20) = 0x3F;
            } else {
                M2C_FIELD(arg2, s32 *, 0x20)--;
            }
            fn_8009AE54((s32)&((Variant *)(self + 5))[i], (Variant *)((u8 *)arg2 + M2C_FIELD(arg2, s32 *, 0x20) * 0x14 + 0x24));
        }
    }
    if (arg4 != 0) {
        M2C_FIELD(self, u16 *, 0x2BC) |= 1;
    }
}

#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8009C740(void *arg0, void *arg1, s32 arg2, u32 arg3);
#pragma cplusplus reset
void fn_8009C740(void *arg0, void *arg1, s32 arg2, u32 arg3) {
    M2C_UNK fn_800A5464(void *, s32);

    fn_800A5464(arg0, M2C_FIELD(arg1, s32 *, 0x294));
}

#pragma cplusplus off
void fn_8009C748(void *arg0);
#pragma cplusplus reset
void fn_8009C748(void *arg0) {
    M2C_UNK fn_800A55E8();
    fn_800A55E8(M2C_FIELD(arg0, s32 *, 0x294));
}

#pragma push
#pragma dont_inline off
#pragma inline_depth 8
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off
void fn_8009C750(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset
void fn_8009C750(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_803AC664(void**,const char*,...);
M2C_UNK fn_803AC148(void**,s32,s32);
void fn_8009AFF8(void**,s32);
s32 fn_800A6B60(void);
M2C_UNK fn_800A40B4(s32,const char*);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
void *fn_803ACF1C(void*,void*,const char*,s32);
extern const char lbl_803B8AD8[];
void *p0,*other0;s32 len0;const char *text0;
void *p1,*other1;s32 len1;const char *text1;
void *p2;s32 len2;const char *text2;
void *p3;s32 len3;const char *text3;
void *p4;s32 len4;const char *text4;
void *msg,*item,*p,*other;
s32 len;
u8 *entry;
const char *text;
p=M2C_FIELD(arg0,void**,0x2B0);
len=p?M2C_FIELD(p,s32*,4):0;
if(len>0) {
msg=0;
fn_803AC664(&msg,lbl_803B8AD8,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x294),void**,0x650),s32*,0x34));
fn_803AC148(&msg,arg1,0x23);
p0=msg;
if(p0 && M2C_FIELD(p0,s32*,4)>0) {
other0=M2C_FIELD(arg0,void**,0x2B0);
len0=other0?M2C_FIELD(other0,s32*,4):0;
text0=other0?(const char*)other0+12:(const char*)lbl_8056FC10;
p0=StrRef_appendRange(&msg,p0,text0,len0);
msg=p0;
} else {
p0=M2C_FIELD(arg0,void**,0x2B0);if(p0)M2C_FIELD(p0,s32*,8)++;msg=p0;
}

text2=lbl_803B8AD8+4;
if(text2 && *(s8*)text2) {
len2=strlen(text2);p2=msg;
p2=StrRef_appendRange(&msg,p2,text2,len2);
msg=p2;
}

other=(u8*)arg0+arg2*0x14;
for(entry=(u8*)other+0x14;arg2<M2C_FIELD(arg0,s32*,0x10);entry+=0x14,arg2++) {
fn_8009AFF8(&item,(s32)entry);
p1=msg;
if(p1 && M2C_FIELD(p1,s32*,4)>0) {
other1=item;
len1=other1?M2C_FIELD(other1,s32*,4):0;
text1=other1?(const char*)other1+12:(const char*)lbl_8056FC10;
p1=StrRef_appendRange(&msg,p1,text1,len1);
msg=p1;
} else {
p1=item;if(p1)M2C_FIELD(p1,s32*,8)++;msg=p1;
}

other=item;if(other && --M2C_FIELD(other,s32*,8)==0)fn_8037D0E8(other,0);
if(arg2!=M2C_FIELD(arg0,s32*,0x10)-1) {text3=lbl_803B8AD8+6;
if(text3 && *(s8*)text3) {
len3=strlen(text3);p3=msg;
p3=StrRef_appendRange(&msg,p3,text3,len3);
msg=p3;
}
}
}
text4=lbl_803B8AD8+8;
if(text4 && *(s8*)text4) {
len4=strlen(text4);p4=msg;
p4=StrRef_appendRange(&msg,p4,text4,len4);
msg=p4;
}

text4=msg?(const char*)msg+12:(const char*)lbl_8056FC10;
fn_800A40B4(fn_800A6B60(),text4);
other=msg;if(other && --M2C_FIELD(other,s32*,8)==0)fn_8037D0E8(other,0);
}
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline off
#pragma cplusplus off
void fn_8009CB30(void *arg0);
#pragma cplusplus reset
void fn_8009CB30(void *arg0) {
    s32 fn_800A6B60(void);
    M2C_UNK fn_800A40B4(s32, const char *);
    void fn_8009AFF8(void **, s32);
    M2C_UNK fn_803AC664(void **, const char *, ...);
    extern const char lbl_803B8AD8[];
    void *msg;
    void *name;
    void *obj;
    s32 len;
    s32 count;
    s32 text;

    obj = M2C_FIELD(arg0, void **, 0x2B0);
    if (obj != NULL) {
        len = M2C_FIELD(obj, s32 *, 4);
    } else {
        len = 0;
    }
    if (len > 0) {
        msg = NULL;
        fn_8009AFF8(&name, (s32) arg0 + 0x29C);
        fn_803AC664(&msg, lbl_803B8AD8 + 0xA, ScriptEntryName(name));
        obj = name;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        text = ScriptEntryName(msg);
        fn_800A40B4(fn_800A6B60(), (const char *) text);
        obj = msg;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma global_optimizer off
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_8009CC28(void *arg0,void *arg1);
#pragma use_lmw_stmw reset

void fn_8009D0A4(s32 arg0,s32 arg1);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma dont_inline on

void * fn_8009D2B8(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void * fn_8009D308(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8009D3C4(void *arg0, u32 arg1);

extern "C" long fn_8000D7B8(long);
extern "C" M2C_UNK fn_8037EDD0(s32, void *, u32);
#pragma use_lmw_stmw on
extern "C" s32 fn_8009D47C(void *arg0, ScrTable *arg1, u16 arg2, u16 arg3, s32 arg4);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8009C45C(void *,void *,void *,s32,s32);
extern "C" s32 fn_8000ED4C(const char *,...);
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_loop_invariants off
extern "C" s32 fn_8009D604(Arg8009D604 arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_8009D7EC(void);

s32 fn_8009D7F0(s32 arg0, ScrKey *arg1, s32 arg2);

#pragma dont_inline off
void fn_8009D888(void *arg0,s32 arg1);
#pragma dont_inline on

#pragma dont_inline off
void fn_8009DC94(void *arg0);
#pragma dont_inline on
void fn_8009DD18(void *arg0);

void fn_8009DD88(void *arg0);

void fn_8009DDF8(void *arg0);

void fn_8009DE68(void *arg0);

void fn_8009DEF0(void *arg0);

void fn_8009DF84(void *arg0);

void fn_8009E018(void *arg0);

void fn_8009E0A4(void *arg0);

void fn_8009E130(void *arg0);

void fn_8009E1A4(void *arg0);

void fn_8009E22C(void *arg0);

#pragma dont_inline on
void fn_8009E2AC(void *arg0);
#pragma dont_inline on
void fn_8009E32C(void *arg0);
#pragma dont_inline on
void fn_8009E3AC(void *arg0);
#pragma dont_inline on
void fn_8009E42C(void *arg0);

void fn_8009E4AC(void *arg0);

void fn_8009E55C(void *arg0);

void fn_8009E60C(void *arg0);

void fn_8009E6BC(void *arg0);

void fn_8009E76C(void *arg0);

void fn_8009E81C(void *arg0);

void fn_8009E8CC(void *arg0);

void fn_8009E97C(void *arg0);

void fn_8009EA00(void *arg0);

void fn_8009EA84(void *arg0);

void fn_8009EB08(void *arg0);

void fn_8009EB8C(void *arg0);

void fn_8009EC10(void *arg0);

void fn_8009EC94(void *arg0);

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void fn_8009ED18(void *arg0);

void fn_8009EEEC(void *arg0);

void fn_8009F0C0(void *arg0);

void fn_8009F294(void *arg0);

#pragma pop

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
void fn_8009F50C(void *arg0);

#pragma opt_propagation off
void fn_8009F690(void *arg0);
#pragma opt_propagation reset
#pragma push
#pragma opt_propagation off
void fn_8009F958(void *arg0);
#pragma pop

#pragma opt_propagation off
void fn_8009FC2C(void *arg0);
#pragma opt_propagation reset
#pragma push
#pragma opt_propagation off
void fn_8009FE24(void *arg0);
#pragma pop

#pragma opt_propagation off
void fn_800A001C(void *arg0);
#pragma opt_propagation reset
#pragma opt_propagation off
void fn_800A0214(void *arg0);

#pragma pop
void fn_800A040C(void *arg0);

void fn_800A052C(void *arg0);

void fn_800A064C(void *arg0);

#pragma opt_common_subs off
void fn_800A07C0(void *arg0);
#pragma opt_common_subs reset
void fn_800A0934(void *arg0);

#pragma global_optimizer off
void fn_800A09F0(void *arg0);

#pragma global_optimizer off
void fn_800A0B58(void *arg0);

#pragma global_optimizer off
void fn_800A0C5C(void *arg0);
#pragma global_optimizer reset
void fn_800A0DA8(void *arg0);

void fn_800A0EF4(void *arg0);

#pragma global_optimizer reset

#pragma global_optimizer reset
void fn_800A1040(void *arg0);

void fn_800A1124(void *arg0);

void fn_800A1208(void *arg0);

void fn_800A1348(void *arg0);

void fn_800A142C(void);

void fn_800A1430(void *arg0);

void fn_800A1550(void *arg0);

void fn_800A1670(void *arg0);

void fn_800A1794(void *arg0);

void fn_800A1798(void *arg0);

void fn_800A1868(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_800A19D4(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_800A1B60(void);

void fn_800A1B64(void *arg0);

void fn_800A1C98(void *arg0);

void fn_800A1DC0(void *arg0);

void fn_800A1E98(void *arg0);

void fn_800A1F18(void *arg0);

void fn_800A1FE4(void *arg0);

void fn_800A1FFC(void *arg0);

void fn_800A206C(void *arg0);

void fn_800A20B8(void *arg0);

void fn_800A2144(void *arg0);

#pragma dont_inline on
void fn_800A21DC(void *arg0);
void fn_800A2264(void *arg0);
#pragma dont_inline reset
void fn_800A2324(void *arg0);

void * fn_800A239C(void);

void * fn_800A23A8(void);

void * fn_800A2430(Obj *arg0, s32 arg1);

void * fn_800A24FC(void *arg0, s32 arg1);

